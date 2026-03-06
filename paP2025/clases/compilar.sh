#!/bin/bash

if [-z"$1"]; then
	echo"Uso: $0 archivo.c"
	exit 1
fi

fuente="$1"

if[! -f"$fuente"]; then
	echo "
