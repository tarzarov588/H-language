<functions>
    function saudacao(nome = "Visitante") {
        functionExecute("true") {
            show("Olá!, + nome")
        }
    }
</functions>

execute as; {
    saudacao()
    saudacao("Curaçao")
}
