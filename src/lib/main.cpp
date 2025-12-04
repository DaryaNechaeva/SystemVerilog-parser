#include "SystemVerilogLexer.h"
#include "SystemVerilogParser.h"
#include "SystemVerilogPreParser.h"
#include "antlr4-runtime.h"
#include <iostream>
#include <fstream>

using namespace antlr4;

int main(int argc, char* argv[]) {
    if (argc < 2) {
        std::cerr << "Usage: " << argv[0] << " <file1.sv> [file2.sv ...]" << std::endl;
        return 1;
    }

    int total_errors = 0;

    for (int i = 1; i < argc; i++) {
        try {
            std::ifstream file(argv[i]);
            if (!file.is_open()) {
                std::cerr << "ERROR: Cannot open file: " << argv[i] << std::endl;
                total_errors++;
                continue;
            }
            
            ANTLRInputStream input(file);
            SystemVerilogLexer lexer(&input);
            CommonTokenStream tokens(&lexer);
            
            SystemVerilogPreParser preparser(&tokens);
            preparser.source_text();
            
            SystemVerilogParser parser(&tokens);
            
            parser.removeErrorListeners();
            lexer.removeErrorListeners();
            preparser.removeErrorListeners();

            auto tree = parser.source_text();
            int file_errors = parser.getNumberOfSyntaxErrors();

            if (file_errors > 0) {
                std::cout << "FAIL: " << argv[i] << " (" << file_errors << " errors)" << std::endl;
                total_errors += file_errors;
            } else {
                std::cout << "PASS: " << argv[i] << std::endl;
            }

        } catch (const std::exception& e) {
            std::cerr << "ERROR processing " << argv[i] << ": " << e.what() << std::endl;
            total_errors++;
        }
    }

    return total_errors > 0 ? 1 : 0;
}
