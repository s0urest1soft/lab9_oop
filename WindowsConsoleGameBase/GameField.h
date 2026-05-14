#pragma once
#include "PaintDevice.h"
#include "Figure.h"
#include <vector>
class GameField
{
private:
	size_t m_Width;
	size_t m_Height;
	std::vector<std::vector<wchar_t>> m_Field;
public:
	void resize(size_t width, size_t height);
	void render(PaintDevice& paintDevice);
	bool has_collision(const Figure& figure);
	void merge(const Figure& figure);
};

