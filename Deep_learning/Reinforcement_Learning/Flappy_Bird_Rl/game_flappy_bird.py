# import gymnasium as gym
# import flappy_bird_gymnasium
# import pygame

# # Creating our env
# env = gym.make("FlappyBird-v0", render_mode="human")
# state, info = env.reset()
# done = False

# # Initialize PyGame keyboard
# pygame.init()
# screen = pygame.display.get_surface()  # Gym has already created a window

# while not done:
#     action = 0  # default -> 0 is no flap & 1 is flap

#     for event in pygame.event.get():
#         if event.type == pygame.QUIT:
#             done = True
#         elif event.type == pygame.KEYDOWN:
#             if event.key == pygame.K_SPACE:
#                 action = 1  # flap

#     state, reward, done, truncated, info = env.step(action)
#     env.render()

# env.close()
# pygame.quit()

import gymnasium as gym
import flappy_bird_gymnasium
import pygame

env = gym.make("FlappyBird-v0", render_mode="human")
state, info = env.reset()
done = False
space_was_down = False

while not done:
    keys = pygame.key.get_pressed()
    space_down = keys[pygame.K_SPACE]

    # flap only at the moment Space is pressed, not every frame while held
    action = 1 if (space_down and not space_was_down) else 0
    space_was_down = space_down

    state, reward, terminated, truncated, info = env.step(action)
    done = terminated or truncated

env.close()