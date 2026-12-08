#include "student.h"
#include <fstream>
#include <vector>
#include <string>
#include <iostream>

// 4. main.cpp: 테스트

// 본인이름학번의 네임스페이스안에 readWrite클래스1DataFile 함수와 parsing클래스1 함수를 정의하세요.

 namespace hongyejin2649058
 {
    void readWriteDatafile(std::ifstream% fin, std::ofstream& fout)
    {
        std::vector<student> v; // 클래스1형 std::vector를 선언합니다. 
        while(!fin.eof()) // end of file
        {
            student s; 
            std::streambuf* origBuf{ std::cout.rdbuf() }; //cout에 현재 연결된 버퍼의 주소를 가져와서 origBuf라는 포인터 변수에 저장
            std::cout.rdbuf(nullptr);
            fin >> s;
            std::cout.rdbuf(origBuf);   
            //사용자가 직접 입력하지 않는 파일 읽기 과정에서는 불필요한 안내 문구가 출력되지 않도록 하려는 것
            v.push_back(s);
        }
        for (const auto& vi : v)
            fout << vi;
    }
 }

 int main()
 {
    using namespace hongyejin2649058;

    std::ifstream fin{"studentData.txt"};
    
    if (fin.fail())
    {
        std::cout << "Input file opening failed.\n";
        std::exit(1);
    }
    
    std::ofstream fout;
    
}
// -main

// 입력파일스트림객체를 선언하고 3의 텍스트파일을 열고 파일이 잘 열렸는지 확인합니다. 

// 출력파일스트림객체를 선언하고 파일명을 표준스트림으로 입력받고, 파일이 잘 열리는지 확인합니다. 

// readWrite클래스1DataFile 함수에 인자로 입력파일스트림객체와 출력파일스트림객체를 넣고 호출합니다.

// 입출력파일스트림객체와 파일의 연결을 끊어줍니다 (파일을 닫아줍니다). 

