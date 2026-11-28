#pragma once

struct cpu_sprite : public cpu_object
{
public:
	cpu_texture* pTexture;
	int x;
	int y;
	int z;
	int anchorX;
	int anchorY;
	bool visible;

	int width;
	int height;
	float scaleX;
	float scaleY;
	float angle;
	float alpha;
	cpu_img32::CPU_FILTER filter;

public:
	cpu_sprite();

	void CenterAnchor();

	bool IsIdentity() const;

	float GetDisplayWidth() const;
	float GetDisplayHeight() const;

	float GetScaleX() const;
	float GetScaleY() const;
};
