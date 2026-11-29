<loop>
    writing=true

    numberHome(1) {
        numberFinal(5)

        $IF (contador = 3) {
            $CONTINUE()
        }

        show(contador)
    }
</loop>
