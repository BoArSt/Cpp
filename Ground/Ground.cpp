#include <iostream>
using namespace std;
class BlockFence; 
class Ground {
	int length, width;
public: Ground(int l, int w) { length = l; width = w; };
	  friend int countBlockFence(Ground g, BlockFence b);
};

class BlockFence {
	int width;
public: BlockFence(int w) { width = w; };
	  friend int countBlockFence(Ground g, BlockFence b);
};
int countBlockFence(Ground g, BlockFence b) {
	return (2 * (g.length + g.width)) / b.width;
}
int main() {
	int number1,number2,number3;
	cout << "Enter length of the plot:"; cin >> number1;
	cout << "Enter width of the plot:"; cin >> number2;
	cout << "Enter single block length:"; cin >> number3;
	Ground g(number1, number2);
	BlockFence b1(number3);
	cout << " You will need " << countBlockFence(g, b1) << " blocks ";
}
