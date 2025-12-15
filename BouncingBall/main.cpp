#include <sl.h>

int main()
{
	slWindow(800, 600, "Hello World", false);

	float posX = 400.0f; // posisi X
	float posY = 600.0f; // posisi Y
	float velY = 0.0f; // kecepatan di sumbu Y
	const float gravity = -0.098f; // gravitasi, bernilai minus karena ke arah bawah

	int sndHit = slLoadWAV("D:/25.11.6543/assets/Hit3.wav");

	while (!slShouldClose())
	{
		slSetBackColor(0, 0, 0);
		slSetForeColor(1.0, 1.0, 0.0, 1.0);
		slCircleFill(posX, posY, 25, 25);

		slRender();

		// perubahan velY (kecepatan Y) 
		// dipengaruhi oleh gravity
		velY += gravity;
		// perubahan posY (posisi Y)
		// dipengaruhi oleh velY
		posY += velY;

		if (posY <= 0)
		{
			// bila bola menyentuh dasar layar
			// ubah arah kecepatan dengan mengalikan -1
			velY *= -1;
		}
	}

	slClose();

	return 0;
}