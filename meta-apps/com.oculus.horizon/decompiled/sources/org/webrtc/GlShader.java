package org.webrtc;

import android.opengl.GLES20;
import java.nio.Buffer;
import java.nio.FloatBuffer;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;

/* loaded from: classes2.dex */
public class GlShader {
    public static final String TAG = "GlShader";
    public int program;

    public int getAttribLocation(String str) {
        String strA09;
        int i = this.program;
        if (i != -1) {
            int iGlGetAttribLocation = GLES20.glGetAttribLocation(i, str);
            if (iGlGetAttribLocation >= 0) {
                return iGlGetAttribLocation;
            }
            strA09 = C003303x.A09("Could not locate '", str, "' in program");
        } else {
            strA09 = "The program has been released";
        }
        throw AnonymousClass001.A01(strA09);
    }

    public int getUniformLocation(String str) {
        String strA09;
        int i = this.program;
        if (i != -1) {
            int iGlGetUniformLocation = GLES20.glGetUniformLocation(i, str);
            if (iGlGetUniformLocation >= 0) {
                return iGlGetUniformLocation;
            }
            strA09 = C003303x.A09("Could not locate uniform '", str, "' in program");
        } else {
            strA09 = "The program has been released";
        }
        throw AnonymousClass001.A01(strA09);
    }

    public void release() {
        Logging.d(TAG, "Deleting shader.");
        int i = this.program;
        if (i != -1) {
            GLES20.glDeleteProgram(i);
            this.program = -1;
        }
    }

    public void setVertexAttribArray(String str, int i, FloatBuffer floatBuffer) {
        if (this.program == -1) {
            throw AnonymousClass001.A01("The program has been released");
        }
        int attribLocation = getAttribLocation(str);
        GLES20.glEnableVertexAttribArray(attribLocation);
        GLES20.glVertexAttribPointer(attribLocation, i, 5126, false, 0, (Buffer) floatBuffer);
        GlUtil.checkNoGLES2Error("setVertexAttribArray");
    }

    public void useProgram() {
        int i = this.program;
        if (i == -1) {
            throw AnonymousClass001.A01("The program has been released");
        }
        GLES20.glUseProgram(i);
        GlUtil.checkNoGLES2Error("glUseProgram");
    }

    public GlShader(String str, String str2) {
        String strA00;
        int iCompileShader = compileShader(35633, str);
        int iCompileShader2 = compileShader(35632, str2);
        int iGlCreateProgram = GLES20.glCreateProgram();
        this.program = iGlCreateProgram;
        if (iGlCreateProgram != 0) {
            GLES20.glAttachShader(iGlCreateProgram, iCompileShader);
            GLES20.glAttachShader(this.program, iCompileShader2);
            GLES20.glLinkProgram(this.program);
            int[] iArr = {0};
            GLES20.glGetProgramiv(this.program, 35714, iArr, 0);
            if (iArr[0] == 1) {
                GLES20.glDeleteShader(iCompileShader);
                GLES20.glDeleteShader(iCompileShader2);
                GlUtil.checkNoGLES2Error("Creating GlShader");
                return;
            }
            Logging.e(TAG, C003303x.A02("Could not link program: ", GLES20.glGetProgramInfoLog(this.program)));
            strA00 = GLES20.glGetProgramInfoLog(this.program);
        } else {
            strA00 = C003303x.A00(GLES20.glGetError(), "glCreateProgram() failed. GLES20 error: ");
        }
        throw AnonymousClass001.A01(strA00);
    }

    public static int compileShader(int i, String str) {
        String strA00;
        int iGlCreateShader = GLES20.glCreateShader(i);
        if (iGlCreateShader != 0) {
            GLES20.glShaderSource(iGlCreateShader, str);
            GLES20.glCompileShader(iGlCreateShader);
            int[] iArr = {0};
            GLES20.glGetShaderiv(iGlCreateShader, 35713, iArr, 0);
            if (iArr[0] == 1) {
                GlUtil.checkNoGLES2Error("compileShader");
                return iGlCreateShader;
            }
            StringBuilder sbA0f = AnonymousClass000.A0f("Could not compile shader ");
            sbA0f.append(i);
            sbA0f.append(":");
            Logging.e(TAG, AnonymousClass000.A0U(GLES20.glGetShaderInfoLog(iGlCreateShader), sbA0f));
            strA00 = GLES20.glGetShaderInfoLog(iGlCreateShader);
        } else {
            strA00 = C003303x.A00(GLES20.glGetError(), "glCreateShader() failed. GLES20 error: ");
        }
        throw AnonymousClass001.A01(strA00);
    }
}
