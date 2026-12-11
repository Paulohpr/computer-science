for (int i = 0; i < n; i++) {
	int pais_ja_contado = 0;
	for (int k = 0; k < i; k++) {
		if(strcmp(locais[i].pais, locais[k].pais) == 0) {
			pais_ja_contado = 1;
			break;
		}
	}

	if (pais_ja_contado) {
		continue;
	}

	for (


}