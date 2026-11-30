package com.oculus.video;

import android.opengl.GLES30;
import android.util.Log;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.FloatBuffer;

/* loaded from: classes.dex */
class OESTextureCopier {
    private static final String TAG = "OESTextureCopier";
    int mOesTexture;
    int mProgram;
    int mUnitSquareArray;
    int[] mUnitSquareBuffers;
    private int maPositionHandle;
    private int maTextureHandle;
    private final float[] mTriangleVerticesData = {-1.0f, -1.0f, 0.0f, 0.0f, 0.0f, -1.0f, 1.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f, 0.0f, 1.0f, 1.0f, -1.0f, -1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 0.0f, 1.0f, 1.0f, 1.0f, -1.0f, 0.0f, 1.0f, 0.0f};
    int mTargetTexture = 0;
    long mLastFrameTimestampNs = -1;
    int mFrameBuffer = 0;
    private FloatBuffer mTriangleVertices = ByteBuffer.allocateDirect(this.mTriangleVerticesData.length * 4).order(ByteOrder.nativeOrder()).asFloatBuffer();

    public OESTextureCopier() {
        int iLoadShader;
        int iGlCreateProgram;
        this.mOesTexture = 0;
        this.mUnitSquareArray = 0;
        this.mTriangleVertices.put(this.mTriangleVerticesData).position(0);
        int iLoadShader2 = loadShader(35633, "attribute vec4 aPosition;\nattribute vec4 aTextureCoord;\nvarying vec2 vTextureCoord;\nvoid main() {\n  gl_Position = aPosition;\n  vTextureCoord = vec2(aTextureCoord.x, 1.0 - aTextureCoord.y);\n}\n");
        if (iLoadShader2 == 0 || (iLoadShader = loadShader(35632, "#extension GL_OES_EGL_image_external : require\nprecision mediump float;\nvarying vec2 vTextureCoord;\nuniform samplerExternalOES sTexture;\nvoid main() {\n  gl_FragColor = texture2D(sTexture, vTextureCoord);\n}\n")) == 0) {
            iGlCreateProgram = 0;
        } else {
            iGlCreateProgram = GLES30.glCreateProgram();
            if (iGlCreateProgram == 0) {
                Log.e(TAG, "Could not create program");
            }
            GLES30.glAttachShader(iGlCreateProgram, iLoadShader2);
            checkGlError("glAttachShader");
            GLES30.glAttachShader(iGlCreateProgram, iLoadShader);
            checkGlError("glAttachShader");
            GLES30.glLinkProgram(iGlCreateProgram);
            int[] iArr = new int[1];
            GLES30.glGetProgramiv(iGlCreateProgram, 35714, iArr, 0);
            if (iArr[0] != 1) {
                Log.e(TAG, "Could not link program: ");
                Log.e(TAG, GLES30.glGetProgramInfoLog(iGlCreateProgram));
                GLES30.glDeleteProgram(iGlCreateProgram);
                iGlCreateProgram = 0;
            }
        }
        this.mProgram = iGlCreateProgram;
        int i = this.mProgram;
        if (i == 0) {
            throw new RuntimeException("failed creating program");
        }
        this.maPositionHandle = GLES30.glGetAttribLocation(i, "aPosition");
        checkLocation(this.maPositionHandle, "aPosition");
        this.maTextureHandle = GLES30.glGetAttribLocation(this.mProgram, "aTextureCoord");
        checkLocation(this.maTextureHandle, "aTextureCoord");
        int[] iArr2 = new int[1];
        GLES30.glGenTextures(1, iArr2, 0);
        this.mOesTexture = iArr2[0];
        GLES30.glBindTexture(36197, this.mOesTexture);
        checkGlError("glBindTexture mOesTexture");
        GLES30.glTexParameterf(36197, 10241, 9729.0f);
        GLES30.glTexParameterf(36197, 10240, 9729.0f);
        GLES30.glTexParameteri(36197, 10242, 33071);
        GLES30.glTexParameteri(36197, 10243, 33071);
        checkGlError("glTexParameter");
        GLES30.glBindTexture(36197, 0);
        int[] iArr3 = new int[1];
        GLES30.glGenVertexArrays(1, iArr3, 0);
        this.mUnitSquareArray = iArr3[0];
        GLES30.glBindVertexArray(this.mUnitSquareArray);
        checkGlError("glBindVertexArray mUnitSquareArray");
        int[] iArr4 = new int[2];
        GLES30.glGenBuffers(2, iArr4, 0);
        this.mUnitSquareBuffers = iArr4;
        GLES30.glBindBuffer(34962, iArr4[0]);
        checkGlError("glBindBuffer buffers[0]");
        this.mTriangleVertices.position(0);
        GLES30.glBufferData(34962, this.mTriangleVertices.remaining() * 4, this.mTriangleVertices, 35044);
        checkGlError("glBufferData buffers[0]");
        GLES30.glVertexAttribPointer(this.maPositionHandle, 3, 5126, false, 20, 0);
        checkGlError("glVertexAttribPointer maPosition");
        GLES30.glEnableVertexAttribArray(this.maPositionHandle);
        checkGlError("glEnableVertexAttribArray maPositionHandle");
        GLES30.glBindBuffer(34962, iArr4[1]);
        checkGlError("glBindBuffer buffers[1]");
        this.mTriangleVertices.position(3);
        GLES30.glBufferData(34962, this.mTriangleVertices.remaining() * 4, this.mTriangleVertices, 35044);
        checkGlError("glBufferData buffers[1]");
        GLES30.glVertexAttribPointer(this.maTextureHandle, 2, 5126, false, 20, 0);
        checkGlError("glVertexAttribPointer maTextureHandle");
        GLES30.glEnableVertexAttribArray(this.maTextureHandle);
        checkGlError("glEnableVertexAttribArray maTextureHandle");
        GLES30.glBindBuffer(34962, 0);
        GLES30.glBindVertexArray(0);
    }

    private int loadShader(int i, String str) {
        int iGlCreateShader = GLES30.glCreateShader(i);
        checkGlError("glCreateShader type=" + i);
        GLES30.glShaderSource(iGlCreateShader, str);
        GLES30.glCompileShader(iGlCreateShader);
        int[] iArr = new int[1];
        GLES30.glGetShaderiv(iGlCreateShader, 35713, iArr, 0);
        if (iArr[0] != 0) {
            return iGlCreateShader;
        }
        Log.e(TAG, "Could not compile shader " + i + ":");
        Log.e(TAG, " " + GLES30.glGetShaderInfoLog(iGlCreateShader));
        GLES30.glDeleteShader(iGlCreateShader);
        return 0;
    }

    void releaseFrameBuffer() {
        int i = this.mFrameBuffer;
        if (i != 0) {
            GLES30.glDeleteFramebuffers(1, new int[]{i}, 0);
            this.mFrameBuffer = 0;
        }
    }

    static void checkGlError(String str) {
        int iGlGetError = GLES30.glGetError();
        if (iGlGetError == 0) {
            return;
        }
        Log.e(TAG, str + ": glError " + iGlGetError);
        throw new RuntimeException(str + ": glError " + iGlGetError);
    }

    private static void checkLocation(int i, String str) {
        if (i >= 0) {
            return;
        }
        throw new RuntimeException("Unable to locate '" + str + "' in program");
    }
}
