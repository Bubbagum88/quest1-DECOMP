package com.facebook.mediastreaming.opt.source.video;

import android.annotation.TargetApi;
import android.graphics.SurfaceTexture;
import android.opengl.EGL14;
import android.opengl.EGLExt;
import android.opengl.GLES20;
import android.opengl.Matrix;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import android.renderscript.Matrix4f;
import android.util.Pair;
import android.view.Surface;
import com.facebook.debug.log.BLog;
import com.facebook.mediastreaming.opt.common.HandlerUtils;
import com.facebook.mediastreaming.opt.common.SurfaceHolder;
import com.facebook.mediastreaming.opt.source.GLInputSurface;
import com.facebook.mediastreaming.opt.source.SurfaceTextureHolder;
import com.facebook.mediastreaming.opt.source.video.AndroidBasicCamera;
import com.facebook.mediastreaming.opt.source.video.AndroidExternalVideoSource;
import com.facebook.mediastreaming.opt.source.video.MultiSurfaceRenderer;
import java.lang.Thread;
import java.nio.Buffer;
import java.util.HashMap;
import java.util.Map;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.webrtc.EglBase14Impl;

@Metadata
@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
/* loaded from: classes.dex */
public interface MultiSurfaceRenderer extends SurfaceTextureHolder {

    @NotNull
    public static final Companion Companion = new Companion();

    @NotNull
    public static final String TAG = "mss:" + MultiSurfaceRenderer.class.getSimpleName();
    public int _height;
    public int _width;

    @NotNull
    public final AndroidExternalVideoSource.AnonymousClass1 callbacks;

    @NotNull
    public final HandlerThread frameHandlerThread;

    @Nullable
    public GLInputSurface glSurface;

    @Nullable
    public GLSurfaceBlitter glSurfaceBlitter;

    @NotNull
    public final Handler handler;

    @NotNull
    public final Map<Integer, OutputSurface> outputSurfaces = new HashMap();
    public boolean released;

    @Metadata
    public static final class Companion {
    }

    @Metadata
    public static final class OutputSurface {

        @Nullable
        public final GLSurfaceBlitter blitter;
        public final int outputHeight;
        public final int outputWidth;

        @NotNull
        public final GLInputSurface surface;

        public OutputSurface(@NotNull SurfaceHolder surfaceHolder, @NotNull GLInputSurface gLInputSurface, @Nullable GLSurfaceBlitter gLSurfaceBlitter) {
            Intrinsics.$WrCheckParameter_V1_4(surfaceHolder, 1);
            Intrinsics.$WrCheckParameter_V1_4(gLInputSurface, 2);
            this.blitter = gLSurfaceBlitter;
            Surface surface = surfaceHolder.getSurface();
            Intrinsics.checkNotNull(surface);
            this.surface = new GLInputSurface(surface, gLInputSurface.mEGLContext);
            this.outputWidth = surfaceHolder.getWidth();
            this.outputHeight = surfaceHolder.getHeight();
        }

        public final void release() {
            this.surface.release();
        }
    }

    default MultiSurfaceRenderer(int i, int i2, @NotNull AndroidExternalVideoSource.AnonymousClass1 anonymousClass1) {
        this._width = i <= 0 ? 720 : i;
        this._height = i2 <= 0 ? 1280 : i2;
        this.callbacks = anonymousClass1;
        HandlerThread handlerThread = new HandlerThread("Frame handler thread");
        this.frameHandlerThread = handlerThread;
        handlerThread.setUncaughtExceptionHandler(new Thread.UncaughtExceptionHandler() { // from class: com.facebook.mediastreaming.opt.source.video.MultiSurfaceRenderer.1
            @Override // java.lang.Thread.UncaughtExceptionHandler
            public final void uncaughtException(Thread thread, Throwable th) {
                AndroidExternalVideoSource.this.onError("Failed to handle frame", th);
            }
        });
        this.frameHandlerThread.start();
        Handler handler = new Handler(this.frameHandlerThread.getLooper());
        this.handler = handler;
        HandlerUtils.post(handler, new Runnable() { // from class: com.facebook.mediastreaming.opt.source.video.MultiSurfaceRenderer.2
            @Override // java.lang.Runnable
            public final void run() {
                MultiSurfaceRenderer multiSurfaceRenderer = MultiSurfaceRenderer.this;
                GLInputSurface gLInputSurface = new GLInputSurface();
                multiSurfaceRenderer.glSurface = gLInputSurface;
                if (gLInputSurface != null) {
                    gLInputSurface.makeCurrent();
                }
                GLSurfaceBlitter gLSurfaceBlitter = new GLSurfaceBlitter(multiSurfaceRenderer._width, multiSurfaceRenderer._height, AndroidBasicCamera.ScaleMode.CROP);
                multiSurfaceRenderer.glSurfaceBlitter = gLSurfaceBlitter;
                if (gLSurfaceBlitter != null) {
                    gLSurfaceBlitter.initialize();
                }
            }
        }, true);
    }

    @Override // com.facebook.mediastreaming.opt.source.SurfaceTextureHolder
    default int getHeight() {
        return this._height;
    }

    @Override // com.facebook.mediastreaming.opt.source.SurfaceTextureHolder
    @NotNull
    default SurfaceTexture getSurfaceTexture() {
        GLSurfaceBlitter gLSurfaceBlitter = this.glSurfaceBlitter;
        Intrinsics.checkNotNull(gLSurfaceBlitter);
        return gLSurfaceBlitter.getInputSurface();
    }

    @Override // com.facebook.mediastreaming.opt.source.SurfaceTextureHolder
    default int getWidth() {
        return this._width;
    }

    final default void release() {
        Handler handler = this.handler;
        handler.postAtFrontOfQueue(new MultiSurfaceRenderer$release$1(this));
        handler.getLooper().quitSafely();
        try {
            this.frameHandlerThread.join();
        } catch (InterruptedException e) {
            BLog.e(TAG, "Join interrupted", e);
            Thread.currentThread().interrupt();
        }
    }

    final default void render(long j) {
        float[] array;
        SurfaceTexture inputSurface;
        long j2 = j;
        if (Intrinsics.areEqual(this.handler.getLooper(), Looper.myLooper())) {
            if (this.released) {
                return;
            }
            GLInputSurface gLInputSurface = this.glSurface;
            if (gLInputSurface != null) {
                gLInputSurface.makeCurrent();
            }
            GLSurfaceBlitter gLSurfaceBlitter = this.glSurfaceBlitter;
            if (gLSurfaceBlitter != null && (inputSurface = gLSurfaceBlitter.getInputSurface()) != null) {
                inputSurface.updateTexImage();
            }
            if (j < 0) {
                GLSurfaceBlitter gLSurfaceBlitter2 = this.glSurfaceBlitter;
                Intrinsics.checkNotNull(gLSurfaceBlitter2);
                j2 = gLSurfaceBlitter2.getInputSurface().getTimestamp();
            }
            for (Map.Entry<Integer, OutputSurface> entry : this.outputSurfaces.entrySet()) {
                int intValue = entry.getKey().intValue();
                OutputSurface value = entry.getValue();
                AndroidExternalVideoSource androidExternalVideoSource = AndroidExternalVideoSource.this;
                Map<Integer, AndroidExternalVideoSource.OutputSurface> map = androidExternalVideoSource.mOutputSurfaces;
                Integer valueOf = Integer.valueOf(intValue);
                if ((map.containsKey(valueOf) && androidExternalVideoSource.mOutputSurfaces.get(valueOf).paused) ? false : true) {
                    GLInputSurface gLInputSurface2 = value.surface;
                    gLInputSurface2.makeCurrent();
                    GLSurfaceBlitter gLSurfaceBlitter3 = value.blitter;
                    if (gLSurfaceBlitter3 != null) {
                        int i = value.outputWidth;
                        int i2 = value.outputHeight;
                        GLSurfaceBlitter.checkGlError(gLSurfaceBlitter3, "drawFrame start");
                        SurfaceTexture surfaceTexture = gLSurfaceBlitter3._inputSurface;
                        if (surfaceTexture != null) {
                            surfaceTexture.getTransformMatrix(gLSurfaceBlitter3.stMatrix);
                        }
                        GLES20.glDisable(3042);
                        GLES20.glDisable(2929);
                        GLES20.glDisable(2884);
                        GLES20.glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
                        GLES20.glClear(16640);
                        GLES20.glViewport(0, 0, i, i2);
                        GLES20.glUseProgram(gLSurfaceBlitter3.program);
                        GLSurfaceBlitter.checkGlError(gLSurfaceBlitter3, "glUseProgram");
                        GLES20.glActiveTexture(33984);
                        Integer num = gLSurfaceBlitter3.textureID;
                        Intrinsics.checkNotNull(num);
                        GLES20.glBindTexture(36197, num.intValue());
                        GLES20.glVertexAttribPointer(gLSurfaceBlitter3.maPositionHandle, 3, 5126, false, 0, (Buffer) gLSurfaceBlitter3.verticesBuffer);
                        GLSurfaceBlitter.checkGlError(gLSurfaceBlitter3, "glVertexAttribPointer maPosition");
                        GLES20.glEnableVertexAttribArray(gLSurfaceBlitter3.maPositionHandle);
                        GLSurfaceBlitter.checkGlError(gLSurfaceBlitter3, "glEnableVertexAttribArray maPositionHandle");
                        GLES20.glVertexAttribPointer(gLSurfaceBlitter3.maTextureHandle, 2, 5126, false, 0, (Buffer) gLSurfaceBlitter3.texCoordsBuffer);
                        GLSurfaceBlitter.checkGlError(gLSurfaceBlitter3, "glVertexAttribPointer maTextureHandle");
                        GLES20.glEnableVertexAttribArray(gLSurfaceBlitter3.maTextureHandle);
                        GLSurfaceBlitter.checkGlError(gLSurfaceBlitter3, "glEnableVertexAttribArray maTextureHandle");
                        int i3 = gLSurfaceBlitter3.muMVPMatrixHandle;
                        Pair<Integer, Integer> create = Pair.create(Integer.valueOf(i), Integer.valueOf(i2));
                        Map<Pair<Integer, Integer>, Matrix4f> map2 = gLSurfaceBlitter3.cachedMVPMatrices;
                        Matrix4f matrix4f = map2.get(create);
                        if (matrix4f != null) {
                            array = matrix4f.getArray();
                            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(array);
                        } else {
                            Matrix4f matrix4f2 = new Matrix4f();
                            array = matrix4f2.getArray();
                            int i4 = gLSurfaceBlitter3.inputWidth;
                            int i5 = gLSurfaceBlitter3.inputHeight;
                            AndroidBasicCamera.ScaleMode scaleMode = gLSurfaceBlitter3.scaleMode;
                            Pair<Float, Float> projectionScales = CameraUtils.getProjectionScales(i4, i5, i, i2, scaleMode);
                            Float f = (Float) projectionScales.first;
                            Float f2 = (Float) projectionScales.second;
                            Matrix.setIdentityM(array, 0);
                            Intrinsics.$WrCheckExpression_V1_4_CHECK_CAST(f);
                            float floatValue = f.floatValue();
                            Intrinsics.$WrCheckExpression_V1_4_CHECK_CAST(f2);
                            float floatValue2 = f2.floatValue();
                            Matrix.scaleM(array, 0, floatValue, floatValue2, 1.0f);
                            if (scaleMode == AndroidBasicCamera.ScaleMode.CROP && (Math.abs(floatValue - 1.0f) > 1.0E-4f || Math.abs(floatValue2 - 1.0f) > 1.0E-4f)) {
                                BLog.w(GLSurfaceBlitter.TAG, "Source video input maybe cropped out when rendering to output");
                            }
                            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(create);
                            map2.put(create, matrix4f2);
                            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(array);
                        }
                        GLES20.glUniformMatrix4fv(i3, 1, false, array, 0);
                        GLES20.glUniformMatrix4fv(gLSurfaceBlitter3.muSTMatrixHandle, 1, false, gLSurfaceBlitter3.stMatrix, 0);
                        GLES20.glDrawArrays(5, 0, 4);
                        GLSurfaceBlitter.checkGlError(gLSurfaceBlitter3, "glDrawArrays");
                        GLES20.glBindTexture(36197, 0);
                    }
                    EGLExt.eglPresentationTimeANDROID(gLInputSurface2.mEGLDisplay, gLInputSurface2.mEGLSurface, j2);
                    GLInputSurface.checkEglError(gLInputSurface2, "eglPresentationTimeANDROID");
                    EGL14.eglSwapBuffers(gLInputSurface2.mEGLDisplay, gLInputSurface2.mEGLSurface);
                    GLInputSurface.checkEglError(gLInputSurface2, "eglSwapBuffers");
                    androidExternalVideoSource.onFrameDrawn(intValue, j2 / 1000000, androidExternalVideoSource.mWidth, androidExternalVideoSource.mHeight);
                }
            }
            return;
        }
        throw new IllegalStateException("Check failed.".toString());
    }

    final default boolean setOutputSurface(final int i, @Nullable final SurfaceHolder surfaceHolder, boolean z) {
        HandlerUtils.post(this.handler, new Runnable() { // from class: com.facebook.mediastreaming.opt.source.video.MultiSurfaceRenderer$setOutputSurface$1
            @Override // java.lang.Runnable
            public final void run() {
                MultiSurfaceRenderer multiSurfaceRenderer = MultiSurfaceRenderer.this;
                if (multiSurfaceRenderer.released) {
                    return;
                }
                Map<Integer, MultiSurfaceRenderer.OutputSurface> map = multiSurfaceRenderer.outputSurfaces;
                Integer valueOf = Integer.valueOf(i);
                MultiSurfaceRenderer.OutputSurface outputSurface = map.get(valueOf);
                if (outputSurface != null) {
                    outputSurface.release();
                }
                SurfaceHolder surfaceHolder2 = surfaceHolder;
                if (surfaceHolder2 == null) {
                    map.remove(valueOf);
                    return;
                }
                GLInputSurface gLInputSurface = multiSurfaceRenderer.glSurface;
                Intrinsics.checkNotNull(gLInputSurface);
                map.put(valueOf, new MultiSurfaceRenderer.OutputSurface(surfaceHolder2, gLInputSurface, multiSurfaceRenderer.glSurfaceBlitter));
            }
        }, z);
        return false;
    }
}
