# Minishell

A small Unix shell written in C for the 42 curriculum. It includes a lexer and parser, shell quoting and variable expansion, pipelines, input and output redirection, here-documents, and built-ins such as `cd`, `export`, and `exit`.

## Build and run

On Linux, install a C compiler, Make, and the GNU Readline development library. From the repository root, run:

```sh
cd lmi3yar
make
./minishell
```

Try a pipeline at the shell prompt:

```sh
echo hello | wc -c
```
