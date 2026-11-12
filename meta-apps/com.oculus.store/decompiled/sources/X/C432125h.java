package X;

import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.ColorSpace;
import android.graphics.HardwareRenderer;
import android.graphics.Paint;
import android.graphics.RecordingCanvas;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.RenderNode;
import android.graphics.SurfaceTexture;
import android.media.ImageReader;
import android.os.Handler;
import android.os.HandlerThread;
import android.util.Log;
import android.view.Surface;
import android.view.TextureView;
import android.view.View;
import java.util.ArrayDeque;
import java.util.Iterator;
import java.util.Set;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.25h, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C432125h extends TextureView implements C26U {
    public static final ColorSpace A0T;
    public long A00;
    public HardwareRenderer.FrameRenderRequest A01;
    public Surface A02;
    public AnonymousClass262<?> A03;
    public boolean A04;
    public HardwareRenderer A05;
    public final Paint A06;
    public final Rect A07;
    public final Rect A08;
    public final Rect A09;
    public final Rect A0A;
    public final RenderNode A0B;
    public final Handler A0C;
    public final HandlerThread A0D;
    public final C432325j<C432825o> A0E;
    public final Object A0F;
    public final Object A0G;
    public final String A0H;
    public final ArrayDeque<C432225i> A0I;
    public final Set<Bitmap> A0J;
    public final Executor A0K;
    public final AtomicBoolean A0L;
    public volatile long A0M;
    public volatile SurfaceTexture A0N;
    public volatile ImageReader A0O;
    public volatile C432225i A0P;
    public volatile Boolean A0Q;
    public volatile C2O1<? super Boolean, C2RN> A0R;
    public volatile boolean A0S;

    static {
        ColorSpace colorSpace = ColorSpace.get(ColorSpace.Named.SRGB);
        C12060fs.A0L(colorSpace);
        A0T = colorSpace;
    }

    public /* synthetic */ C432125h(Context context) {
        super(context, null);
        this.A0H = "MultiViewSbsView";
        this.A0B = new RenderNode("MultiViewSbs");
        setSurfaceTextureListener(new TextureView.SurfaceTextureListener() { // from class: X.25g
            @Override // android.view.TextureView.SurfaceTextureListener
            public final void onSurfaceTextureAvailable(SurfaceTexture surfaceTexture, int i, int i2) {
                C12060fs.A0P(surfaceTexture, 0);
                C432125h c432125h = this.A00;
                ColorSpace colorSpace = C432125h.A0T;
                c432125h.A0N = surfaceTexture;
                Surface surface = new Surface(surfaceTexture);
                c432125h.A02 = surface;
                HardwareRenderer hardwareRenderer = new HardwareRenderer();
                hardwareRenderer.setSurface(surface);
                RenderNode renderNode = c432125h.A0B;
                hardwareRenderer.setContentRoot(renderNode);
                c432125h.A05 = hardwareRenderer;
                c432125h.A01 = hardwareRenderer.createRenderRequest();
                renderNode.setPosition(0, 0, i, i2);
                Handler handler = c432125h.A0C;
                final C432325j<C432825o> c432325j = c432125h.A0E;
                handler.post(new Runnable() { // from class: X.25p
                    public static final String __redex_internal_original_name = "MultiViewSideBySideView$1$onSurfaceTextureAvailable$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C432325j<C432825o> c432325j2 = c432325j;
                        c432325j2.A00 = null;
                        C432825o c432825o = c432325j2.A01;
                        if (c432825o != null) {
                            c432325j2.A01 = null;
                            c432325j2.A00(c432825o);
                        }
                    }
                });
            }

            @Override // android.view.TextureView.SurfaceTextureListener
            public final boolean onSurfaceTextureDestroyed(SurfaceTexture surfaceTexture) {
                C432125h c432125h = this.A00;
                c432125h.A0N = null;
                c432125h.A01 = null;
                HardwareRenderer hardwareRenderer = c432125h.A05;
                if (hardwareRenderer != null) {
                    hardwareRenderer.destroy();
                }
                c432125h.A05 = null;
                Surface surface = c432125h.A02;
                if (surface != null) {
                    surface.release();
                }
                c432125h.A02 = null;
                return true;
            }

            @Override // android.view.TextureView.SurfaceTextureListener
            public final void onSurfaceTextureSizeChanged(SurfaceTexture surfaceTexture, int i, int i2) {
                this.A00.A0B.setPosition(0, 0, i, i2);
            }

            @Override // android.view.TextureView.SurfaceTextureListener
            public final void onSurfaceTextureUpdated(SurfaceTexture surfaceTexture) {
            }
        });
        this.A0G = AnonymousClass000.A0b();
        this.A0J = AnonymousClass000.A0z();
        this.A0K = new Executor() { // from class: X.260
            @Override // java.util.concurrent.Executor
            public final void execute(Runnable runnable) {
                runnable.run();
            }
        };
        this.A08 = AnonymousClass000.A0G();
        this.A09 = AnonymousClass000.A0G();
        this.A0A = AnonymousClass000.A0G();
        this.A07 = AnonymousClass000.A0G();
        Paint paint = new Paint();
        paint.setFilterBitmap(true);
        this.A06 = paint;
        this.A0F = AnonymousClass000.A0b();
        this.A0I = AnonymousClass000.A0s();
        HandlerThread handlerThread = new HandlerThread("MvSbsRender");
        handlerThread.start();
        this.A0D = handlerThread;
        this.A0C = new Handler(handlerThread.getLooper());
        this.A0L = AnonymousClass000.A11(false);
        this.A0E = new C432325j<>(new C12780hR(this, 19), new C18580tQ(this, 4), C432425k.A00, new C18580tQ(this, 5));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void A08() {
        synchronized (this.A0F) {
            ArrayDeque<C432225i> arrayDeque = this.A0I;
            Iterator<C432225i> it = arrayDeque.iterator();
            while (it.hasNext()) {
                C432225i next = it.next();
                next.A01.recycle();
                next.A02.recycle();
                next.A03.close();
                next.A04.close();
                next.A05.close();
            }
            arrayDeque.clear();
            this.A0P = null;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:28:0x0052, code lost:
    
        if (r2 != 0) goto L29;
     */
    /* JADX WARN: Removed duplicated region for block: B:35:0x006a A[PHI: r9 r11
  0x006a: PHI (r9v3 android.graphics.Bitmap) = 
  (r9v0 android.graphics.Bitmap)
  (r9v0 android.graphics.Bitmap)
  (r9v5 android.graphics.Bitmap)
  (r9v5 android.graphics.Bitmap)
 binds: [B:34:0x0069, B:16:0x002f, B:28:0x0052, B:23:0x0045] A[DONT_GENERATE, DONT_INLINE]
  0x006a: PHI (r11v3 android.hardware.HardwareBuffer) = 
  (r11v0 android.hardware.HardwareBuffer)
  (r11v4 android.hardware.HardwareBuffer)
  (r11v4 android.hardware.HardwareBuffer)
  (r11v4 android.hardware.HardwareBuffer)
 binds: [B:34:0x0069, B:16:0x002f, B:28:0x0052, B:23:0x0045] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final /* synthetic */ void A0B(final X.C432125h r13) {
        /*
            Method dump skipped, instructions count: 252
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C432125h.A0B(X.25h):void");
    }

    public static final /* synthetic */ void A0D(C432125h c432125h) {
        synchronized (c432125h.A0G) {
            Set<Bitmap> set = c432125h.A0J;
            Iterator<Bitmap> it = set.iterator();
            while (it.hasNext()) {
                it.next().recycle();
            }
            set.clear();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r5v0, types: [android.graphics.RenderNode] */
    /* JADX WARN: Type inference failed for: r5v2, types: [java.lang.Object] */
    public static final /* synthetic */ boolean A0F(final C432825o c432825o, final C432125h c432125h) {
        Set<Bitmap> set;
        HardwareRenderer.FrameRenderRequest frameRenderRequest = c432125h.A01;
        if (frameRenderRequest == null) {
            c432825o.A00();
        } else {
            final Bitmap bitmap = c432825o.A01;
            final Bitmap bitmap2 = c432825o.A00;
            RenderNode renderNode = c432125h.A0B;
            RecordingCanvas recordingCanvasBeginRecording = renderNode.beginRecording();
            C12060fs.A0L(recordingCanvasBeginRecording);
            try {
                if (bitmap2 != null) {
                    boolean z = c432825o.A02;
                    Bitmap bitmap3 = bitmap2;
                    if (z) {
                        bitmap3 = bitmap;
                    }
                    Rect rect = c432125h.A09;
                    Paint paint = c432125h.A06;
                    recordingCanvasBeginRecording.drawBitmap(bitmap3, (Rect) null, rect, paint);
                    Bitmap bitmap4 = bitmap;
                    if (z) {
                        bitmap4 = bitmap2;
                    }
                    recordingCanvasBeginRecording.drawBitmap(bitmap4, (Rect) null, c432125h.A0A, paint);
                } else {
                    recordingCanvasBeginRecording.drawBitmap(bitmap, (Rect) null, c432125h.A08, c432125h.A06);
                }
                renderNode.endRecording();
                renderNode = c432125h.A0G;
                synchronized (renderNode) {
                    set = c432125h.A0J;
                    set.add(bitmap);
                    if (bitmap2 != null) {
                        set.add(bitmap2);
                    }
                }
                try {
                    if ((frameRenderRequest.setVsyncTime(System.nanoTime()).setWaitForPresent(false).setFrameCommitCallback(c432125h.A0K, new Runnable() { // from class: X.25l
                        public static final String __redex_internal_original_name = "MultiViewSideBySideView$paintToSurface$syncResult$1";

                        @Override // java.lang.Runnable
                        public final void run() {
                            C432125h c432125h2 = c432125h;
                            c432125h2.A0B.discardDisplayList();
                            Object obj = c432125h2.A0G;
                            Bitmap bitmap5 = bitmap;
                            Bitmap bitmap6 = bitmap2;
                            synchronized (obj) {
                                Set set2 = c432125h2.A0J;
                                set2.remove(bitmap5);
                                if (bitmap6 != null) {
                                    set2.remove(bitmap6);
                                }
                            }
                            c432825o.A00();
                        }
                    }).syncAndDraw() & 8) == 0) {
                        return true;
                    }
                } catch (Exception e) {
                    synchronized (renderNode) {
                        set.remove(bitmap);
                        if (bitmap2 != null) {
                            set.remove(bitmap2);
                        }
                        c432825o.A00();
                        Log.e(c432125h.A0H, "HardwareRenderer failed to draw", e);
                        return false;
                    }
                }
            } catch (Throwable th) {
                renderNode.endRecording();
                throw th;
            }
        }
        return false;
    }

    public final Surface A0G(int i, int i2) {
        this.A0Q = null;
        ImageReader imageReaderNewInstance = this.A0O;
        if (imageReaderNewInstance == null) {
            imageReaderNewInstance = ImageReader.newInstance(i, i2, 34, 6, 256L);
            C12060fs.A0L(imageReaderNewInstance);
            imageReaderNewInstance.setOnImageAvailableListener(new ImageReader.OnImageAvailableListener() { // from class: X.25y
                @Override // android.media.ImageReader.OnImageAvailableListener
                public final void onImageAvailable(ImageReader imageReader) {
                    C432125h.A0B(this.A00);
                }
            }, this.A0C);
            this.A0O = imageReaderNewInstance;
        }
        Surface surface = imageReaderNewInstance.getSurface();
        C12060fs.A0L(surface);
        return surface;
    }

    public final void A0H() {
        if (this.A0L.compareAndSet(false, true)) {
            this.A0S = false;
            final ImageReader imageReader = this.A0O;
            this.A0O = null;
            Runnable runnable = new Runnable() { // from class: X.25m
                public static final String __redex_internal_original_name = "MultiViewSideBySideView$release$cleanup$1";

                @Override // java.lang.Runnable
                public final void run() {
                    ImageReader imageReader2 = imageReader;
                    if (imageReader2 != null) {
                        imageReader2.close();
                    }
                    C432125h c432125h = this;
                    C432125h.A0D(c432125h);
                    c432125h.A08();
                    C432325j c432325j = c432125h.A0E;
                    Frame frame = c432325j.A01;
                    if (frame != 0) {
                        c432325j.A02.ABE(frame);
                    }
                    c432325j.A01 = null;
                    c432125h.A0D.quitSafely();
                }
            };
            if (this.A0C.post(runnable)) {
                return;
            }
            runnable.run();
        }
    }

    public final void A0I() {
        if (this.A0S) {
            return;
        }
        this.A0S = true;
    }

    public final void A0J() {
        this.A0S = false;
        this.A0C.post(new Runnable() { // from class: X.25z
            public static final String __redex_internal_original_name = "MultiViewSideBySideView$stopLoop$1";

            @Override // java.lang.Runnable
            public final void run() {
                C432125h.A0D(this.A00);
            }
        });
    }

    @Override // X.C26U
    public final boolean A48(Canvas canvas, RectF rectF, EnumC431925f enumC431925f) {
        Bitmap bitmap;
        boolean zA0e = C12060fs.A0e(canvas, enumC431925f);
        C12060fs.A0P(rectF, 2);
        synchronized (this.A0F) {
            C432225i c432225i = this.A0P;
            if (c432225i == null) {
                return false;
            }
            int iOrdinal = enumC431925f.ordinal();
            if (iOrdinal == 0) {
                bitmap = c432225i.A01;
            } else {
                if (iOrdinal != zA0e) {
                    throw C03580Fe.A00();
                }
                bitmap = c432225i.A02;
            }
            Rect rect = this.A07;
            rect.set((int) rectF.left, (int) rectF.top, (int) rectF.right, (int) rectF.bottom);
            canvas.drawBitmap(bitmap, (Rect) null, rect, this.A06);
            return zA0e;
        }
    }

    @Override // X.C26U
    public final boolean AAs() {
        return AnonymousClass000.A1V(this.A0P);
    }

    @Override // X.C26U
    public int getContentHeight() {
        Bitmap bitmap;
        C432225i c432225i = this.A0P;
        if (c432225i == null || (bitmap = c432225i.A01) == null) {
            return 0;
        }
        return bitmap.getHeight();
    }

    @Override // X.C26U
    public long getContentVersion() {
        return this.A0M;
    }

    @Override // X.C26U
    public int getContentWidth() {
        Bitmap bitmap;
        C432225i c432225i = this.A0P;
        if (c432225i == null || (bitmap = c432225i.A01) == null) {
            return 0;
        }
        return bitmap.getWidth();
    }

    public final C2O1<Boolean, C2RN> getOnDirectStereoFrame() {
        return this.A0R;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.view.TextureView, android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
        Object parent = getParent();
        while (true) {
            if (parent == null || !(parent instanceof View)) {
                break;
            }
            View view = (View) parent;
            if (view == 0) {
                break;
            }
            if (view instanceof InterfaceC433725x) {
                AnonymousClass262<?> delegate = ((InterfaceC433725x) view).getDelegate();
                if (delegate != null) {
                    this.A03 = delegate;
                    if (delegate.A06 != this) {
                        delegate.A06 = this;
                        AnonymousClass262.A05(delegate);
                    }
                }
            } else {
                parent = view.getParent();
            }
        }
        A0I();
    }

    @Override // android.view.View
    public final void onDetachedFromWindow() {
        A0J();
        AnonymousClass262<?> anonymousClass262 = this.A03;
        if (anonymousClass262 != null && anonymousClass262.A06 != null) {
            anonymousClass262.A06 = null;
            AnonymousClass262.A05(anonymousClass262);
        }
        this.A03 = null;
        A08();
        super.onDetachedFromWindow();
    }

    @Override // android.view.TextureView, android.view.View
    public final void onSizeChanged(int i, int i2, int i3, int i4) {
        super.onSizeChanged(i, i2, i3, i4);
        int i5 = i / 2;
        this.A08.set(0, 0, i, i2);
        this.A09.set(0, 0, i5, i2);
        this.A0A.set(i5, 0, i, i2);
    }

    public final void setOnDirectStereoFrame(C2O1<? super Boolean, C2RN> c2o1) {
        this.A0R = c2o1;
    }
}
