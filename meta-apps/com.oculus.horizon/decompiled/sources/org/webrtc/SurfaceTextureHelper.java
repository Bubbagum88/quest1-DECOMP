package org.webrtc;

import android.graphics.SurfaceTexture;
import android.opengl.GLES20;
import android.os.Handler;
import android.os.HandlerThread;
import com.oculus.qplclient.Utils;
import java.nio.ByteBuffer;
import java.nio.FloatBuffer;
import java.util.concurrent.Callable;
import java.util.concurrent.CountDownLatch;
import kotlin.AnonymousClass000;
import org.webrtc.EglBase;

/* loaded from: classes2.dex */
public class SurfaceTextureHelper {
    public static final String TAG = "SurfaceTextureHelper";
    public final EglBase eglBase;
    public final Handler handler;
    public boolean hasPendingTexture;
    public boolean isOwningThread;
    public boolean isQuitting;
    public volatile boolean isTextureInUse;
    public OnTextureFrameAvailableListener listener;
    public final int oesTextureId;
    public final SurfaceTexture surfaceTexture;
    public YuvConverter yuvConverter;

    public interface OnTextureFrameAvailableListener {
        void onTextureFrameAvailable(int i, float[] fArr, long j);
    }

    public static class YuvConverter {
        public static final String FRAGMENT_SHADER = "#extension GL_OES_EGL_image_external : require\nprecision mediump float;\nvarying vec2 interp_tc;\n\nuniform samplerExternalOES oesTex;\nuniform vec2 xUnit;\nuniform vec4 coeffs;\n\nvoid main() {\n  gl_FragColor.r = coeffs.a + dot(coeffs.rgb,\n      texture2D(oesTex, interp_tc - 1.5 * xUnit).rgb);\n  gl_FragColor.g = coeffs.a + dot(coeffs.rgb,\n      texture2D(oesTex, interp_tc - 0.5 * xUnit).rgb);\n  gl_FragColor.b = coeffs.a + dot(coeffs.rgb,\n      texture2D(oesTex, interp_tc + 0.5 * xUnit).rgb);\n  gl_FragColor.a = coeffs.a + dot(coeffs.rgb,\n      texture2D(oesTex, interp_tc + 1.5 * xUnit).rgb);\n}\n";
        public static final String VERTEX_SHADER = "varying vec2 interp_tc;\nattribute vec4 in_pos;\nattribute vec4 in_tc;\n\nuniform mat4 texMatrix;\n\nvoid main() {\n    gl_Position = in_pos;\n    interp_tc = (texMatrix * in_tc).xy;\n}\n";
        public int coeffsLoc;
        public final EglBase eglBase;
        public boolean released = false;
        public final GlShader shader;
        public int texMatrixLoc;
        public int xUnitLoc;
        public static final FloatBuffer DEVICE_RECTANGLE = GlUtil.createFloatBuffer(new float[]{-1.0f, -1.0f, 1.0f, -1.0f, -1.0f, 1.0f, 1.0f, 1.0f});
        public static final FloatBuffer TEXTURE_RECTANGLE = GlUtil.createFloatBuffer(new float[]{Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0, 1.0f, Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0, 1.0f, 1.0f, 1.0f});

        public synchronized void release() {
            this.released = true;
            this.eglBase.makeCurrent();
            this.shader.release();
            this.eglBase.release();
        }

        public synchronized void convert(ByteBuffer byteBuffer, int i, int i2, int i3, int i4, float[] fArr) {
            int i5;
            if (this.released) {
                throw AnonymousClass000.A0J("YuvConverter.convert called on released object");
            }
            if (i3 % 8 != 0) {
                throw AnonymousClass000.A0H("Invalid stride, must be a multiple of 8");
            }
            if (i3 < i) {
                throw AnonymousClass000.A0H("Invalid stride, must >= width");
            }
            int i6 = (i + 3) / 4;
            int i7 = (i + 7) / 8;
            int i8 = (i2 + 1) / 2;
            int i9 = i2 + i8;
            if (byteBuffer.capacity() < i3 * i9) {
                throw AnonymousClass000.A0H("YuvConverter.convert called with too small buffer");
            }
            float[] fArrMultiplyMatrices = RendererCommon.multiplyMatrices(fArr, RendererCommon.verticalFlipMatrix());
            EglBase eglBase = this.eglBase;
            if (eglBase.hasSurface()) {
                i5 = i3 / 4;
                if (eglBase.surfaceWidth() != i5 || this.eglBase.surfaceHeight() != i9) {
                    this.eglBase.releaseSurface();
                    this.eglBase.createPbufferSurface(i5, i9);
                }
            } else {
                i5 = i3 / 4;
                eglBase.createPbufferSurface(i5, i9);
            }
            this.eglBase.makeCurrent();
            GLES20.glActiveTexture(33984);
            GLES20.glBindTexture(36197, i4);
            GLES20.glUniformMatrix4fv(this.texMatrixLoc, 1, false, fArrMultiplyMatrices, 0);
            GLES20.glViewport(0, 0, i6, i2);
            float f = i;
            GLES20.glUniform2f(this.xUnitLoc, fArrMultiplyMatrices[0] / f, fArrMultiplyMatrices[1] / f);
            GLES20.glUniform4f(this.coeffsLoc, 0.299f, 0.587f, 0.114f, Utils.MEMORY_PRESSURE_0);
            GLES20.glDrawArrays(5, 0, 4);
            GLES20.glViewport(0, i2, i7, i8);
            float f2 = f * 2.0f;
            GLES20.glUniform2f(this.xUnitLoc, fArrMultiplyMatrices[0] / f2, fArrMultiplyMatrices[1] / f2);
            GLES20.glUniform4f(this.coeffsLoc, -0.169f, -0.331f, 0.499f, 0.5f);
            GLES20.glDrawArrays(5, 0, 4);
            GLES20.glViewport(i3 / 8, i2, i7, i8);
            GLES20.glUniform4f(this.coeffsLoc, 0.499f, -0.418f, -0.0813f, 0.5f);
            GLES20.glDrawArrays(5, 0, 4);
            GLES20.glReadPixels(0, 0, i5, i9, 6408, 5121, byteBuffer);
            GlUtil.checkNoGLES2Error("YuvConverter.convert");
            GLES20.glBindTexture(36197, 0);
            this.eglBase.detachCurrent();
        }

        public YuvConverter(EglBase.Context context) {
            EglBase eglBaseCreate = EglBase.create(context, EglBase.CONFIG_PIXEL_RGBA_BUFFER);
            this.eglBase = eglBaseCreate;
            eglBaseCreate.createPbufferSurface(1, 1);
            this.eglBase.makeCurrent();
            GlShader glShader = new GlShader("varying vec2 interp_tc;\nattribute vec4 in_pos;\nattribute vec4 in_tc;\n\nuniform mat4 texMatrix;\n\nvoid main() {\n    gl_Position = in_pos;\n    interp_tc = (texMatrix * in_tc).xy;\n}\n", FRAGMENT_SHADER);
            this.shader = glShader;
            glShader.useProgram();
            this.texMatrixLoc = this.shader.getUniformLocation("texMatrix");
            this.xUnitLoc = this.shader.getUniformLocation("xUnit");
            this.coeffsLoc = this.shader.getUniformLocation("coeffs");
            GLES20.glUniform1i(this.shader.getUniformLocation("oesTex"), 0);
            GlUtil.checkNoGLES2Error("Initialize fragment shader uniform values.");
            this.shader.setVertexAttribArray("in_pos", 2, DEVICE_RECTANGLE);
            this.shader.setVertexAttribArray("in_tc", 2, TEXTURE_RECTANGLE);
            this.eglBase.detachCurrent();
        }
    }

    public static SurfaceTextureHelper create(final EglBase.Context context, final Handler handler) {
        final Handler handler2;
        if (handler != null) {
            handler2 = handler;
        } else {
            HandlerThread handlerThread = new HandlerThread(TAG);
            handlerThread.start();
            handler2 = new Handler(handlerThread.getLooper());
        }
        return (SurfaceTextureHelper) ThreadUtils.invokeUninterruptibly(handler2, new Callable<SurfaceTextureHelper>() { // from class: org.webrtc.SurfaceTextureHelper.1
            @Override // java.util.concurrent.Callable
            public SurfaceTextureHelper call() {
                return new SurfaceTextureHelper(context, handler2, AnonymousClass000.A1W(handler));
            }
        });
    }

    private YuvConverter getYuvConverter() {
        YuvConverter yuvConverter;
        YuvConverter yuvConverter2 = this.yuvConverter;
        if (yuvConverter2 != null) {
            return yuvConverter2;
        }
        synchronized (this) {
            yuvConverter = this.yuvConverter;
            if (yuvConverter == null) {
                yuvConverter = new YuvConverter(this.eglBase.getEglBaseContext());
                this.yuvConverter = yuvConverter;
            }
        }
        return yuvConverter;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void release() {
        String str;
        if (this.handler.getLooper().getThread() != Thread.currentThread()) {
            str = "Wrong thread.";
        } else {
            if (!this.isTextureInUse && this.isQuitting) {
                synchronized (this) {
                    YuvConverter yuvConverter = this.yuvConverter;
                    if (yuvConverter != null) {
                        yuvConverter.release();
                    }
                }
                this.eglBase.makeCurrent();
                GLES20.glDeleteTextures(1, new int[]{this.oesTextureId}, 0);
                this.surfaceTexture.release();
                this.eglBase.release();
                this.handler.getLooper().quit();
                return;
            }
            str = "Unexpected release.";
        }
        throw AnonymousClass000.A0J(str);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void tryDeliverTextureFrame() {
        if (this.handler.getLooper().getThread() != Thread.currentThread()) {
            throw AnonymousClass000.A0J("Wrong thread.");
        }
        if (this.isQuitting || !this.hasPendingTexture || this.isTextureInUse) {
            return;
        }
        this.isTextureInUse = true;
        this.hasPendingTexture = false;
        this.eglBase.makeCurrent();
        this.surfaceTexture.updateTexImage();
        float[] fArr = new float[16];
        this.surfaceTexture.getTransformMatrix(fArr);
        this.listener.onTextureFrameAvailable(this.oesTextureId, fArr, this.surfaceTexture.getTimestamp());
    }

    public void disconnect(Handler handler) {
        if (this.handler != handler) {
            throw AnonymousClass000.A0J("Wrong handler.");
        }
        this.isOwningThread = true;
        disconnect();
    }

    public void returnTextureFrame() {
        this.handler.post(new Runnable() { // from class: org.webrtc.SurfaceTextureHelper.3
            @Override // java.lang.Runnable
            public void run() {
                SurfaceTextureHelper.this.isTextureInUse = false;
                SurfaceTextureHelper surfaceTextureHelper = SurfaceTextureHelper.this;
                if (surfaceTextureHelper.isQuitting) {
                    surfaceTextureHelper.release();
                } else {
                    surfaceTextureHelper.tryDeliverTextureFrame();
                }
            }
        });
    }

    public void setListener(OnTextureFrameAvailableListener onTextureFrameAvailableListener) {
        if (this.listener != null) {
            throw AnonymousClass000.A0J("SurfaceTextureHelper listener has already been set.");
        }
        this.listener = onTextureFrameAvailableListener;
        this.surfaceTexture.setOnFrameAvailableListener(new SurfaceTexture.OnFrameAvailableListener() { // from class: org.webrtc.SurfaceTextureHelper.2
            @Override // android.graphics.SurfaceTexture.OnFrameAvailableListener
            public void onFrameAvailable(SurfaceTexture surfaceTexture) {
                SurfaceTextureHelper surfaceTextureHelper = SurfaceTextureHelper.this;
                surfaceTextureHelper.hasPendingTexture = true;
                surfaceTextureHelper.tryDeliverTextureFrame();
            }
        });
    }

    public void textureToYUV(ByteBuffer byteBuffer, int i, int i2, int i3, int i4, float[] fArr) {
        if (i4 != this.oesTextureId) {
            throw AnonymousClass000.A0J("textureToByteBuffer called with unexpected textureId");
        }
        getYuvConverter().convert(byteBuffer, i, i2, i3, i4, fArr);
    }

    public SurfaceTextureHelper(EglBase.Context context, Handler handler, boolean z) {
        this.hasPendingTexture = false;
        this.isTextureInUse = false;
        this.isQuitting = false;
        if (handler.getLooper().getThread() != Thread.currentThread()) {
            throw AnonymousClass000.A0J("SurfaceTextureHelper must be created on the handler thread");
        }
        this.handler = handler;
        this.isOwningThread = z;
        EglBase eglBaseCreate = EglBase.create(context, EglBase.CONFIG_PIXEL_BUFFER);
        this.eglBase = eglBaseCreate;
        eglBaseCreate.createPbufferSurface(1, 1);
        this.eglBase.makeCurrent();
        int iGenerateTexture = GlUtil.generateTexture(36197);
        this.oesTextureId = iGenerateTexture;
        this.surfaceTexture = new SurfaceTexture(iGenerateTexture);
    }

    public SurfaceTexture getSurfaceTexture() {
        return this.surfaceTexture;
    }

    public boolean isTextureInUse() {
        return this.isTextureInUse;
    }

    public static SurfaceTextureHelper create(EglBase.Context context) {
        return create(context, null);
    }

    public void disconnect() {
        if (this.isOwningThread) {
            if (this.handler.getLooper().getThread() == Thread.currentThread()) {
                this.isQuitting = true;
                if (!this.isTextureInUse) {
                    release();
                    return;
                }
                return;
            }
            final CountDownLatch countDownLatch = new CountDownLatch(1);
            this.handler.postAtFrontOfQueue(new Runnable() { // from class: org.webrtc.SurfaceTextureHelper.4
                @Override // java.lang.Runnable
                public void run() {
                    SurfaceTextureHelper.this.isQuitting = true;
                    countDownLatch.countDown();
                    if (SurfaceTextureHelper.this.isTextureInUse) {
                        return;
                    }
                    SurfaceTextureHelper.this.release();
                }
            });
            ThreadUtils.awaitUninterruptibly(countDownLatch);
            return;
        }
        throw AnonymousClass000.A0J("Must call disconnect(handler).");
    }
}
