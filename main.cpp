#include "student.h"
#include <fstream>
#include <vector>
#include <string>
#include <iostream>

// 4. main.cpp: 테스트

// 본인이름학번의 네임스페이스안에 readWrite클래스1DataFile 함수와 parsing클래스1 함수를 정의하세요.

 namespace hongyejin2649058
 {
    void readWriteDatafile(std::ifstream& fin, std::ofstream& fout) //file의 내용을 읽을 때 "Enter.."가 나오지 않도록 해주는 함수
    {
        std::vector<student> v; // 클래스1형 std::vector를 선언합니다. 
        while(!fin.eof()) // end of file, file을 끝까지 읽을 때까지 실행하라는 것
        {
            student s; 
            std::streambuf* origBuf{ std::cout.rdbuf() }; 
            //cout에 현재 연결된 출력 버퍼의 주소를 가져와서 origBuf라는 포인터 변수에 저장
            std::cout.rdbuf(nullptr);
            //cout이 원래 사용하던 출력 버퍼와의 연결을 잠시 끊는 것, 이건 파일을 읽는 거니까 "Enter..."가 나올 필요 X
            fin >> s; //파일에 저장된 데이터를 student 객체 s에 읽어들이는 것
            std::cout.rdbuf(origBuf); //다시 돌려놓기
            
            v.push_back(s);
        }
        for (const auto& vi : v) //새롭게 생성한 파일에 fin에서 읽고 v에 저장한 내용을 fout을 통해 출력
            fout << vi;
    }
 }

//fin : 입력 파일에서 학생 정보를 읽어온다.
//v : 읽어온 학생 정보를 vector에 저장한다. (push_back)
//fout : vector에 저장된 학생 정보를 출력 파일에 기록한다.

 int main()
 {
    using namespace hongyejin2649058;

    std::ifstream fin{"studentData.txt"}; //studentData 파일을 읽을 fin함수
    
    if (fin.fail())//fin이 fail이면
    {
        std::cout << "Input file opening failed.\n";
        std::exit(1);
    }
    
    std::ofstream fout; //fin으로 읽은 파일 내용을 출력할 fout함수
    std::string filename;
    std::cout << "Enter the file name: "; 
    std::cin >> filename;
    filename = filename + ".txt";
    fout.open(filename); //출력 파일(입력한 filename)을 열기
    //filename에 입력하는 file은 만들어놓지 않은 file이기에 새롭게 생성되는 것
    if (fout.fail()) //fout이 fail이라면
    {
        std::cout << "Output file opening failed.\n";
        std::exit(1);
    }

    readWriteDatafile(fin, fout);
    
    fin.close();
    fout.close(); //파일의 연결 끊기
    
    return 0;
}
// -main

// 입력파일스트림객체를 선언하고 3의 텍스트파일을 열고 파일이 잘 열렸는지 확인합니다. 

// 출력파일스트림객체를 선언하고 파일명을 표준스트림으로 입력받고, 파일이 잘 열리는지 확인합니다. 

// readWrite클래스1DataFile 함수에 인자로 입력파일스트림객체와 출력파일스트림객체를 넣고 호출합니다.

// 입출력파일스트림객체와 파일의 연결을 끊어줍니다 (파일을 닫아줍니다). 

