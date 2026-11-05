package org.webrtc;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.Point;
import android.opengl.GLES20;
import android.os.Handler;
import android.os.HandlerThread;
import android.util.AttributeSet;
import android.view.SurfaceHolder;
import android.view.SurfaceView;
import android.view.View;
import com.oculus.qplclient.Utils;
import com.squareup.okhttp.internal.framed.Http2;
import java.util.concurrent.CountDownLatch;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C08530qc;
import kotlin.C08540qd;
import org.webrtc.EglBase;
import org.webrtc.RendererCommon;
import org.webrtc.VideoRenderer;

/* loaded from: classes2.dex */
public class SurfaceViewRenderer extends SurfaceView implements SurfaceHolder.Callback, VideoRenderer.Callbacks {
    public static final String TAG = "SurfaceViewRenderer";
    public Point desiredLayoutSize;
    public RendererCommon.GlDrawer drawer;
    public EglBase eglBase;
    public long firstFrameTimeNs;
    public int frameHeight;
    public final Object frameLock;
    public int frameRotation;
    public int frameWidth;
    public int framesDropped;
    public int framesReceived;
    public int framesRendered;
    public final Object handlerLock;
    public boolean isSurfaceCreated;
    public final Object layoutLock;
    public final Point layoutSize;
    public final Runnable makeBlackRunnable;
    public boolean mirror;
    public VideoRenderer.I420Frame pendingFrame;
    public final Runnable renderFrameRunnable;
    public HandlerThread renderThread;
    public Handler renderThreadHandler;
    public long renderTimeNs;
    public RendererCommon.RendererEvents rendererEvents;
    public RendererCommon.ScalingType scalingType;
    public final Object statisticsLock;
    public final Point surfaceSize;
    public int[] yuvTextures;
    public final RendererCommon.YuvUploader yuvUploader;

    private float frameAspectRatio() {
        float f;
        int i;
        synchronized (this.layoutLock) {
            int i2 = this.frameWidth;
            if (i2 == 0 || (i = this.frameHeight) == 0) {
                f = Utils.MEMORY_PRESSURE_0;
            } else {
                float f2 = i;
                if (this.frameRotation % 180 == 0) {
                    f2 = i2;
                    i2 = i;
                }
                f = f2 / i2;
            }
        }
        return f;
    }

    private Point getDesiredLayoutSize(int i, int i2) {
        Point displaySize;
        synchronized (this.layoutLock) {
            int defaultSize = getDefaultSize(Integer.MAX_VALUE, i);
            int defaultSize2 = getDefaultSize(Integer.MAX_VALUE, i2);
            RendererCommon.ScalingType scalingType = this.scalingType;
            displaySize = RendererCommon.getDisplaySize(RendererCommon.convertScalingTypeToVisibleFraction(scalingType), frameAspectRatio(), defaultSize, defaultSize2);
            if (View.MeasureSpec.getMode(i) == 1073741824) {
                displaySize.x = defaultSize;
            }
            if (View.MeasureSpec.getMode(i2) == 1073741824) {
                displaySize.y = defaultSize2;
            }
        }
        return displaySize;
    }

    private void logStatistics() {
        synchronized (this.statisticsLock) {
            StringBuilder sbA0b = AnonymousClass000.A0b();
            sbA0b.append(getResourceName());
            sbA0b.append("Frames received: ");
            sbA0b.append(this.framesReceived);
            sbA0b.append(". Dropped: ");
            sbA0b.append(this.framesDropped);
            sbA0b.append(". Rendered: ");
            Logging.d(TAG, C08530qc.A0n(sbA0b, this.framesRendered));
            if (this.framesReceived > 0 && this.framesRendered > 0) {
                long jNanoTime = System.nanoTime() - this.firstFrameTimeNs;
                StringBuilder sbA0b2 = AnonymousClass000.A0b();
                sbA0b2.append(getResourceName());
                sbA0b2.append("Duration: ");
                double d = jNanoTime;
                sbA0b2.append((int) (d / 1000000.0d));
                sbA0b2.append(" ms. FPS: ");
                sbA0b2.append((this.framesRendered * 1.0E9d) / d);
                Logging.d(TAG, sbA0b2.toString());
                StringBuilder sbA0b3 = AnonymousClass000.A0b();
                sbA0b3.append(getResourceName());
                sbA0b3.append("Average render time: ");
                sbA0b3.append((int) (this.renderTimeNs / (this.framesRendered * 1000)));
                Logging.d(TAG, AnonymousClass000.A0U(" us.", sbA0b3));
            }
        }
    }

    private void runOnRenderThread(Runnable runnable) {
        synchronized (this.handlerLock) {
            Handler handler = this.renderThreadHandler;
            if (handler != null) {
                handler.post(runnable);
            }
        }
    }

    private void updateFrameDimensionsAndReportEvents(VideoRenderer.I420Frame i420Frame) {
        synchronized (this.layoutLock) {
            if (this.frameWidth != i420Frame.width || this.frameHeight != i420Frame.height || this.frameRotation != i420Frame.rotationDegree) {
                StringBuilder sbA0b = AnonymousClass000.A0b();
                sbA0b.append(getResourceName());
                sbA0b.append("Reporting frame resolution changed to ");
                C08540qd.A1Q(sbA0b, i420Frame.width);
                sbA0b.append(i420Frame.height);
                sbA0b.append(" with rotation ");
                Logging.d(TAG, C08530qc.A0n(sbA0b, i420Frame.rotationDegree));
                RendererCommon.RendererEvents rendererEvents = this.rendererEvents;
                if (rendererEvents != null) {
                    rendererEvents.onFrameResolutionChanged(i420Frame.width, i420Frame.height, i420Frame.rotationDegree);
                }
                this.frameWidth = i420Frame.width;
                this.frameHeight = i420Frame.height;
                this.frameRotation = i420Frame.rotationDegree;
                post(new Runnable() { // from class: org.webrtc.SurfaceViewRenderer.6
                    @Override // java.lang.Runnable
                    public void run() {
                        SurfaceViewRenderer.this.requestLayout();
                    }
                });
            }
        }
    }

    public void init(EglBase.Context context, RendererCommon.RendererEvents rendererEvents) {
        init(context, rendererEvents, EglBase.CONFIG_PLAIN, new GlRectDrawer());
    }

    @Override // android.view.View
    public void onLayout(boolean z, int i, int i2, int i3, int i4) {
        synchronized (this.layoutLock) {
            Point point = this.layoutSize;
            point.x = i3 - i;
            point.y = i4 - i2;
        }
        runOnRenderThread(this.renderFrameRunnable);
    }

    @Override // android.view.SurfaceView, android.view.View
    public void onMeasure(int i, int i2) {
        synchronized (this.layoutLock) {
            if (this.frameWidth == 0 || this.frameHeight == 0) {
                super.onMeasure(i, i2);
            } else {
                Point desiredLayoutSize = getDesiredLayoutSize(i, i2);
                this.desiredLayoutSize = desiredLayoutSize;
                if (desiredLayoutSize.x != getMeasuredWidth() || this.desiredLayoutSize.y != getMeasuredHeight()) {
                    synchronized (this.handlerLock) {
                        Handler handler = this.renderThreadHandler;
                        if (handler != null) {
                            handler.postAtFrontOfQueue(this.makeBlackRunnable);
                        }
                    }
                }
                Point point = this.desiredLayoutSize;
                setMeasuredDimension(point.x, point.y);
            }
        }
    }

    @Override // org.webrtc.VideoRenderer.Callbacks
    public void renderFrame(VideoRenderer.I420Frame i420Frame) {
        synchronized (this.statisticsLock) {
            this.framesReceived++;
        }
        synchronized (this.handlerLock) {
            if (this.renderThreadHandler == null) {
                C08540qd.A1M(getResourceName(), "Dropping frame - Not initialized or already released.", TAG);
                VideoRenderer.renderFrameDone(i420Frame);
            } else {
                synchronized (this.frameLock) {
                    if (this.pendingFrame != null) {
                        synchronized (this.statisticsLock) {
                            this.framesDropped++;
                        }
                        VideoRenderer.renderFrameDone(this.pendingFrame);
                    }
                    this.pendingFrame = i420Frame;
                    updateFrameDimensionsAndReportEvents(i420Frame);
                    this.renderThreadHandler.post(this.renderFrameRunnable);
                }
            }
        }
    }

    public void resetStatistics() {
        synchronized (this.statisticsLock) {
            this.framesReceived = 0;
            this.framesDropped = 0;
            this.framesRendered = 0;
            this.firstFrameTimeNs = 0L;
            this.renderTimeNs = 0L;
        }
    }

    public void setMirror(boolean z) {
        synchronized (this.layoutLock) {
            this.mirror = z;
        }
    }

    public void setScalingType(RendererCommon.ScalingType scalingType) {
        synchronized (this.layoutLock) {
            this.scalingType = scalingType;
        }
    }

    public void tryCreateEglSurface() {
        runOnRenderThread(new Runnable() { // from class: org.webrtc.SurfaceViewRenderer.3
            @Override // java.lang.Runnable
            public void run() {
                synchronized (SurfaceViewRenderer.this.layoutLock) {
                    SurfaceViewRenderer surfaceViewRenderer = SurfaceViewRenderer.this;
                    if (surfaceViewRenderer.isSurfaceCreated) {
                        EglBase eglBase = surfaceViewRenderer.eglBase;
                        if (!eglBase.hasSurface()) {
                            eglBase.createSurface(surfaceViewRenderer.getHolder().getSurface());
                            SurfaceViewRenderer.this.eglBase.makeCurrent();
                            GLES20.glPixelStorei(3317, 1);
                        }
                    }
                }
            }
        });
    }

    public SurfaceViewRenderer(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.handlerLock = AnonymousClass001.A00();
        this.yuvUploader = new RendererCommon.YuvUploader();
        this.yuvTextures = null;
        this.frameLock = AnonymousClass001.A00();
        this.layoutLock = AnonymousClass001.A00();
        this.desiredLayoutSize = new Point();
        this.layoutSize = new Point();
        this.surfaceSize = new Point();
        this.scalingType = RendererCommon.ScalingType.SCALE_ASPECT_BALANCED;
        this.statisticsLock = AnonymousClass001.A00();
        this.renderFrameRunnable = new Runnable() { // from class: org.webrtc.SurfaceViewRenderer.1
            @Override // java.lang.Runnable
            public void run() {
                SurfaceViewRenderer.this.renderFrameOnRenderThread();
            }
        };
        this.makeBlackRunnable = new Runnable() { // from class: org.webrtc.SurfaceViewRenderer.2
            @Override // java.lang.Runnable
            public void run() {
                SurfaceViewRenderer.this.makeBlack();
            }
        };
        getHolder().addCallback(this);
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0020  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean checkConsistentLayout() {
        /*
            r3 = this;
            java.lang.Thread r1 = java.lang.Thread.currentThread()
            android.os.HandlerThread r0 = r3.renderThread
            if (r1 != r0) goto L26
            java.lang.Object r2 = r3.layoutLock
            monitor-enter(r2)
            android.graphics.Point r1 = r3.layoutSize     // Catch: java.lang.Throwable -> L23
            android.graphics.Point r0 = r3.desiredLayoutSize     // Catch: java.lang.Throwable -> L23
            boolean r0 = r1.equals(r0)     // Catch: java.lang.Throwable -> L23
            if (r0 == 0) goto L20
            android.graphics.Point r1 = r3.surfaceSize     // Catch: java.lang.Throwable -> L23
            android.graphics.Point r0 = r3.layoutSize     // Catch: java.lang.Throwable -> L23
            boolean r1 = r1.equals(r0)     // Catch: java.lang.Throwable -> L23
            r0 = 1
            if (r1 != 0) goto L21
        L20:
            r0 = 0
        L21:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L23
            return r0
        L23:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L23
            throw r0
        L26:
            java.lang.String r1 = r3.getResourceName()
            java.lang.String r0 = "Wrong thread."
            java.lang.String r0 = kotlin.C003303x.A02(r1, r0)
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0J(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: org.webrtc.SurfaceViewRenderer.checkConsistentLayout():boolean");
    }

    private String getResourceName() {
        try {
            return C003303x.A02(getResources().getResourceEntryName(getId()), ": ");
        } catch (Resources.NotFoundException unused) {
            return "";
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void makeBlack() {
        if (Thread.currentThread() != this.renderThread) {
            throw AnonymousClass000.A0J(C003303x.A02(getResourceName(), "Wrong thread."));
        }
        EglBase eglBase = this.eglBase;
        if (eglBase == null || !eglBase.hasSurface()) {
            return;
        }
        GLES20.glClearColor(Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0);
        GLES20.glClear(Http2.INITIAL_MAX_FRAME_SIZE);
        this.eglBase.swapBuffers();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void renderFrameOnRenderThread() {
        float[] fArrMultiplyMatrices;
        if (Thread.currentThread() != this.renderThread) {
            throw AnonymousClass000.A0J(C003303x.A02(getResourceName(), "Wrong thread."));
        }
        synchronized (this.frameLock) {
            VideoRenderer.I420Frame i420Frame = this.pendingFrame;
            if (i420Frame == null) {
                return;
            }
            this.pendingFrame = null;
            EglBase eglBase = this.eglBase;
            if (eglBase == null || !eglBase.hasSurface()) {
                Logging.d(TAG, C003303x.A02(getResourceName(), "No surface to draw on"));
            } else {
                if (checkConsistentLayout()) {
                    synchronized (this.layoutLock) {
                        if (this.eglBase.surfaceWidth() != this.surfaceSize.x || this.eglBase.surfaceHeight() != this.surfaceSize.y) {
                            makeBlack();
                        }
                    }
                    long jNanoTime = System.nanoTime();
                    synchronized (this.layoutLock) {
                        float[] fArrRotateTextureMatrix = RendererCommon.rotateTextureMatrix(i420Frame.samplingMatrix, i420Frame.rotationDegree);
                        boolean z = this.mirror;
                        float fFrameAspectRatio = frameAspectRatio();
                        Point point = this.layoutSize;
                        fArrMultiplyMatrices = RendererCommon.multiplyMatrices(fArrRotateTextureMatrix, RendererCommon.getLayoutMatrix(z, fFrameAspectRatio, point.x / point.y));
                    }
                    GLES20.glClear(Http2.INITIAL_MAX_FRAME_SIZE);
                    if (i420Frame.yuvFrame) {
                        if (this.yuvTextures == null) {
                            this.yuvTextures = new int[3];
                            int i = 0;
                            do {
                                this.yuvTextures[i] = GlUtil.generateTexture(3553);
                                i++;
                            } while (i < 3);
                        }
                        this.yuvUploader.uploadYuvData(this.yuvTextures, i420Frame.width, i420Frame.height, i420Frame.yuvStrides, i420Frame.yuvPlanes);
                        RendererCommon.GlDrawer glDrawer = this.drawer;
                        int[] iArr = this.yuvTextures;
                        Point point2 = this.surfaceSize;
                        glDrawer.drawYuv(iArr, fArrMultiplyMatrices, 0, 0, point2.x, point2.y);
                    } else {
                        RendererCommon.GlDrawer glDrawer2 = this.drawer;
                        int i2 = i420Frame.textureId;
                        Point point3 = this.surfaceSize;
                        glDrawer2.drawOes(i2, fArrMultiplyMatrices, 0, 0, point3.x, point3.y);
                    }
                    this.eglBase.swapBuffers();
                    VideoRenderer.renderFrameDone(i420Frame);
                    synchronized (this.statisticsLock) {
                        if (this.framesRendered == 0) {
                            this.firstFrameTimeNs = jNanoTime;
                            synchronized (this.layoutLock) {
                                C08540qd.A1M(getResourceName(), "Reporting first rendered frame.", TAG);
                                RendererCommon.RendererEvents rendererEvents = this.rendererEvents;
                                if (rendererEvents != null) {
                                    rendererEvents.onFirstFrameRendered();
                                }
                            }
                        }
                        int i3 = this.framesRendered + 1;
                        this.framesRendered = i3;
                        this.renderTimeNs += System.nanoTime() - jNanoTime;
                        if (i3 % 300 == 0) {
                            logStatistics();
                        }
                    }
                    return;
                }
                makeBlack();
            }
            VideoRenderer.renderFrameDone(i420Frame);
        }
    }

    public void release() {
        final CountDownLatch countDownLatchA0s = C08530qc.A0s();
        synchronized (this.handlerLock) {
            Handler handler = this.renderThreadHandler;
            if (handler == null) {
                C08540qd.A1M(getResourceName(), "Already released", TAG);
                return;
            }
            handler.postAtFrontOfQueue(new Runnable() { // from class: org.webrtc.SurfaceViewRenderer.4
                @Override // java.lang.Runnable
                public void run() {
                    SurfaceViewRenderer.this.drawer.release();
                    SurfaceViewRenderer surfaceViewRenderer = SurfaceViewRenderer.this;
                    surfaceViewRenderer.drawer = null;
                    int[] iArr = surfaceViewRenderer.yuvTextures;
                    if (iArr != null) {
                        GLES20.glDeleteTextures(3, iArr, 0);
                        surfaceViewRenderer = SurfaceViewRenderer.this;
                        surfaceViewRenderer.yuvTextures = null;
                    }
                    surfaceViewRenderer.makeBlack();
                    SurfaceViewRenderer.this.eglBase.release();
                    SurfaceViewRenderer.this.eglBase = null;
                    countDownLatchA0s.countDown();
                }
            });
            this.renderThreadHandler = null;
            ThreadUtils.awaitUninterruptibly(countDownLatchA0s);
            this.renderThread.quit();
            synchronized (this.frameLock) {
                VideoRenderer.I420Frame i420Frame = this.pendingFrame;
                if (i420Frame != null) {
                    VideoRenderer.renderFrameDone(i420Frame);
                    this.pendingFrame = null;
                }
            }
            ThreadUtils.joinUninterruptibly(this.renderThread);
            this.renderThread = null;
            synchronized (this.layoutLock) {
                this.frameWidth = 0;
                this.frameHeight = 0;
                this.frameRotation = 0;
                this.rendererEvents = null;
            }
            resetStatistics();
        }
    }

    @Override // android.view.SurfaceHolder.Callback
    public void surfaceChanged(SurfaceHolder surfaceHolder, int i, int i2, int i3) {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append(getResourceName());
        sbA0b.append("Surface changed: ");
        sbA0b.append(i2);
        Logging.d(TAG, AnonymousClass000.A0V("x", sbA0b, i3));
        synchronized (this.layoutLock) {
            Point point = this.surfaceSize;
            point.x = i2;
            point.y = i3;
        }
        runOnRenderThread(this.renderFrameRunnable);
    }

    @Override // android.view.SurfaceHolder.Callback
    public void surfaceCreated(SurfaceHolder surfaceHolder) {
        Logging.d(TAG, C003303x.A02(getResourceName(), "Surface created."));
        synchronized (this.layoutLock) {
            this.isSurfaceCreated = true;
        }
        tryCreateEglSurface();
    }

    @Override // android.view.SurfaceHolder.Callback
    public void surfaceDestroyed(SurfaceHolder surfaceHolder) {
        Logging.d(TAG, C003303x.A02(getResourceName(), "Surface destroyed."));
        synchronized (this.layoutLock) {
            this.isSurfaceCreated = false;
            Point point = this.surfaceSize;
            point.x = 0;
            point.y = 0;
        }
        runOnRenderThread(new Runnable() { // from class: org.webrtc.SurfaceViewRenderer.5
            @Override // java.lang.Runnable
            public void run() {
                SurfaceViewRenderer.this.eglBase.releaseSurface();
            }
        });
    }

    public SurfaceViewRenderer(Context context) {
        super(context);
        this.handlerLock = AnonymousClass001.A00();
        this.yuvUploader = new RendererCommon.YuvUploader();
        this.yuvTextures = null;
        this.frameLock = AnonymousClass001.A00();
        this.layoutLock = AnonymousClass001.A00();
        this.desiredLayoutSize = new Point();
        this.layoutSize = new Point();
        this.surfaceSize = new Point();
        this.scalingType = RendererCommon.ScalingType.SCALE_ASPECT_BALANCED;
        this.statisticsLock = AnonymousClass001.A00();
        this.renderFrameRunnable = new Runnable() { // from class: org.webrtc.SurfaceViewRenderer.1
            @Override // java.lang.Runnable
            public void run() {
                SurfaceViewRenderer.this.renderFrameOnRenderThread();
            }
        };
        this.makeBlackRunnable = new Runnable() { // from class: org.webrtc.SurfaceViewRenderer.2
            @Override // java.lang.Runnable
            public void run() {
                SurfaceViewRenderer.this.makeBlack();
            }
        };
        getHolder().addCallback(this);
    }

    public void init(EglBase.Context context, RendererCommon.RendererEvents rendererEvents, int[] iArr, RendererCommon.GlDrawer glDrawer) {
        synchronized (this.handlerLock) {
            if (this.renderThreadHandler == null) {
                C08540qd.A1M(getResourceName(), "Initializing.", TAG);
                this.rendererEvents = rendererEvents;
                this.drawer = glDrawer;
                HandlerThread handlerThread = new HandlerThread(TAG);
                this.renderThread = handlerThread;
                handlerThread.start();
                this.eglBase = EglBase.create(context, iArr);
                this.renderThreadHandler = new Handler(this.renderThread.getLooper());
            } else {
                throw AnonymousClass000.A0J(C003303x.A02(getResourceName(), "Already initialized"));
            }
        }
        tryCreateEglSurface();
    }
}
