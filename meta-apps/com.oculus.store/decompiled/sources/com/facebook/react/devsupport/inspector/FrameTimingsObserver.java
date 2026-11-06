package com.facebook.react.devsupport.inspector;

import X.AbstractC11960fg;
import X.AbstractC29491bX;
import X.AbstractC30911e2;
import X.AbstractC31141eW;
import X.AbstractC32091gH;
import X.AbstractC32351gh;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C12060fs;
import X.C1R9;
import X.C1RA;
import X.C1RJ;
import X.C223712k;
import X.C26711Or;
import X.C2O1;
import X.C2O2;
import X.C2RN;
import X.InterfaceC11790fN;
import X.InterfaceC17170qF;
import android.graphics.Bitmap;
import android.os.Build;
import android.os.Handler;
import android.os.Process;
import android.view.Display;
import android.view.FrameMetrics;
import android.view.PixelCopy;
import android.view.View;
import android.view.Window;
import com.facebook.react.devsupport.inspector.FrameTimingsObserver;
import java.io.ByteArrayOutputStream;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicReference;
import kotlin.coroutines.jvm.internal.DebugMetadata;

/* loaded from: classes.dex */
public final class FrameTimingsObserver {
    public static final C1RJ Companion = new C1RJ();
    public static final int SCREENSHOT_OUTPUT_SIZE_HINT = 65536;
    public static final int SCREENSHOT_QUALITY = 80;
    public static final float SCREENSHOT_SCALE_FACTOR = 1.0f;
    public volatile Window currentWindow;
    public final AbstractC32091gH encodingDispatcher;
    public final AtomicBoolean encodingInProgress;
    public int frameCounter;
    public final Window.OnFrameMetricsAvailableListener frameMetricsListener;
    public final boolean isSupported;
    public volatile boolean isTracing;
    public final AtomicReference<C1RA> lastFrameBuffer;
    public final Handler mainHandler;
    public final C2O1<FrameTimingSequence, C2RN> onFrameTimingSequence;
    public final boolean screenshotsEnabled;

    @DebugMetadata(c = "com.facebook.react.devsupport.inspector.FrameTimingsObserver$emitFrameEvent$1", f = "FrameTimingsObserver.kt", l = {}, m = "invokeSuspend", v = 2)
    /* renamed from: com.facebook.react.devsupport.inspector.FrameTimingsObserver$emitFrameEvent$1, reason: invalid class name */
    public final class AnonymousClass1 extends AbstractC29491bX implements C2O2<InterfaceC11790fN, InterfaceC17170qF<? super C2RN>, Object> {
        public final /* synthetic */ long $beginTimestamp;
        public final /* synthetic */ long $endTimestamp;
        public final /* synthetic */ int $frameId;
        public final /* synthetic */ byte[] $screenshot;
        public final /* synthetic */ int $threadId;
        public final /* synthetic */ long $vsyncIntervalNanos;
        public int label;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        /* JADX WARN: Incorrect types in method signature: (Lcom/facebook/react/devsupport/inspector/FrameTimingsObserver;IIJJ[BJLX/0qF<-Lcom/facebook/react/devsupport/inspector/FrameTimingsObserver$emitFrameEvent$1;>;)V */
        public AnonymousClass1(InterfaceC17170qF interfaceC17170qF, byte[] bArr, int i, int i2, long j, long j2, long j3) {
            super(interfaceC17170qF, 2);
            this.$frameId = i;
            this.$threadId = i2;
            this.$beginTimestamp = j;
            this.$endTimestamp = j2;
            this.$screenshot = bArr;
            this.$vsyncIntervalNanos = j3;
        }

        @Override // X.AbstractC31141eW
        public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
            return FrameTimingsObserver.this.new AnonymousClass1(interfaceC17170qF, this.$screenshot, this.$frameId, this.$threadId, this.$beginTimestamp, this.$endTimestamp, this.$vsyncIntervalNanos);
        }

        @Override // X.C2O2
        public final /* bridge */ /* synthetic */ Object ABF(InterfaceC11790fN interfaceC11790fN, InterfaceC17170qF<? super C2RN> interfaceC17170qF) {
            return AbstractC31141eW.A01(interfaceC17170qF, interfaceC11790fN, this);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public FrameTimingsObserver(boolean z, C2O1<? super FrameTimingSequence, C2RN> c2o1) {
        C12060fs.A0P(c2o1, 1);
        this.screenshotsEnabled = z;
        this.onFrameTimingSequence = c2o1;
        this.isSupported = true;
        this.mainHandler = AnonymousClass002.A0X();
        ExecutorService executorServiceNewSingleThreadExecutor = Executors.newSingleThreadExecutor();
        C12060fs.A0L(executorServiceNewSingleThreadExecutor);
        this.encodingDispatcher = new C26711Or(executorServiceNewSingleThreadExecutor);
        this.lastFrameBuffer = new AtomicReference<>(null);
        this.encodingInProgress = AnonymousClass000.A11(false);
        this.frameMetricsListener = new Window.OnFrameMetricsAvailableListener() { // from class: X.1RC
            @Override // android.view.Window.OnFrameMetricsAvailableListener
            public final void onFrameMetricsAvailable(Window window, FrameMetrics frameMetrics, int i) {
                FrameTimingsObserver frameTimingsObserver = this.A00;
                if (frameTimingsObserver.isTracing) {
                    long metric = frameMetrics.getMetric(11);
                    long metric2 = metric + frameMetrics.getMetric(8);
                    Display display = window.getDecorView().getDisplay();
                    frameTimingsObserver.emitFrameTiming(metric, metric2, (long) (1.0E9f / (display != null ? display.getRefreshRate() : 60.0f)));
                }
            }
        };
    }

    private final void captureScreenshot(final int i, final int i2, final long j, final long j2, final long j3, final C2O1<? super C1RA, C2RN> c2o1) {
        Window window = this.currentWindow;
        if (window == null) {
            c2o1.ABE(null);
            return;
        }
        View decorView = window.getDecorView();
        C12060fs.A0L(decorView);
        final Bitmap bitmapCreateBitmap = Bitmap.createBitmap(decorView.getWidth(), decorView.getHeight(), Bitmap.Config.ARGB_8888);
        C12060fs.A0L(bitmapCreateBitmap);
        PixelCopy.request(window, bitmapCreateBitmap, new PixelCopy.OnPixelCopyFinishedListener() { // from class: X.1RB
            @Override // android.view.PixelCopy.OnPixelCopyFinishedListener
            public final void onPixelCopyFinished(int i3) {
                C2O1<C1RA, C2RN> c2o12;
                C1RA c1ra;
                if (i3 == 0) {
                    c2o12 = c2o1;
                    c1ra = new C1RA(bitmapCreateBitmap, i, i2, j, j2, j3);
                } else {
                    bitmapCreateBitmap.recycle();
                    c2o12 = c2o1;
                    c1ra = null;
                }
                c2o12.ABE(c1ra);
            }
        }, this.mainHandler);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void emitFrameEvent(int i, int i2, long j, long j2, byte[] bArr, long j3) {
        AbstractC30911e2.A03(new AnonymousClass1(null, bArr, i, i2, j, j2, j3), AbstractC11960fg.A01(AbstractC32351gh.A00));
    }

    public static /* synthetic */ void emitFrameEvent$default(FrameTimingsObserver frameTimingsObserver, int i, int i2, long j, long j2, byte[] bArr, long j3, int i3, Object obj) {
        if ((i3 & 32) != 0) {
            j3 = 0;
        }
        frameTimingsObserver.emitFrameEvent(i, i2, j, j2, bArr, j3);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void emitFrameTiming(long j, long j2, long j3) {
        int i = this.frameCounter;
        this.frameCounter = i + 1;
        int iMyTid = Process.myTid();
        if (this.screenshotsEnabled) {
            captureScreenshot(i, iMyTid, j, j2, j3, new C1R9(this, i, iMyTid, j, j2, j3));
        } else {
            emitFrameEvent(i, iMyTid, j, j2, null, j3);
        }
    }

    public static /* synthetic */ void emitFrameTiming$default(FrameTimingsObserver frameTimingsObserver, long j, long j2, long j3, int i, Object obj) {
        if ((i & 4) != 0) {
            j3 = 0;
        }
        frameTimingsObserver.emitFrameTiming(j, j2, j3);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void encodeFrame(C1RA c1ra) {
        AbstractC30911e2.A03(new C223712k(c1ra, this, null, 13), AbstractC11960fg.A01(this.encodingDispatcher));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final byte[] encodeScreenshot(Bitmap bitmap) throws Throwable {
        Bitmap bitmapCreateScaledBitmap;
        try {
            Window window = this.currentWindow;
            if (window == null) {
                return null;
            }
            int width = bitmap.getWidth();
            int height = bitmap.getHeight();
            float f = AnonymousClass002.A0Y(window.getContext()).density;
            bitmapCreateScaledBitmap = Bitmap.createScaledBitmap(bitmap, (int) ((width / f) * 1.0f), (int) ((height / f) * 1.0f), true);
            try {
                Bitmap.CompressFormat compressFormat = Build.VERSION.SDK_INT >= 30 ? Bitmap.CompressFormat.WEBP_LOSSY : Bitmap.CompressFormat.JPEG;
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream(SCREENSHOT_OUTPUT_SIZE_HINT);
                try {
                    bitmapCreateScaledBitmap.compress(compressFormat, 80, byteArrayOutputStream);
                    byte[] byteArray = byteArrayOutputStream.toByteArray();
                    byteArrayOutputStream.close();
                    bitmapCreateScaledBitmap.recycle();
                    return byteArray;
                } finally {
                }
            } catch (Exception unused) {
                if (bitmapCreateScaledBitmap != null) {
                    bitmapCreateScaledBitmap.recycle();
                }
                return null;
            } catch (Throwable th) {
                th = th;
                if (bitmapCreateScaledBitmap != null) {
                    bitmapCreateScaledBitmap.recycle();
                }
                throw th;
            }
        } catch (Exception unused2) {
            bitmapCreateScaledBitmap = null;
        } catch (Throwable th2) {
            th = th2;
            bitmapCreateScaledBitmap = null;
        }
    }

    public final void setCurrentWindow(Window window) {
        Window window2;
        if (!this.isSupported || this.currentWindow == window) {
            return;
        }
        Window window3 = this.currentWindow;
        if (window3 != null) {
            window3.removeOnFrameMetricsAvailableListener(this.frameMetricsListener);
        }
        this.currentWindow = window;
        if (!this.isTracing || (window2 = this.currentWindow) == null) {
            return;
        }
        window2.addOnFrameMetricsAvailableListener(this.frameMetricsListener, this.mainHandler);
    }

    public final void start() {
        if (this.isSupported) {
            this.frameCounter = 0;
            this.encodingInProgress.set(false);
            this.lastFrameBuffer.set(null);
            this.isTracing = true;
            long jNanoTime = System.nanoTime();
            emitFrameTiming(jNanoTime, jNanoTime, 0L);
            Window window = this.currentWindow;
            if (window != null) {
                window.addOnFrameMetricsAvailableListener(this.frameMetricsListener, this.mainHandler);
            }
        }
    }

    public final void stop() {
        if (this.isSupported) {
            this.isTracing = false;
            Window window = this.currentWindow;
            if (window != null) {
                window.removeOnFrameMetricsAvailableListener(this.frameMetricsListener);
            }
            this.mainHandler.removeCallbacksAndMessages(null);
            C1RA andSet = this.lastFrameBuffer.getAndSet(null);
            if (andSet != null) {
                andSet.A05.recycle();
            }
        }
    }
}
