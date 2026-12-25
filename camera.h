#pragma once

#include <glad/glad.h>
#include <glm/glm.hpp>
#include <glm/gtc/matrix_transform.hpp>
#include <GLFW/glfw3.h>

class Camera
{
    public:
        glm::vec3 position;
        glm::vec3 front;
        glm::vec3 up;
        float yaw;
        float pitch;
        float fov;
        float speed;
        float sensivity;

        // constructor: kamera oluşturulunca başlangıç değerleri
    Camera()
    {
        position = glm::vec3(0.0f, 0.0f, 3.0f);
        front = glm::vec3(0.0f, 0.0f, -1.0f);
        up = glm::vec3(0.0f, 1.0f, 0.0f);
        yaw = -90.0f;
        pitch = 0.0f;
        speed = 2.5f;
        fov = 45.0f;
        sensivity = 0.1f;
    }

    glm::mat4 GetViewMatrix()
    {
        glm::mat4 view;
        view = glm::lookAt(position, position + front, up);

        return view;
    }

    void ProcessKeyboard(GLFWwindow* window, float deltaTime)
    {
        float velocity = speed * deltaTime;
        glm::vec3 right = glm::normalize(glm::cross(front, up));

        if(glfwGetKey(window, GLFW_KEY_W) == GLFW_PRESS)
            position += velocity * front;
        if(glfwGetKey(window, GLFW_KEY_S) == GLFW_PRESS)
            position -= velocity * front;
        if(glfwGetKey(window, GLFW_KEY_A) == GLFW_PRESS)
            position -= velocity * right;
        if(glfwGetKey(window, GLFW_KEY_D) == GLFW_PRESS)
            position += velocity * right;

        if(position.y > 0 || position.y < 0)
            position.y = 0;
    }

    void ProcessMouse(float xoffset, float yoffset)
    {
        xoffset *= sensivity;
        yoffset *= sensivity;

        yaw += xoffset;
        pitch += yoffset;

        if(pitch > 89.0f)
            pitch = 89.0f;
        if(pitch < -89.0f)
            pitch = -89.0f;

        glm::vec3 direction;
        direction.x = cos(glm::radians(yaw)) * cos(glm::radians(pitch));
        direction.y = sin(glm::radians(pitch));
        direction.z = sin(glm::radians(yaw)) * cos(glm::radians(pitch));
        front = glm::normalize(direction);
    }

    void ProcessScroll(float yoffset)
    {
        fov -= yoffset;
        if (fov < 1.0f)
            fov = 1.0f;
        if (fov > 45.0f)
            fov = 45.0f; 
    }
};