# Практикум 10 | 11.12.2026 | Live

## Live 01 - Премахване на символ

Напишете функция, която приема символен низ `text` и символ `toDelete` и премахва всяко срещане на `toDelete` в `text`. Не използвайте допълнителен масив. Изведете получения низ.

<details>
<summary>Пример 1</summary>

---

Вход:

```
abbabbaa
b
```

Изход:

```
aaaa
```

</details>

<details>
<summary>Пример 2</summary>

---

Вход:

```
aaaa
a
```

Изход:

```

```

</details>

## Live 02 - Търсене на подниз

Напишете функция `findSubstring(text, pattern)`, която връща указател към началото на първото срещане на `pattern` в `text` или `nullptr`, ако такова няма. Изведете индекса на намерения подниз или `-1`, ако няма такъв.

<details>
<summary>Пример 1</summary>

---

Вход:

```
abcabcde
bcd
```

Изход:

```
4
```

</details>

<details>
<summary>Пример 2</summary>

---

Вход:

```
abcdefg
efgh
```

Изход:

```
-1
```

</details>