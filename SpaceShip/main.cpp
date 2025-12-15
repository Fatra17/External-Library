#include <sl.h>
#include <cstdlib>

int main()
{
	slWindow(600, 800, "Space Ship", false);

	// lokasi file texture (gambar)
	// sesuaikan dengan lokasi masing - masing
	int spaceship = slLoadTexture("D:/25.11.6543/assets/spaceship.png");
	int background = slLoadTexture("D:/25.11.6543/assets/background.jpg");
	int asteroid = slLoadTexture("D:/25.11.6543/assets/asteroid.png");
	int asteroid1 = slLoadTexture("D:/25.11.6543/assets/asteroid.png");

	// posisi awal dari gambar spaceship
	float posX = 300.0f; // posisi X
	float posY = 400.0f; // posisi Y

	// posisi awal dari gambar asteroid
	// rand() % 600 supaya muncul di posisi acak antara 0 sampai 599
	float asteroidX = rand() % 600; // posisi x
	float asteroid1X = rand() % 600;
	float asteroidY = 850; // posisi y
	float asteroid1Y = 850;

	while (!slShouldClose())
	{
		slSetBackColor(0, 0, 0);

		// menggambar sprite yang berasal dari texture
		// sesuaikan dengan ukuran asli (width, height)
		slSprite(background, 300, 400, 600, 800);
		slSprite(spaceship, posX, posY, 64, 63);
		slSprite(asteroid, asteroidX, asteroidY, 64, 64);
		slSprite(asteroid1, asteroid1X, asteroid1Y, 40, 60);

		// menggambar asteroid ke bawah
		// setiap frame, nilai dikurangi 3
		// Y yang lebih kecil berarti objek turun di layar
		// semakin besar angka 3, semakin cepat asteroid jatuh
		slRender();
		asteroidY -= 3;
		asteroid1Y -= 5;

		// reset posisi ketika melewati batas
		if (asteroidY <= -40) {
			asteroidY = 850;
			asteroidX = rand() % 600;
		}
		if (asteroid1Y <= -40) {
			asteroid1Y = 850;
			asteroid1X = rand() % 600;
		}
		// kontrol pesawat dengan tombol panah
		// bergerak ke kanan, menambah nilai posX
		if (slGetKey(SL_KEY_RIGHT))
			posX += 2;
		// begerak ke kiri, mengurangi nilai posX
		if (slGetKey(SL_KEY_LEFT))
			posX -= 2;
		// bergerak ke atas, menambah nilai posY
		if (slGetKey(SL_KEY_UP))
			posY += 2;
		// bergerak ke bawah, mengurangi nilai posY
		if (slGetKey(SL_KEY_DOWN))
			posY -= 2;

		
	}

	slClose();

	return 0;
}