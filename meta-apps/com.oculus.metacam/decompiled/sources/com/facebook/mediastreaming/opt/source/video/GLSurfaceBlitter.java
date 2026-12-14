package com.facebook.mediastreaming.opt.source.video;

import android.annotation.TargetApi;
import android.graphics.SurfaceTexture;
import android.opengl.GLES20;
import android.opengl.Matrix;
import android.renderscript.Matrix4f;
import android.util.Pair;
import com.facebook.debug.log.BLog;
import com.facebook.mediastreaming.opt.source.video.AndroidBasicCamera;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.FloatBuffer;
import java.util.HashMap;
import java.util.Map;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.webrtc.EglBase14Impl;

@Metadata
@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
/* loaded from: classes.dex */
public final class GLSurfaceBlitter {

    @NotNull
    public static final Companion Companion = new Companion();

    @NotNull
    public static final Class<?> TAG = GLSurfaceBlitter.class;

    @Nullable
    public SurfaceTexture _inputSurface;

    @NotNull
    public final Map<Pair<Integer, Integer>, Matrix4f> cachedMVPMatrices;
    public final int inputHeight;
    public final int inputWidth;
    public int maPositionHandle;
    public int maTextureHandle;
    public int muMVPMatrixHandle;
    public int muSTMatrixHandle;
    public int program;

    @NotNull
    public final AndroidBasicCamera.ScaleMode scaleMode;

    @NotNull
    public final float[] stMatrix;

    @NotNull
    public final FloatBuffer texCoordsBuffer;

    @Nullable
    public Integer textureID;

    @NotNull
    public final FloatBuffer verticesBuffer;

    @NotNull
    public final float[] vertices = {-1.0f, -1.0f, 0.0f, 1.0f, -1.0f, 0.0f, -1.0f, 1.0f, 0.0f, 1.0f, 1.0f, 0.0f};

    @NotNull
    public final float[] texCoords = {0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f};

    @Metadata
    public static final class Companion {
        @JvmStatic
        public final void checkLocation(int i, @NotNull String str) {
            if (i >= 0) {
                return;
            }
            throw new RuntimeException("Unable to locate in program: " + str);
        }
    }

    public GLSurfaceBlitter(int i, int i2, @NotNull AndroidBasicCamera.ScaleMode scaleMode) {
        this.inputWidth = i;
        this.inputHeight = i2;
        this.scaleMode = scaleMode;
        FloatBuffer asFloatBuffer = ByteBuffer.allocateDirect(this.vertices.length * 4).order(ByteOrder.nativeOrder()).asFloatBuffer();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(asFloatBuffer);
        this.verticesBuffer = asFloatBuffer;
        this.cachedMVPMatrices = new HashMap();
        this.stMatrix = new float[16];
        asFloatBuffer.put(this.vertices);
        asFloatBuffer.position(0);
        FloatBuffer asFloatBuffer2 = ByteBuffer.allocateDirect(this.texCoords.length * 4).order(ByteOrder.nativeOrder()).asFloatBuffer();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(asFloatBuffer2);
        this.texCoordsBuffer = asFloatBuffer2;
        asFloatBuffer2.put(this.texCoords);
        asFloatBuffer2.position(0);
        Matrix.setIdentityM(this.stMatrix, 0);
    }

    public static final void checkGlError(GLSurfaceBlitter gLSurfaceBlitter, String str) {
        int glGetError = GLES20.glGetError();
        if (glGetError == 0) {
            return;
        }
        BLog.e(TAG, "%s: glError %d", str, Integer.valueOf(glGetError));
        throw new RuntimeException(str + ": glError " + glGetError);
    }

    @NotNull
    public final SurfaceTexture getInputSurface() {
        SurfaceTexture surfaceTexture = this._inputSurface;
        if (surfaceTexture != null) {
            return surfaceTexture;
        }
        throw new IllegalStateException("Required value was null.".toString());
    }

    public final void initialize() {
        int loadShader;
        int loadShader2 = loadShader(35633, "uniform mat4 uMVPMatrix;\nuniform mat4 uSTMatrix;\nattribute vec4 aPosition;\nattribute vec4 aTextureCoord;\nvarying vec2 vTextureCoord;\nvoid main() {\n   gl_Position = uMVPMatrix * aPosition;\n   vTextureCoord = (uSTMatrix * aTextureCoord).xy;\n}\n");
        int i = 0;
        if (loadShader2 != 0 && (loadShader = loadShader(35632, "#extension GL_OES_EGL_image_external : require\nprecision mediump float;\nvarying vec2 vTextureCoord;\nuniform samplerExternalOES sTexture;\nvoid main() {\n    gl_FragColor = texture2D(sTexture, vTextureCoord);\n}\n")) != 0) {
            int glCreateProgram = GLES20.glCreateProgram();
            if (glCreateProgram == 0) {
                BLog.e(TAG, "Could not create program");
            }
            GLES20.glAttachShader(glCreateProgram, loadShader2);
            checkGlError(this, "glAttachShader");
            GLES20.glAttachShader(glCreateProgram, loadShader);
            checkGlError(this, "glAttachShader");
            GLES20.glLinkProgram(glCreateProgram);
            int[] iArr = new int[1];
            GLES20.glGetProgramiv(glCreateProgram, 35714, iArr, 0);
            if (iArr[0] != 1) {
                Class<?> cls = TAG;
                BLog.e(cls, "Could not link program: ");
                BLog.e(cls, GLES20.glGetProgramInfoLog(glCreateProgram));
                GLES20.glDeleteProgram(glCreateProgram);
            } else {
                i = glCreateProgram;
            }
        }
        this.program = i;
        if (i != 0) {
            int glGetAttribLocation = GLES20.glGetAttribLocation(i, "aPosition");
            this.maPositionHandle = glGetAttribLocation;
            Companion companion = Companion;
            companion.checkLocation(glGetAttribLocation, "aPosition");
            int glGetAttribLocation2 = GLES20.glGetAttribLocation(this.program, "aTextureCoord");
            this.maTextureHandle = glGetAttribLocation2;
            companion.checkLocation(glGetAttribLocation2, "aTextureCoord");
            int glGetUniformLocation = GLES20.glGetUniformLocation(this.program, "uMVPMatrix");
            this.muMVPMatrixHandle = glGetUniformLocation;
            companion.checkLocation(glGetUniformLocation, "uMVPMatrix");
            int glGetUniformLocation2 = GLES20.glGetUniformLocation(this.program, "uSTMatrix");
            this.muSTMatrixHandle = glGetUniformLocation2;
            companion.checkLocation(glGetUniformLocation2, "uSTMatrix");
            int[] iArr2 = new int[1];
            GLES20.glGenTextures(1, iArr2, 0);
            Integer valueOf = Integer.valueOf(iArr2[0]);
            this.textureID = valueOf;
            Intrinsics.checkNotNull(valueOf);
            GLES20.glBindTexture(36197, valueOf.intValue());
            checkGlError(this, "glBindTexture mTextureID");
            GLES20.glTexParameterf(36197, 10241, 9728.0f);
            GLES20.glTexParameterf(36197, 10240, 9729.0f);
            GLES20.glTexParameteri(36197, 10242, 33071);
            GLES20.glTexParameteri(36197, 10243, 33071);
            checkGlError(this, "glTexParameter");
            Integer num = this.textureID;
            Intrinsics.checkNotNull(num);
            SurfaceTexture surfaceTexture = new SurfaceTexture(num.intValue());
            this._inputSurface = surfaceTexture;
            if (surfaceTexture != null) {
                surfaceTexture.setDefaultBufferSize(this.inputWidth, this.inputHeight);
                return;
            }
            return;
        }
        throw new RuntimeException("failed creating program");
    }

    private final int loadShader(int i, String str) {
        int glCreateShader = GLES20.glCreateShader(i);
        checkGlError(this, "glCreateShader type=" + i);
        GLES20.glShaderSource(glCreateShader, str);
        GLES20.glCompileShader(glCreateShader);
        int[] iArr = new int[1];
        GLES20.glGetShaderiv(glCreateShader, 35713, iArr, 0);
        if (iArr[0] != 0) {
            return glCreateShader;
        }
        BLog.e(TAG, "Could not compile shader %d:", Integer.valueOf(i));
        GLES20.glDeleteShader(glCreateShader);
        return 0;
    }
}
