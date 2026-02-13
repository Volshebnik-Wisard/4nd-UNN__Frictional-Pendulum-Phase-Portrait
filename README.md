# Моделирование математического маятника с трением и построение фазового портрета

### Постановка задачи
Написать приложение с графическим интерфейсом, которое позволяет проводить компьютерный эксперимент со следующей физической системой:

Маятник, представляющий собой тело массы $m$, подвешенное на тонком невесомом стержне длиной $l$, совершает свободные колебания.
В точке подвеса действует сухое трение с коэффициентом $mu$.
Движение тела происходит в атмосфере, т.е. действует вязкое трение с коэффициентом $k$.
На некотором (малом) участке траектории маятника действует постоянная сила $F$, направленная вертикально вниз (гиря).

## **Среда разработки**
- Visual Studio 2022 с компонентами:
  - "Разработка классических приложений на C++"
  - "Пакет SDK для Windows 10/11"
  - "MSVC версии 141 - средства сборки C++"
  - "MSVC версии 141 - библиотеки C++"

## Результат работы программы
### Gif:
| Сухое/Вязкое | Без груза ($g2=0$) &nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp; | Груз ($g2=10; \phi=[-1.57; -0.4]$) | Груз ($g2=100; \phi=[-0.2; -0.1]$) |
|:------------------------:|:------------------------:|:------------------------:|:------------------------:|
| - / - |![1 - -](https://github.com/user-attachments/assets/c375295b-3747-473d-ad3c-a84544c0cf31)|![2 - -](https://github.com/user-attachments/assets/0da82699-5834-44e6-978c-29ebb221352f)|![3 - -](https://github.com/user-attachments/assets/d2b7e825-4a54-4f6c-90f4-214edc11f8df)|
| + / - |![1 + -](https://github.com/user-attachments/assets/6d6a528f-2c77-47d7-a786-3a52c2de868c)|![2 + -](https://github.com/user-attachments/assets/1b4acf66-8ab1-4555-94d6-c151c8c3b6f6)|![3 + -](https://github.com/user-attachments/assets/7b590fac-63f2-4ce3-9001-4106920f2479)|
| - / + |![1 - +](https://github.com/user-attachments/assets/3839d97e-3f46-498e-ba5a-2a9dde119ed4)|![2 - +](https://github.com/user-attachments/assets/4febe202-3a4e-49df-9f44-b1197de0735f)|![3 - +](https://github.com/user-attachments/assets/399f9caa-cccf-4349-8555-75f60b89f489)|
| + / + |![1 + +](https://github.com/user-attachments/assets/ab98e271-33a6-4952-bc5d-9ebd3d704d0b)|![2 + +](https://github.com/user-attachments/assets/f3ff928f-d83a-49a8-9836-01e5684da78b)|![3 + +](https://github.com/user-attachments/assets/b6c7781d-84d7-4749-9e2d-96a46ab4e181)|

<p align="center">
<img width="484" height="294" alt="Безымянный" src="https://github.com/user-attachments/assets/0b81f231-d636-4552-b2c6-882e77c83a69" />
</p>

### Image:
| Сухое/Вязкое | Без груза ($g2=0$) &nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp; | Груз ($g2=10; \phi=[-1.57; -0.4]$) | Груз ($g2=100; \phi=[-0.2; -0.1]$) |
|:------------------------:|:------------------------:|:------------------------:|:------------------------:|
| - / - |![1 - -](https://github.com/user-attachments/assets/e563dfab-355e-400b-939c-26249c806667)|![2 - -](https://github.com/user-attachments/assets/49211cf5-a005-4492-9fb9-1c26cb85afe6)|![3 - -](https://github.com/user-attachments/assets/b029e1d8-95ab-44eb-a0a2-d2447206f635)|
| + / - |![1 + -](https://github.com/user-attachments/assets/a0831315-817f-4202-a5a3-6a1af7e52dd1)|![2 + -](https://github.com/user-attachments/assets/74f1458e-6b9e-4ce3-a00f-24911110aee9)|![3 + -](https://github.com/user-attachments/assets/8d2221a4-aec8-42d7-82a0-5b82fd6e91d6)|
| - / + |![1 - +](https://github.com/user-attachments/assets/d728098c-e55f-4cef-8a93-0127019abb69)|![2 - +](https://github.com/user-attachments/assets/3efb8ea8-53c6-4c02-9687-229270b480fd)|![3 - +](https://github.com/user-attachments/assets/fe834675-29fb-4cb8-8650-69bea17ffce9)|
| + / + |![1 + +](https://github.com/user-attachments/assets/2821e060-29ce-45cc-8418-054a034f6107)|![2 + +](https://github.com/user-attachments/assets/14c197b4-f567-48a1-a692-b6059237580e)|![3 + +](https://github.com/user-attachments/assets/2cf6f8f1-d5ba-43ba-b0f8-5878243585e5)|

<p align="center">
<img width="484" height="294" alt="Безымянный" src="https://github.com/user-attachments/assets/6873b2e3-af92-4488-b010-ccbec09fa715" />
</p>

## Литература
- Морозов О.А., Семин Ю.А., - “Моделирование физических процессов и систем. Часть 1: Учебно-методическое пособие.”
