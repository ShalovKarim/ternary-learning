#include <iostream>
#include <string>
#include <cmath>
#include <bits/stdc++.h>

int main()
{
	std::string tri = "";
	float data = 0;

	std::cin >> tri;

	reverse(tri.begin(), tri.end());

	int full = 0;
	char dot = '.';
	std::size_t pos = tri.find(dot);
	if (pos != std::string::npos){
		std::cout << "POSITION " << pos << std::endl;
		std::cout << tri.size()-pos << std::endl;
		full = -pos-1;
		for(int i = 0; i < tri.size(); i++)
		{
			if(tri[i] == '+')
			{
				data += 1 * pow(3,full);
														
			}
			else if(tri[i]=='-')
			{
				data += -1 * pow(3,full);
			}
			else if(tri[i]=='0')
			{
				data += 0;
			}
			else if(tri[i]=='.')
			{
				full--;
			}
			
			full++;

			std::cout << "in: " << tri[i] << " exponent: " << full << std::endl;
			std::cout << "out: " << data << std::endl;

		}
	
	}
	else{	// IF WE HAVE WHOLE NUMBERS ONLY
		pos = 0;
		std::cout << "POSITION " << pos << std::endl;
		//std::cout << tri << std::endl;
		//std::cout << tri.size() << std::endl;
		for(int i = 0; i < tri.size(); i++)
		{
			if(tri[i] == '+')
			{
				data += 1 * pow(3,i);
			}
			else if(tri[i] == '-')
			{
				data += -1 * pow(3,i);
			}
			else if(tri[i] == '0')
			{
				data += 0;
			}
			std::cout << "in: " << tri[i] << " exponent: " << i << std::endl;
			std::cout << "out: " << data << std::endl;		
		}		
	}

	//std::cout << tri.size() - pos << std::endl;


	std::cout << "out: " << data << std::endl;
	
	return 0;
}


//+0-+.-+0+ and +0-+
