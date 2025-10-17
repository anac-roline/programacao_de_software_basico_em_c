#include <stdio.h>
#include <glad/glad.h>
#include <GLFW/glfw3.h>

//Comando para compilar:
//	gcc opengl.c glad/src/glad.c -g -o opengl -I glad/include -lglfw -lm
//
//Comando para executar:
//	./opengl

int main(){
	glfwInit();
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

    GLFWwindow* window = glfwCreateWindow(800, 600, "LearnOpenGL", NULL, NULL);
	if (window == NULL){
	    printf("Failed to create GLFW window\n");
	    glfwTerminate();
	    return -1;
	}
	glfwMakeContextCurrent(window);

	if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)){
	    printf("Failed to initialize GLAD\n");
	    return -1;
	}   

	glViewport(0, 0, 800, 600);

	while(!glfwWindowShouldClose(window)){
		glClearColor(255.0f, 192.0f, 203.0f, 1.0f);
		glClear(GL_COLOR_BUFFER_BIT);
	    glfwSwapBuffers(window);
	    glfwPollEvents();   
		 
	}

	glfwTerminate();
	return 0;
}