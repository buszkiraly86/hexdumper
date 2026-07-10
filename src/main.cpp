#include <print>
#include <fstream>
#include <filesystem>
#include <vector>

void print_help() {
    std::print("Usage:\n\t ./hexdumper <filename>\n");
}

void dump(const std::vector<char> &data) {
    for (size_t i = 0; i < data.size(); ++i) {
        std::print("{:02x} ", data[i]);
        if (i%16 == 15) {
            std::print("\n");
        }
    }
}

int main(int argc, char** argv) {
    if (argc == 1) {
        print_help();
        return 0;
    }
    const char* filename = *(argv + 1);

    std::filesystem::path inputFilePath = *(argv + 1);
    auto length = std::filesystem::file_size(inputFilePath);

    if (length == 0) {
        std::print("Empty file\n");
        return 0;
    }

    std::vector<char> buffer(length);
    std::ifstream ifs(filename, std::ios::binary);
    
    if (!ifs.is_open()) {
        std::print("Failed to read {0}\n", filename);
        return -1;
    }

    ifs.read(buffer.data(), length);
    ifs.close();

    dump(buffer);

    return 0;
}