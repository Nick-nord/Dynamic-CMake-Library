#ifndef MYDYNAMICLIBRARY_H
#define MYDYNAMICLIBRARY_H
#include <string>

#ifndef MYDYNAMICLIBRARY_EXPORTS
#define MYDYNAMICLIBRARY_API __declspec(dllexport)
#else
#define MYDYNAMICLIBRARY_API __declspec(dllimport)
#endif

namespace MyDynamicLibrary
{
	class MYDYNAMICLIBRARY_API Leaver
	{
	public:
		std::string leave(std::string MyName);
	};
}
#endif

