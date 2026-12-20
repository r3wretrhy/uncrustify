class Foo
{
std::string getPath() const
{
	return getAttribute("path").operator std::string&();
}

operator std::string&();
operator const std::string&();
operator std::string*&();
operator std::vector<int>&();
operator int&();
operator const Bar&();

int bitwise(int a, int b)
{
	return a & b;
}

int flags()
{
	return Flags::A & Flags::B;
}
};
