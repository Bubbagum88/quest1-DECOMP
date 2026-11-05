package org.webrtc;

import android.annotation.SuppressLint;
import android.graphics.Point;
import android.graphics.Rect;
import android.opengl.EGL14;
import android.opengl.GLES20;
import android.opengl.GLSurfaceView;
import com.squareup.okhttp.internal.framed.Http2;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.concurrent.CountDownLatch;
import javax.microedition.khronos.egl.EGL10;
import javax.microedition.khronos.egl.EGLConfig;
import javax.microedition.khronos.egl.EGLContext;
import javax.microedition.khronos.opengles.GL10;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C08530qc;
import kotlin.C08540qd;
import org.webrtc.EglBase;
import org.webrtc.EglBase10;
import org.webrtc.EglBase14;
import org.webrtc.RendererCommon;
import org.webrtc.VideoRenderer;

/* loaded from: classes2.dex */
public class VideoRendererGui implements GLSurfaceView.Renderer {
    public static final String TAG = "VideoRendererGui";
    public static Thread drawThread;
    public static EglBase.Context eglContext;
    public static Runnable eglContextReady;
    public static VideoRendererGui instance;
    public static Thread renderFrameThread;
    public boolean onSurfaceCreatedCalled;
    public int screenHeight;
    public int screenWidth;
    public GLSurfaceView surface;
    public final ArrayList<YuvImageRenderer> yuvImageRenderers;

    public static class YuvImageRenderer implements VideoRenderer.Callbacks {
        public long copyTimeNs;
        public final Rect displayLayout;
        public long drawTimeNs;
        public final RendererCommon.GlDrawer drawer;
        public int framesDropped;
        public int framesReceived;
        public int framesRendered;
        public int id;
        public final Rect layoutInPercentage;
        public float[] layoutMatrix;
        public boolean mirror;
        public VideoRenderer.I420Frame pendingFrame;
        public final Object pendingFrameLock;
        public RendererCommon.RendererEvents rendererEvents;
        public RendererType rendererType;
        public float[] rotatedSamplingMatrix;
        public int rotationDegree;
        public RendererCommon.ScalingType scalingType;
        public int screenHeight;
        public int screenWidth;
        public boolean seenFrame;
        public long startTimeNs;
        public GLSurfaceView surface;
        public GlTextureFrameBuffer textureCopy;
        public final Object updateLayoutLock;
        public boolean updateLayoutProperties;
        public int videoHeight;
        public int videoWidth;
        public int[] yuvTextures;
        public final RendererCommon.YuvUploader yuvUploader;

        public enum RendererType {
            RENDERER_YUV,
            RENDERER_TEXTURE
        }

        /* JADX INFO: Access modifiers changed from: private */
        public synchronized void release() {
            this.surface = null;
            this.drawer.release();
            synchronized (this.pendingFrameLock) {
                VideoRenderer.I420Frame i420Frame = this.pendingFrame;
                if (i420Frame != null) {
                    VideoRenderer.renderFrameDone(i420Frame);
                    this.pendingFrame = null;
                }
            }
        }

        @Override // org.webrtc.VideoRenderer.Callbacks
        public synchronized void renderFrame(VideoRenderer.I420Frame i420Frame) {
            int[] iArr;
            int i;
            int i2;
            int i3;
            if (this.surface == null) {
                VideoRenderer.renderFrameDone(i420Frame);
            } else {
                if (VideoRendererGui.renderFrameThread == null) {
                    VideoRendererGui.renderFrameThread = Thread.currentThread();
                }
                if (!this.seenFrame && this.rendererEvents != null) {
                    Logging.d(VideoRendererGui.TAG, C003303x.A06("ID: ", ". Reporting first rendered frame.", this.id));
                    this.rendererEvents.onFirstFrameRendered();
                }
                this.framesReceived++;
                synchronized (this.pendingFrameLock) {
                    if (i420Frame.yuvFrame && ((i = (iArr = i420Frame.yuvStrides)[0]) < (i2 = i420Frame.width) || iArr[1] < (i3 = i2 / 2) || iArr[2] < i3)) {
                        StringBuilder sbA0b = AnonymousClass000.A0b();
                        sbA0b.append("Incorrect strides ");
                        sbA0b.append(i);
                        sbA0b.append(", ");
                        sbA0b.append(iArr[1]);
                        sbA0b.append(", ");
                        Logging.e(VideoRendererGui.TAG, C08530qc.A0n(sbA0b, iArr[2]));
                        VideoRenderer.renderFrameDone(i420Frame);
                    } else if (this.pendingFrame != null) {
                        this.framesDropped++;
                        VideoRenderer.renderFrameDone(i420Frame);
                        this.seenFrame = true;
                    } else {
                        this.pendingFrame = i420Frame;
                        setSize(i420Frame.width, i420Frame.height, i420Frame.rotationDegree);
                        this.seenFrame = true;
                        this.surface.requestRender();
                    }
                }
            }
        }

        public synchronized void reset() {
            this.seenFrame = false;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void createTextures() {
            StringBuilder sbA0f = AnonymousClass000.A0f("  YuvImageRenderer.createTextures ");
            sbA0f.append(this.id);
            sbA0f.append(" on GL thread:");
            sbA0f.append(Thread.currentThread().getId());
            Logging.d(VideoRendererGui.TAG, sbA0f.toString());
            int i = 0;
            do {
                this.yuvTextures[i] = GlUtil.generateTexture(3553);
                i++;
            } while (i < 3);
            this.textureCopy = new GlTextureFrameBuffer(6407);
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void draw() {
            boolean z;
            if (this.seenFrame) {
                long jNanoTime = System.nanoTime();
                synchronized (this.pendingFrameLock) {
                    VideoRenderer.I420Frame i420Frame = this.pendingFrame;
                    z = false;
                    if (i420Frame != null) {
                        z = true;
                        if (this.startTimeNs == -1) {
                            this.startTimeNs = jNanoTime;
                        }
                        this.rotatedSamplingMatrix = RendererCommon.rotateTextureMatrix(i420Frame.samplingMatrix, i420Frame.rotationDegree);
                        VideoRenderer.I420Frame i420Frame2 = this.pendingFrame;
                        if (i420Frame2.yuvFrame) {
                            this.rendererType = RendererType.RENDERER_YUV;
                            this.yuvUploader.uploadYuvData(this.yuvTextures, i420Frame2.width, i420Frame2.height, i420Frame2.yuvStrides, i420Frame2.yuvPlanes);
                        } else {
                            this.rendererType = RendererType.RENDERER_TEXTURE;
                            this.textureCopy.setSize(i420Frame2.rotatedWidth(), i420Frame2.rotatedHeight());
                            GLES20.glBindFramebuffer(36160, this.textureCopy.frameBufferId);
                            GlUtil.checkNoGLES2Error("glBindFramebuffer");
                            RendererCommon.GlDrawer glDrawer = this.drawer;
                            int i = this.pendingFrame.textureId;
                            float[] fArr = this.rotatedSamplingMatrix;
                            GlTextureFrameBuffer glTextureFrameBuffer = this.textureCopy;
                            glDrawer.drawOes(i, fArr, 0, 0, glTextureFrameBuffer.width, glTextureFrameBuffer.height);
                            this.rotatedSamplingMatrix = RendererCommon.identityMatrix();
                            GLES20.glBindFramebuffer(36160, 0);
                            GLES20.glFinish();
                        }
                        this.copyTimeNs += System.nanoTime() - jNanoTime;
                        VideoRenderer.renderFrameDone(this.pendingFrame);
                        this.pendingFrame = null;
                    }
                }
                updateLayoutMatrix();
                float[] fArrMultiplyMatrices = RendererCommon.multiplyMatrices(this.rotatedSamplingMatrix, this.layoutMatrix);
                int i2 = this.screenHeight;
                Rect rect = this.displayLayout;
                int i3 = i2 - rect.bottom;
                RendererType rendererType = this.rendererType;
                RendererType rendererType2 = RendererType.RENDERER_YUV;
                RendererCommon.GlDrawer glDrawer2 = this.drawer;
                if (rendererType == rendererType2) {
                    glDrawer2.drawYuv(this.yuvTextures, fArrMultiplyMatrices, rect.left, i3, rect.width(), this.displayLayout.height());
                } else {
                    glDrawer2.drawRgb(this.textureCopy.textureId, fArrMultiplyMatrices, rect.left, i3, rect.width(), this.displayLayout.height());
                }
                if (z) {
                    int i4 = this.framesRendered + 1;
                    this.framesRendered = i4;
                    this.drawTimeNs += System.nanoTime() - jNanoTime;
                    if (i4 % 300 == 0) {
                        logStatistics();
                    }
                }
            }
        }

        private void setSize(int i, int i2, int i3) {
            if (i == this.videoWidth && i2 == this.videoHeight && i3 == this.rotationDegree) {
                return;
            }
            if (this.rendererEvents != null) {
                StringBuilder sbA0f = AnonymousClass000.A0f("ID: ");
                sbA0f.append(this.id);
                sbA0f.append(". Reporting frame resolution changed to ");
                sbA0f.append(i);
                Logging.d(VideoRendererGui.TAG, AnonymousClass000.A0V(" x ", sbA0f, i2));
                this.rendererEvents.onFrameResolutionChanged(i, i2, i3);
            }
            synchronized (this.updateLayoutLock) {
                StringBuilder sbA0b = AnonymousClass000.A0b();
                sbA0b.append("ID: ");
                sbA0b.append(this.id);
                C08530qc.A1M(". YuvImageRenderer.setSize: ", sbA0b, i, i2);
                Logging.d(VideoRendererGui.TAG, AnonymousClass000.A0V(" rotation ", sbA0b, i3));
                this.videoWidth = i;
                this.videoHeight = i2;
                this.rotationDegree = i3;
                this.updateLayoutProperties = true;
                Logging.d(VideoRendererGui.TAG, "  YuvImageRenderer.setSize done.");
            }
        }

        private void updateLayoutMatrix() {
            float f;
            int i;
            synchronized (this.updateLayoutLock) {
                if (this.updateLayoutProperties) {
                    Rect rect = this.displayLayout;
                    int i2 = this.screenWidth;
                    Rect rect2 = this.layoutInPercentage;
                    int i3 = ((rect2.left * i2) + 99) / 100;
                    int i4 = this.screenHeight;
                    rect.set(i3, ((rect2.top * i4) + 99) / 100, (i2 * rect2.right) / 100, (i4 * rect2.bottom) / 100);
                    StringBuilder sbA0b = AnonymousClass000.A0b();
                    sbA0b.append("ID: ");
                    sbA0b.append(this.id);
                    sbA0b.append(". AdjustTextureCoords. Allowed display size: ");
                    sbA0b.append(this.displayLayout.width());
                    sbA0b.append(" x ");
                    sbA0b.append(this.displayLayout.height());
                    sbA0b.append(". Video: ");
                    sbA0b.append(this.videoWidth);
                    sbA0b.append(" x ");
                    sbA0b.append(this.videoHeight);
                    sbA0b.append(". Rotation: ");
                    sbA0b.append(this.rotationDegree);
                    sbA0b.append(". Mirror: ");
                    sbA0b.append(this.mirror);
                    Logging.d(VideoRendererGui.TAG, sbA0b.toString());
                    if (this.rotationDegree % 180 == 0) {
                        f = this.videoWidth;
                        i = this.videoHeight;
                    } else {
                        f = this.videoHeight;
                        i = this.videoWidth;
                    }
                    float f2 = f / i;
                    Point displaySize = RendererCommon.getDisplaySize(RendererCommon.convertScalingTypeToVisibleFraction(this.scalingType), f2, this.displayLayout.width(), this.displayLayout.height());
                    Rect rect3 = this.displayLayout;
                    rect3.inset((rect3.width() - displaySize.x) / 2, (this.displayLayout.height() - displaySize.y) / 2);
                    Logging.d(VideoRendererGui.TAG, C003303x.A07("  Adjusted display size: ", " x ", this.displayLayout.width(), this.displayLayout.height()));
                    this.layoutMatrix = RendererCommon.getLayoutMatrix(this.mirror, f2, this.displayLayout.width() / this.displayLayout.height());
                    this.updateLayoutProperties = false;
                    Logging.d(VideoRendererGui.TAG, "  AdjustTextureCoords done");
                }
            }
        }

        public void setPosition(int i, int i2, int i3, int i4, RendererCommon.ScalingType scalingType, boolean z) {
            Rect rect = new Rect(i, i2, Math.min(100, i + i3), Math.min(100, i2 + i4));
            synchronized (this.updateLayoutLock) {
                if (!rect.equals(this.layoutInPercentage) || scalingType != this.scalingType || z != this.mirror) {
                    StringBuilder sbA0b = AnonymousClass000.A0b();
                    sbA0b.append("ID: ");
                    sbA0b.append(this.id);
                    sbA0b.append(". YuvImageRenderer.setPosition: (");
                    sbA0b.append(i);
                    sbA0b.append(", ");
                    sbA0b.append(i2);
                    C08530qc.A1M(") ", sbA0b, i3, i4);
                    sbA0b.append(". Scaling: ");
                    sbA0b.append(scalingType);
                    sbA0b.append(". Mirror: ");
                    sbA0b.append(z);
                    Logging.d(VideoRendererGui.TAG, sbA0b.toString());
                    this.layoutInPercentage.set(rect);
                    this.scalingType = scalingType;
                    this.mirror = z;
                    this.updateLayoutProperties = true;
                }
            }
        }

        public void setScreenSize(int i, int i2) {
            synchronized (this.updateLayoutLock) {
                if (i != this.screenWidth || i2 != this.screenHeight) {
                    StringBuilder sbA0b = AnonymousClass000.A0b();
                    sbA0b.append("ID: ");
                    sbA0b.append(this.id);
                    sbA0b.append(". YuvImageRenderer.setScreenSize: ");
                    sbA0b.append(i);
                    Logging.d(VideoRendererGui.TAG, AnonymousClass000.A0V(" x ", sbA0b, i2));
                    this.screenWidth = i;
                    this.screenHeight = i2;
                    this.updateLayoutProperties = true;
                }
            }
        }

        private void logStatistics() {
            int i;
            long jNanoTime = System.nanoTime() - this.startTimeNs;
            StringBuilder sbA0f = AnonymousClass000.A0f("ID: ");
            sbA0f.append(this.id);
            sbA0f.append(". Type: ");
            sbA0f.append(this.rendererType);
            sbA0f.append(". Frames received: ");
            sbA0f.append(this.framesReceived);
            sbA0f.append(". Dropped: ");
            sbA0f.append(this.framesDropped);
            sbA0f.append(". Rendered: ");
            Logging.d(VideoRendererGui.TAG, C08530qc.A0n(sbA0f, this.framesRendered));
            if (this.framesReceived <= 0 || (i = this.framesRendered) <= 0) {
                return;
            }
            StringBuilder sbA0f2 = AnonymousClass000.A0f("Duration: ");
            double d = jNanoTime;
            sbA0f2.append((int) (d / 1000000.0d));
            sbA0f2.append(" ms. FPS: ");
            sbA0f2.append((i * 1.0E9d) / d);
            Logging.d(VideoRendererGui.TAG, sbA0f2.toString());
            Logging.d(VideoRendererGui.TAG, C003303x.A0A("Draw time: ", " us. Copy time: ", " us", (int) (this.drawTimeNs / (this.framesRendered * 1000)), (int) (this.copyTimeNs / (this.framesReceived * 1000))));
        }

        public YuvImageRenderer(GLSurfaceView gLSurfaceView, int i, int i2, int i3, int i4, int i5, RendererCommon.ScalingType scalingType, boolean z, RendererCommon.GlDrawer glDrawer) {
            this.yuvTextures = new int[]{0, 0, 0};
            this.yuvUploader = new RendererCommon.YuvUploader();
            this.pendingFrameLock = AnonymousClass001.A00();
            this.startTimeNs = -1L;
            this.displayLayout = new Rect();
            this.updateLayoutLock = AnonymousClass001.A00();
            Logging.d(VideoRendererGui.TAG, C003303x.A00(i, "YuvImageRenderer.Create id: "));
            this.surface = gLSurfaceView;
            this.id = i;
            this.scalingType = scalingType;
            this.mirror = z;
            this.drawer = glDrawer;
            this.layoutInPercentage = new Rect(i2, i3, Math.min(100, i4 + i2), Math.min(100, i5 + i3));
            this.updateLayoutProperties = false;
            this.rotationDegree = 0;
        }
    }

    public static synchronized YuvImageRenderer create(int i, int i2, int i3, int i4, RendererCommon.ScalingType scalingType, boolean z) {
        return create(i, i2, i3, i4, scalingType, z, new GlRectDrawer());
    }

    public static synchronized void dispose() {
        if (instance != null) {
            Logging.d(TAG, "VideoRendererGui.dispose");
            synchronized (instance.yuvImageRenderers) {
                Iterator<YuvImageRenderer> it = instance.yuvImageRenderers.iterator();
                while (it.hasNext()) {
                    it.next().release();
                }
                instance.yuvImageRenderers.clear();
            }
            renderFrameThread = null;
            drawThread = null;
            instance.surface = null;
            eglContext = null;
            eglContextReady = null;
            instance = null;
        }
    }

    public static synchronized EglBase.Context getEglBaseContext() {
        return eglContext;
    }

    public static void printStackTrace(Thread thread, String str) {
        StackTraceElement[] stackTrace;
        int length;
        if (thread == null || (length = (stackTrace = thread.getStackTrace()).length) <= 0) {
            return;
        }
        Logging.d(TAG, C003303x.A02(str, " stacks trace:"));
        int i = 0;
        do {
            Logging.d(TAG, stackTrace[i].toString());
            i++;
        } while (i < length);
    }

    public static synchronized void printStackTraces() {
        if (instance != null) {
            printStackTrace(renderFrameThread, "Render frame thread");
            printStackTrace(drawThread, "Draw thread");
        }
    }

    public static synchronized void remove(VideoRenderer.Callbacks callbacks) {
        Logging.d(TAG, "VideoRendererGui.remove");
        VideoRendererGui videoRendererGui = instance;
        if (videoRendererGui == null) {
            throw AnonymousClass001.A01("Attempt to remove renderer before setting GLSurfaceView");
        }
        synchronized (videoRendererGui.yuvImageRenderers) {
            try {
                int iIndexOf = instance.yuvImageRenderers.indexOf(callbacks);
                if (iIndexOf == -1) {
                    Logging.w(TAG, "Couldn't remove renderer (not present in current list)");
                } else {
                    instance.yuvImageRenderers.remove(iIndexOf).release();
                }
            } catch (Throwable th) {
            }
        }
    }

    public static synchronized void reset(VideoRenderer.Callbacks callbacks) {
        Logging.d(TAG, "VideoRendererGui.reset");
        VideoRendererGui videoRendererGui = instance;
        if (videoRendererGui == null) {
            throw AnonymousClass001.A01("Attempt to reset renderer before setting GLSurfaceView");
        }
        synchronized (videoRendererGui.yuvImageRenderers) {
            try {
                Iterator<YuvImageRenderer> it = instance.yuvImageRenderers.iterator();
                while (it.hasNext()) {
                    YuvImageRenderer next = it.next();
                    if (next == callbacks) {
                        next.reset();
                    }
                }
            } catch (Throwable th) {
            }
        }
    }

    public static synchronized void setRendererEvents(VideoRenderer.Callbacks callbacks, RendererCommon.RendererEvents rendererEvents) {
        Logging.d(TAG, "VideoRendererGui.setRendererEvents");
        VideoRendererGui videoRendererGui = instance;
        if (videoRendererGui == null) {
            throw AnonymousClass001.A01("Attempt to set renderer events before setting GLSurfaceView");
        }
        synchronized (videoRendererGui.yuvImageRenderers) {
            try {
                Iterator<YuvImageRenderer> it = instance.yuvImageRenderers.iterator();
                while (it.hasNext()) {
                    YuvImageRenderer next = it.next();
                    if (next == callbacks) {
                        next.rendererEvents = rendererEvents;
                    }
                }
            } catch (Throwable th) {
            }
        }
    }

    public static synchronized void setView(GLSurfaceView gLSurfaceView, Runnable runnable) {
        Logging.d(TAG, "VideoRendererGui.setView");
        instance = new VideoRendererGui(gLSurfaceView);
        eglContextReady = runnable;
    }

    public static synchronized void update(VideoRenderer.Callbacks callbacks, int i, int i2, int i3, int i4, RendererCommon.ScalingType scalingType, boolean z) {
        Logging.d(TAG, "VideoRendererGui.update");
        VideoRendererGui videoRendererGui = instance;
        if (videoRendererGui == null) {
            throw AnonymousClass001.A01("Attempt to update yuv renderer before setting GLSurfaceView");
        }
        synchronized (videoRendererGui.yuvImageRenderers) {
            try {
                Iterator<YuvImageRenderer> it = instance.yuvImageRenderers.iterator();
                while (it.hasNext()) {
                    YuvImageRenderer next = it.next();
                    if (next == callbacks) {
                        next.setPosition(i, i2, i3, i4, scalingType, z);
                    }
                }
            } catch (Throwable th) {
            }
        }
    }

    @Override // android.opengl.GLSurfaceView.Renderer
    public void onDrawFrame(GL10 gl10) {
        if (drawThread == null) {
            drawThread = Thread.currentThread();
        }
        GLES20.glViewport(0, 0, this.screenWidth, this.screenHeight);
        GLES20.glClear(Http2.INITIAL_MAX_FRAME_SIZE);
        synchronized (this.yuvImageRenderers) {
            Iterator<YuvImageRenderer> it = this.yuvImageRenderers.iterator();
            while (it.hasNext()) {
                it.next().draw();
            }
        }
    }

    @Override // android.opengl.GLSurfaceView.Renderer
    public void onSurfaceChanged(GL10 gl10, int i, int i2) {
        Logging.d(TAG, C003303x.A0A("VideoRendererGui.onSurfaceChanged: ", " x ", "  ", i, i2));
        this.screenWidth = i;
        this.screenHeight = i2;
        synchronized (this.yuvImageRenderers) {
            Iterator<YuvImageRenderer> it = this.yuvImageRenderers.iterator();
            while (it.hasNext()) {
                it.next().setScreenSize(this.screenWidth, this.screenHeight);
            }
        }
    }

    @Override // android.opengl.GLSurfaceView.Renderer
    @SuppressLint({"NewApi"})
    public void onSurfaceCreated(GL10 gl10, EGLConfig eGLConfig) {
        EglBase.Context context;
        Logging.d(TAG, "VideoRendererGui.onSurfaceCreated");
        synchronized (VideoRendererGui.class) {
            if (EglBase14.isEGL14Supported()) {
                context = new EglBase14.Context(EGL14.eglGetCurrentContext());
                eglContext = context;
            } else {
                context = new EglBase10.Context(((EGL10) EGLContext.getEGL()).eglGetCurrentContext());
                eglContext = context;
            }
            Logging.d(TAG, AnonymousClass000.A0R(context, "VideoRendererGui EGL Context: ", AnonymousClass000.A0b()));
        }
        synchronized (this.yuvImageRenderers) {
            Iterator<YuvImageRenderer> it = this.yuvImageRenderers.iterator();
            while (it.hasNext()) {
                it.next().createTextures();
            }
            this.onSurfaceCreatedCalled = true;
        }
        GlUtil.checkNoGLES2Error("onSurfaceCreated done");
        GLES20.glPixelStorei(3317, 1);
        GLES20.glClearColor(0.15f, 0.15f, 0.15f, 1.0f);
        synchronized (VideoRendererGui.class) {
            Runnable runnable = eglContextReady;
            if (runnable != null) {
                runnable.run();
            }
        }
    }

    public VideoRendererGui(GLSurfaceView gLSurfaceView) {
        this.surface = gLSurfaceView;
        gLSurfaceView.setPreserveEGLContextOnPause(true);
        gLSurfaceView.setEGLContextClientVersion(2);
        gLSurfaceView.setRenderer(this);
        gLSurfaceView.setRenderMode(0);
        this.yuvImageRenderers = AnonymousClass000.A0j();
    }

    public static VideoRenderer createGui(int i, int i2, int i3, int i4, RendererCommon.ScalingType scalingType, boolean z) throws Exception {
        return new VideoRenderer(create(i, i2, i3, i4, scalingType, z));
    }

    public static VideoRenderer.Callbacks createGuiRenderer(int i, int i2, int i3, int i4, RendererCommon.ScalingType scalingType, boolean z) {
        return create(i, i2, i3, i4, scalingType, z);
    }

    public static synchronized YuvImageRenderer create(int i, int i2, int i3, int i4, RendererCommon.ScalingType scalingType, boolean z, RendererCommon.GlDrawer glDrawer) {
        final YuvImageRenderer yuvImageRenderer;
        if (i >= 0 && i <= 100 && i2 >= 0 && i2 <= 100 && i3 >= 0 && i3 <= 100 && i4 >= 0 && i4 <= 100 && i + i3 <= 100 && i2 + i4 <= 100) {
            VideoRendererGui videoRendererGui = instance;
            if (videoRendererGui != null) {
                yuvImageRenderer = new YuvImageRenderer(videoRendererGui.surface, videoRendererGui.yuvImageRenderers.size(), i, i2, i3, i4, scalingType, z, glDrawer);
                synchronized (instance.yuvImageRenderers) {
                    try {
                        if (instance.onSurfaceCreatedCalled) {
                            final CountDownLatch countDownLatchA0s = C08530qc.A0s();
                            instance.surface.queueEvent(new Runnable() { // from class: org.webrtc.VideoRendererGui.1
                                @Override // java.lang.Runnable
                                public void run() {
                                    yuvImageRenderer.createTextures();
                                    YuvImageRenderer yuvImageRenderer2 = yuvImageRenderer;
                                    VideoRendererGui videoRendererGui2 = VideoRendererGui.instance;
                                    yuvImageRenderer2.setScreenSize(videoRendererGui2.screenWidth, videoRendererGui2.screenHeight);
                                    countDownLatchA0s.countDown();
                                }
                            });
                            try {
                                countDownLatchA0s.await();
                            } catch (InterruptedException e) {
                                throw C08540qd.A0j(e);
                            }
                        }
                        instance.yuvImageRenderers.add(yuvImageRenderer);
                    } catch (Throwable th) {
                        throw th;
                    }
                }
            } else {
                throw AnonymousClass001.A01("Attempt to create yuv renderer before setting GLSurfaceView");
            }
        } else {
            throw AnonymousClass001.A01("Incorrect window parameters.");
        }
        return yuvImageRenderer;
    }
}
