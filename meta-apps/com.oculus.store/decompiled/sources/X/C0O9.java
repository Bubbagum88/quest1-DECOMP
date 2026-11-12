package X;

import android.content.Context;
import android.graphics.SurfaceTexture;
import android.net.Uri;
import android.os.Bundle;
import android.os.Handler;
import android.os.Message;
import android.os.Messenger;
import android.os.RemoteException;
import android.os.SystemClock;
import android.util.Log;
import android.util.LruCache;
import android.util.Pair;
import android.util.Size;
import android.view.Surface;
import android.view.SurfaceView;
import android.view.TextureView;
import android.view.View;
import android.widget.FrameLayout;
import android.widget.ImageView;
import com.facebook.common.callercontext.CallerContext;
import com.facebook.debug.tracer.Tracer;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;
import com.facebook.video.heroplayer.ipc.AudioFocusLossSettings;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.0O9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0O9 extends FrameLayout implements InterfaceC11790fN, InterfaceC06060Pe, InterfaceC11270eU, InterfaceC03620Fk {
    public float A00;
    public SurfaceTexture A01;
    public SurfaceTexture A02;
    public SurfaceView A03;
    public TextureView A04;
    public ImageView A05;
    public C019708v A06;
    public C432125h A07;
    public C11240eR A08;
    public C16050nx A09;
    public TextureViewSurfaceTextureListenerC05800Oe A0A;
    public Integer A0B;
    public String A0C;
    public String A0D;
    public String A0E;
    public String A0F;
    public WeakReference<Surface> A0G;
    public C1Hd<C2RN> A0H;
    public C2O1<? super Float, C2RN> A0I;
    public C2O1<? super String, C2RN> A0J;
    public C2O2<? super Integer, ? super String, C2RN> A0K;
    public InterfaceC17130qB A0L;
    public boolean A0M;
    public boolean A0N;
    public boolean A0O;
    public boolean A0P;
    public boolean A0Q;
    public boolean A0R;
    public boolean A0S;
    public boolean A0T;
    public C0FX A0U;
    public InterfaceC05440Mt A0V;
    public C0OF A0W;
    public C0OG A0X;
    public Boolean A0Y;
    public boolean A0Z;
    public boolean A0a;
    public final long A0b;
    public final C0E3 A0c;
    public final C11780fM A0d;
    public final C06050Pd<C0OT> A0e;
    public final C06050Pd<C002200u> A0f;
    public final C06050Pd<Float> A0g;
    public final C06050Pd<C12230gM<Long, Long>> A0h;
    public final C06050Pd<Size> A0i;
    public final C06050Pd<C0OC> A0j;
    public final C06050Pd<Float> A0k;
    public final C0OQ A0l;
    public final C0FT A0m;
    public final C0FU A0n;
    public final Runnable A0o;
    public final AtomicBoolean A0p;
    public final AtomicLong A0q;
    public final boolean A0r;
    public final boolean A0s;
    public final C0F8 A0t;
    public final C03610Fi A0u;
    public final C05470Mw A0v;
    public final InterfaceC31911fw A0w;
    public volatile long A0x;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0O9(final Context context, final C08G c08g, C08H c08h, C07N c07n, C11240eR c11240eR, boolean z) {
        super(context, null);
        C12060fs.A0P(context, 0);
        this.A08 = c11240eR;
        this.A0r = z;
        this.A0s = true;
        this.A0B = C1VU.A00;
        this.A0w = new C31671fY(null);
        this.A0d = new C11780fM(this, this);
        C05470Mw c05470Mw = new C05470Mw(c08g != null ? new C0NF() { // from class: X.0OW
            /* JADX WARN: Multi-variable type inference failed */
            /* JADX WARN: Removed duplicated region for block: B:94:0x0138  */
            /* JADX WARN: Type inference failed for: r9v0, types: [java.util.AbstractCollection, java.util.ArrayList] */
            /* JADX WARN: Type inference failed for: r9v1, types: [X.0hc] */
            /* JADX WARN: Type inference failed for: r9v2, types: [java.util.List] */
            /* JADX WARN: Type inference failed for: r9v3 */
            /* JADX WARN: Type inference failed for: r9v4, types: [java.util.AbstractCollection, java.util.ArrayList] */
            /* JADX WARN: Type inference failed for: r9v5, types: [java.util.AbstractCollection, java.util.ArrayList] */
            /* JADX WARN: Type inference failed for: r9v6, types: [java.util.AbstractCollection, java.util.ArrayList] */
            @Override // X.C0NF
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void ACI(java.lang.String r12, java.util.Map<java.lang.String, ? extends java.lang.Object> r13) {
                /*
                    Method dump skipped, instructions count: 368
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C0OW.ACI(java.lang.String, java.util.Map):void");
            }
        } : new C0NF(context) { // from class: X.0tW
            public final Context A00;

            {
                this.A00 = context;
            }

            @Override // X.C0NF
            public final void ACI(String str, Map<String, ? extends Object> map) {
                C12060fs.A0P(str, 0);
                C12060fs.A0P(map, 1);
                InterfaceC18640tX interfaceC18640tXA00 = AbstractC18690tc.A00(str);
                for (Map.Entry<String, ? extends Object> entry : map.entrySet()) {
                    interfaceC18640tXA00.ALh(entry.getValue(), entry.getKey());
                }
                AbstractC18700td.A00(this.A00).AKd(interfaceC18640tXA00, true);
                interfaceC18640tXA00.A78();
            }
        });
        this.A0v = c05470Mw;
        this.A0u = new C03610Fi();
        this.A0m = new C0FT();
        this.A0n = new C0FU();
        HeroPlayerSetting heroPlayerSetting = c07n.A0M;
        this.A0b = heroPlayerSetting.releaseSurfaceBlockTimeoutMS;
        this.A0q = new AtomicLong();
        this.A00 = -1.0f;
        Float fValueOf = Float.valueOf(1.0f);
        C06050Pd<Float> c06050Pd = new C06050Pd<>(fValueOf);
        this.A0k = c06050Pd;
        C06050Pd<Float> c06050Pd2 = new C06050Pd<>(fValueOf);
        this.A0g = c06050Pd2;
        C06050Pd<C0OC> c06050Pd3 = new C06050Pd<>(C0OC.A07);
        this.A0j = c06050Pd3;
        C06050Pd<C002200u> c06050Pd4 = new C06050Pd<>(null);
        this.A0f = c06050Pd4;
        C06050Pd<C0OT> c06050Pd5 = new C06050Pd<>(null);
        this.A0e = c06050Pd5;
        C0OQ c0oq = new C0OQ();
        this.A0l = c0oq;
        this.A0h = new C06050Pd<>(new C12230gM(0L, 0L));
        C06050Pd<Size> c06050Pd6 = new C06050Pd<>(new Size(0, 0));
        this.A0i = c06050Pd6;
        this.A0p = new AtomicBoolean(false);
        this.A0X = C0OG.A04;
        this.A0W = C0OF.A03;
        this.A0M = true;
        this.A0a = true;
        C11240eR c11240eR2 = this.A08;
        if (c11240eR2 != null) {
            c11240eR2.A00(this);
        }
        C06050Pd c06050Pd7 = new C06050Pd(0L);
        AtomicInteger atomicInteger = C0E3.A0k;
        C0OA c0oa = new C0OA(c06050Pd3, c06050Pd7, c06050Pd6, c06050Pd4, c06050Pd5, new C18750ti(c0oq, 5), new C14960lk(this, 1));
        HashSet hashSet = new HashSet(2);
        hashSet.add(new InterfaceC05500Mz[]{c05470Mw}[0]);
        C0E3 c0e3 = new C0E3(c0oa, c07n, heroPlayerSetting, hashSet);
        this.A0c = c0e3;
        c06050Pd.A01(this, new C18580tQ(this, 7));
        c06050Pd2.A01(this, new C18580tQ(this, 8));
        c06050Pd3.A01(this, new C18580tQ(this, 9));
        c06050Pd6.A01(this, new C14540ks(this, 40));
        c06050Pd7.A01(this, new C14540ks(this, 41));
        this.A0o = new Runnable() { // from class: X.0OI
            public static final String __redex_internal_original_name = "OCHeroVideoPlayer$8";

            @Override // java.lang.Runnable
            public final void run() {
                C0O9 c0o9 = this.A00;
                c0o9.A0p.set(false);
                if (c0o9.A0c.A0M()) {
                    C0O9.A08(c0o9);
                }
            }
        };
        C0FF c0ff = heroPlayerSetting.loggerSDKConfig;
        if (!c0ff.mEnabled || c08h == null) {
            this.A0t = null;
            return;
        }
        C18150sE c18150sE = new C18150sE();
        C0F8 c0f8 = new C0F8(c08h.A00, c18150sE, new C0F6(c0e3), new C0FA(c18150sE, c0ff), new C03590Ff(QuickPerformanceLoggerProvider.getQPLInstance()), c0ff);
        this.A0t = c0f8;
        synchronized (c0e3.A0K) {
            c0e3.A0c = c0f8;
        }
        c0e3.A0G.A00.add(c0f8);
    }

    /* JADX WARN: Removed duplicated region for block: B:23:0x0047  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Integer A00(X.C0O9 r5, boolean r6) {
        /*
            if (r6 == 0) goto L9
            X.25h r0 = r5.A07
            if (r0 != 0) goto L9
            r5.A02()
        L9:
            X.25h r4 = r5.A07
            java.lang.String r3 = "OCHeroVideoPlayer"
            if (r4 != 0) goto L1d
            X.0OF r1 = r5.A0W
            X.0OF r0 = X.C0OF.A02
            if (r1 != r0) goto L65
            java.lang.String r0 = "Unable to recreate MULTI_VIEW_SBS view for surface reattach"
        L17:
            android.util.Log.e(r3, r0)
            java.lang.Integer r0 = X.C1VU.A0C
            return r0
        L1d:
            X.0Pd<android.util.Size> r0 = r5.A0i
            T r2 = r0.A00
            android.util.Size r2 = (android.util.Size) r2
            int r0 = r2.getWidth()
            if (r0 <= 0) goto L65
            int r0 = r2.getHeight()
            if (r0 <= 0) goto L65
            int r1 = r2.getWidth()
            int r0 = r2.getHeight()
            android.view.Surface r1 = r4.A0G(r1, r0)
            if (r6 != 0) goto L47
            java.lang.ref.WeakReference<android.view.Surface> r0 = r5.A0G
            if (r0 == 0) goto L60
            java.lang.Object r0 = r0.get()
        L45:
            if (r0 == r1) goto L4a
        L47:
            A04(r1, r5)
        L4a:
            java.lang.ref.WeakReference<android.view.Surface> r0 = r5.A0G
            if (r0 == 0) goto L62
            java.lang.Object r0 = r0.get()
            android.view.Surface r0 = (android.view.Surface) r0
            if (r0 == 0) goto L62
            boolean r1 = r0.isValid()
            r0 = 1
            if (r1 != r0) goto L62
            java.lang.Integer r0 = X.C1VU.A00
            return r0
        L60:
            r0 = 0
            goto L45
        L62:
            java.lang.String r0 = "MULTI_VIEW_SBS surface is invalid after reattach"
            goto L17
        L65:
            java.lang.Integer r0 = X.C1VU.A01
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0O9.A00(X.0O9, boolean):java.lang.Integer");
    }

    private final void A01() {
        View view = this.A04;
        if (view != null) {
            removeView(view);
        }
        View view2 = this.A03;
        if (view2 != null) {
            removeView(view2);
        }
        C432125h c432125h = this.A07;
        if (c432125h != null) {
            removeView(c432125h);
            c432125h.A0H();
        }
        InterfaceC05440Mt interfaceC05440Mt = this.A0V;
        if (interfaceC05440Mt != null) {
            this.A0c.A0G.A00.remove(interfaceC05440Mt);
        }
        this.A0V = null;
        this.A03 = null;
        this.A04 = null;
        this.A07 = null;
        this.A0G = null;
    }

    /* JADX WARN: Removed duplicated region for block: B:37:0x0094  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A02() {
        /*
            Method dump skipped, instructions count: 258
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0O9.A02():void");
    }

    private final void A03() {
        if (this.A06 != null) {
            C0E3 c0e3 = this.A0c;
            if (c0e3.A0M() || this.A0T) {
                return;
            }
            C0OC c0oc = this.A0j.A00;
            if (c0oc == C0OC.A06 || c0oc == C0OC.A07) {
                this.A0l.A00 = true;
                c0e3.A0F();
                C0E3.A04(c0e3);
                A09(this, 0.0f, false);
            }
        }
    }

    public static final void A04(Surface surface, C0O9 c0o9) {
        boolean z;
        c0o9.A0G = new WeakReference<>(surface);
        C0E3 c0e3 = c0o9.A0c;
        C0E3.A0A(c0e3, "setSurface %x", Integer.valueOf(surface == null ? 0 : surface.hashCode()));
        C05N c05n = c0e3.A05.gen;
        if (c05n == null || !c05n.count_queued_surface_in_attach_guard) {
            z = false;
        } else {
            z = true;
            c0e3.A0R.set(surface);
        }
        if (!C0E3.A0B(c0e3.A0D.obtainMessage(6, new Object[]{surface, -1, -1, null}), c0e3) && z) {
            C04G.A00(surface, null, c0e3.A0R);
        }
        C0E3.A0j.add(surface);
        if (c0o9.A0M) {
            c0o9.A0n.A00(C1VU.A00);
            c0e3.A0F();
        } else if (c0o9.A0Z) {
            c0o9.A03();
        }
    }

    public static final void A05(C0O9 c0o9) {
        C06050Pd<Size> c06050Pd = c0o9.A0i;
        if (c06050Pd.A00.getWidth() == 0 || c06050Pd.A00.getHeight() == 0) {
            return;
        }
        View view = c0o9.A04;
        if (view == null && (view = c0o9.A03) == null && (view = c0o9.A07) == null) {
            return;
        }
        View view2 = view;
        int iOrdinal = c0o9.A0X.ordinal();
        float f = 1.0f;
        if (iOrdinal == 0 || iOrdinal == 1) {
            float width = c06050Pd.A00.getWidth() / c06050Pd.A00.getHeight();
            float width2 = c0o9.getWidth() / c0o9.getHeight();
            float f2 = width / width2;
            if (Math.abs(f2) <= Float.MAX_VALUE && f2 != 0.0f) {
                if (c0o9.A0X != C0OG.A03 ? width <= width2 : width > width2) {
                    view2.setScaleX(f2);
                } else {
                    view2.setScaleX(1.0f);
                    f = 1.0f / f2;
                }
                view2.setScaleY(f);
            }
            C0OG c0og = c0o9.A0X;
            StringBuilder sb = new StringBuilder("Invalid aspect ratio ");
            sb.append(f2);
            sb.append(" while fitting to ");
            sb.append(c0og);
            sb.append(" resize mode. Falling back to SCALE fit.");
            Log.e("OCHeroVideoPlayer", sb.toString());
        } else if (iOrdinal != 2) {
            throw new C03580Fe();
        }
        view2.setScaleX(1.0f);
        view2.setScaleY(f);
    }

    public static final void A06(C0O9 c0o9) {
        String str;
        String str2;
        Uri uriABE;
        LruCache lruCache;
        if (!c0o9.A0s) {
            C16050nx c16050nx = c0o9.A09;
            if (c16050nx == null || (str = c0o9.A0E) == null) {
                return;
            }
            C29B hierarchy = c16050nx.getHierarchy();
            C2TF placeholderScaleType = c0o9.getPlaceholderScaleType();
            AbstractC28951ad.A02(placeholderScaleType, "Scale type cannot be null");
            C29Y c29yA02 = C29B.A02(hierarchy);
            if (!C2BI.A00(c29yA02.A03, placeholderScaleType)) {
                c29yA02.A03 = placeholderScaleType;
                C29Y.A00(c29yA02);
                c29yA02.invalidateSelf();
            }
            boolean zA00 = c0o9.A0j.A00.A00();
            c16050nx.setVisibility(zA00 ? 0 : 8);
            if (zA00) {
                if ("OCHeroVideoPlayer".isEmpty()) {
                    throw new IllegalArgumentException("callingClassName for the CallerContext cannot be null nor empty.");
                }
                c16050nx.setImageURI(str, new CallerContext(null, "OCHeroVideoPlayer"));
                return;
            }
            return;
        }
        ImageView imageView = c0o9.A05;
        if (imageView == null || (str2 = c0o9.A0E) == null) {
            return;
        }
        boolean zA002 = c0o9.A0j.A00.A00();
        imageView.setVisibility(zA002 ? 0 : 8);
        if (zA002) {
            C29I c29i = new C29I(C29H.A0e);
            ((C29R) c29i).A09 = true;
            ((C29R) c29i).A01 = c0o9.getPlaceholderScaleType();
            if (c0o9.getWidth() > 0 && c0o9.getHeight() > 0) {
                ((C29R) c29i).A05 = new C39671u6(c0o9.getWidth(), c0o9.getHeight());
            }
            InterfaceC16980pn interfaceC16980pn = AbstractC08170Xp.A01;
            LruCache lruCache2 = (LruCache) interfaceC16980pn.getValue();
            if ((lruCache2 == null || (uriABE = (Uri) lruCache2.get(str2)) == null) && (uriABE = AbstractC08170Xp.A00.ABE(str2)) != null && (lruCache = (LruCache) interfaceC16980pn.getValue()) != null) {
                lruCache.put(str2, uriABE);
            }
            C2DS c2dsA00 = AbstractC08170Xp.A00(uriABE);
            C29H c29h = new C29H(c29i);
            if ("OCHeroVideoPlayer".isEmpty()) {
                throw new IllegalArgumentException("callingClassName for the CallerContext cannot be null nor empty.");
            }
            C29L.A02(imageView, null, c29h, c2dsA00, new CallerContext(null, "OCHeroVideoPlayer"));
        }
    }

    public static final void A07(C0O9 c0o9) {
        final C1SZ c1sz;
        TextureViewSurfaceTextureListenerC05800Oe textureViewSurfaceTextureListenerC05800Oe = c0o9.A0A;
        if (textureViewSurfaceTextureListenerC05800Oe == null || (c1sz = textureViewSurfaceTextureListenerC05800Oe.A08) == null) {
            return;
        }
        c1sz.A05(new Runnable() { // from class: X.1SV
            public static final String __redex_internal_original_name = "SpatializerAdaptorClient$updateProperty$3";

            @Override // java.lang.Runnable
            public final void run() throws RemoteException {
                C1SZ c1sz2 = c1sz;
                String str = C1SZ.A0B;
                Messenger messenger = ((C1SR) c1sz2).A00;
                if (messenger == null) {
                    Log.w(C1SZ.A0B, "Cannot update property: not connected to service");
                    return;
                }
                try {
                    Message messageObtain = Message.obtain((Handler) null, 7);
                    Bundle bundleA0J = AnonymousClass000.A0J();
                    bundleA0J.putInt("property_id", 8);
                    bundleA0J.putBoolean("property_value_bool", true);
                    messageObtain.setData(bundleA0J);
                    messageObtain.replyTo = ((C1SR) c1sz2).A06;
                    messenger.send(messageObtain);
                } catch (Exception e) {
                    Log.e(C1SZ.A0B, "Failed to send property update", e);
                }
            }
        });
    }

    public static final void A08(C0O9 c0o9) {
        String str;
        long videoDurationMs = c0o9.getVideoDurationMs();
        if (videoDurationMs <= 0 && (str = c0o9.A0C) != null && c0o9.A0L == null && !c0o9.A0P) {
            c0o9.A0P = true;
            long j = c0o9.A0q.get();
            AbstractC32091gH abstractC32091gH = AbstractC32351gh.A00;
            c0o9.A0L = AbstractC30911e2.A01(C1VU.A00, ExecutorC32081gG.A01, new AnonymousClass106(c0o9, str, null, j), c0o9);
        }
        c0o9.A0h.A02(new C12230gM<>(Long.valueOf(c0o9.A0c.A0D()), Long.valueOf(videoDurationMs)));
        if (c0o9.A0p.getAndSet(true)) {
            return;
        }
        c0o9.postDelayed(c0o9.A0o, 500L);
    }

    /* JADX WARN: Removed duplicated region for block: B:29:0x00ab  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0012  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A09(X.C0O9 r16, float r17, boolean r18) {
        /*
            r1 = r16
            A07(r1)
            r0 = r17
            int r10 = (int) r0
            r17 = r18 ^ 1
            if (r18 != 0) goto L12
            boolean r0 = r1.A0a
            r16 = 1
            if (r0 != 0) goto L14
        L12:
            r16 = 0
        L14:
            X.0E3 r9 = r1.A0c
            java.lang.String r13 = ""
            r11 = 0
            r8 = 4
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r1 = r9.A05
            boolean r0 = r1.enableBufferAwareJumpSeek
            if (r0 == 0) goto Lab
            if (r17 == 0) goto Lab
            long r2 = r9.A0D()
            long r5 = (long) r10
            int r0 = (r5 > r2 ? 1 : (r5 == r2 ? 0 : -1))
            if (r0 <= 0) goto Lab
            int r12 = r1.jumpSeekPosLeftoverBufferDurationMs
            int r7 = r1.jumpSeekReductionFactorPct
            long r0 = r5 - r2
            int r4 = (int) r0
            java.util.concurrent.atomic.AtomicReference<X.005> r0 = r9.A0S
            java.lang.Object r3 = r0.get()
            X.005 r3 = (X.AnonymousClass005) r3
            long r0 = r9.A0Y
            r14 = 0
            int r2 = (r0 > r14 ? 1 : (r0 == r14 ? 0 : -1))
            boolean r0 = X.AnonymousClass002.A1I(r2)
            if (r0 == 0) goto La8
            if (r3 == 0) goto La8
            long r2 = r3.A0E
        L4a:
            long r2 = r2 - r5
            long r0 = (long) r12
            int r5 = (r2 > r0 ? 1 : (r2 == r0 ? 0 : -1))
            if (r5 >= 0) goto Lab
            int r4 = r4 * r7
            int r0 = r4 / 100
            int r2 = X.AnonymousClass000.A02(r10, r0, r11)
        L57:
            java.lang.Integer r1 = java.lang.Integer.valueOf(r10)
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r17)
            java.lang.Object[] r1 = new java.lang.Object[]{r1, r0}
            java.lang.String r0 = "seekTo: seekTimeMsWithPreview: %d, jumpSeek: %s"
            X.C0E3.A0A(r9, r0, r1)
            long r0 = (long) r2
            r9.A0Z = r0
            java.util.concurrent.atomic.AtomicLong r0 = X.C0E3.A0l
            long r0 = r0.incrementAndGet()
            r9.A0a = r0
            long r0 = android.os.SystemClock.elapsedRealtime()
            r9.A0b = r0
            android.os.Handler r6 = r9.A0D
            long r0 = r9.A0Z
            java.lang.Long r5 = java.lang.Long.valueOf(r0)
            long r0 = r9.A0a
            java.lang.Long r4 = java.lang.Long.valueOf(r0)
            r2 = 1
            if (r16 == 0) goto La5
            r0 = 1
        L8d:
            java.lang.Long r1 = java.lang.Long.valueOf(r0)
            if (r18 != 0) goto L95
            r2 = 0
        L95:
            java.lang.Long r0 = java.lang.Long.valueOf(r2)
            java.lang.Object[] r0 = new java.lang.Object[]{r5, r4, r1, r0, r13}
            android.os.Message r0 = r6.obtainMessage(r8, r0)
            X.C0E3.A0B(r0, r9)
            return
        La5:
            r0 = 0
            goto L8d
        La8:
            r2 = 0
            goto L4a
        Lab:
            r2 = r10
            goto L57
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0O9.A09(X.0O9, float, boolean):void");
    }

    private final C2TF getPlaceholderScaleType() {
        int iOrdinal = this.A0X.ordinal();
        if (iOrdinal == 0) {
            return C2TF.A05;
        }
        if (iOrdinal == 1) {
            return C2TF.A01;
        }
        if (iOrdinal == 2) {
            return C2TF.A09;
        }
        throw new C03580Fe();
    }

    private final void setRequest(C08Y c08y) throws NumberFormatException {
        String str;
        int i;
        Long l;
        this.A0q.incrementAndGet();
        InterfaceC17130qB interfaceC17130qB = this.A0L;
        if (interfaceC17130qB != null) {
            interfaceC17130qB.A2P(null);
        }
        this.A0L = null;
        this.A0C = null;
        this.A0x = 0L;
        this.A0P = false;
        String str2 = c08y.A0B;
        String scheme = AbstractC05680Ns.A00(str2).getScheme();
        String str3 = str2;
        String str4 = c08y.A08;
        if (!"hzos_gallery".equals(str4) || ((scheme == null || !scheme.equalsIgnoreCase("content")) && (scheme == null || !scheme.equalsIgnoreCase("file")))) {
            str3 = null;
        }
        this.A0C = str3;
        C03610Fi c03610Fi = this.A0u;
        synchronized (c03610Fi) {
            Tracer.A01("LoggerValidationTokenProvider.resetToken");
            try {
                c03610Fi.A00 = AbstractC19650vI.A00().toString();
            } finally {
            }
        }
        C019708v c019708vA01 = C08X.A01(c08y);
        this.A06 = c019708vA01;
        C03T c03t = C03T.IN_PLAY;
        C010304s c010304s = new C010304s();
        AudioFocusLossSettings audioFocusLossSettings = new AudioFocusLossSettings();
        ArrayList arrayList = new ArrayList();
        ArrayList arrayList2 = new ArrayList();
        boolean z = false;
        ArrayList arrayList3 = new ArrayList();
        boolean z2 = c08y.A00;
        synchronized (c03610Fi) {
            str = c03610Fi.A00;
            if (str == null) {
                str = "";
            }
        }
        boolean z3 = this.A0Q;
        Integer num = c08y.A04;
        int iIntValue = num != null ? num.intValue() : 0;
        Integer num2 = c08y.A03;
        int iIntValue2 = num2 != null ? num2.intValue() : -1;
        Integer num3 = c08y.A02;
        int iIntValue3 = num3 != null ? num3.intValue() : -1;
        C12060fs.A0P(str2, 0);
        C0D4 c0d4 = str2.startsWith("apk") ? new C0D4() { // from class: X.0MW
            @Override // X.C0D4
            public final C0CR A3H() {
                return new C0CR(this.A00.getContext()) { // from class: X.0MU
                    public C0CR A00;
                    public C0CR A01;
                    public C0CR A02;
                    public C0CR A03;
                    public C0CR A04;
                    public C0CR A05;
                    public C0CR A06;
                    public C0CR A07;
                    public C0CR A08;
                    public final Context A09;
                    public final C0CR A0A;
                    public final List<C0CB> A0B;

                    {
                        C0ML c0ml = new C0ML(new C0MO(), null, 8000, 8000);
                        this.A09 = context.getApplicationContext();
                        this.A0A = c0ml;
                        this.A0B = AnonymousClass000.A0t();
                    }

                    private void A00(C0CR c0cr) {
                        int i2 = 0;
                        while (true) {
                            List<C0CB> list = this.A0B;
                            if (i2 >= list.size()) {
                                return;
                            }
                            c0cr.A1x(list.get(i2));
                            i2++;
                        }
                    }

                    @Override // X.C0CR
                    public final void A1x(C0CB c0cb) {
                        c0cb.getClass();
                        this.A0A.A1x(c0cb);
                        this.A0B.add(c0cb);
                        C0CR c0cr = this.A04;
                        if (c0cr != null) {
                            c0cr.A1x(c0cb);
                        }
                        C0CR c0cr2 = this.A00;
                        if (c0cr2 != null) {
                            c0cr2.A1x(c0cb);
                        }
                        C0CR c0cr3 = this.A01;
                        if (c0cr3 != null) {
                            c0cr3.A1x(c0cb);
                        }
                        C0CR c0cr4 = this.A07;
                        if (c0cr4 != null) {
                            c0cr4.A1x(c0cb);
                        }
                        C0CR c0cr5 = this.A08;
                        if (c0cr5 != null) {
                            c0cr5.A1x(c0cb);
                        }
                        C0CR c0cr6 = this.A02;
                        if (c0cr6 != null) {
                            c0cr6.A1x(c0cb);
                        }
                        C0CR c0cr7 = this.A06;
                        if (c0cr7 != null) {
                            c0cr7.A1x(c0cb);
                        }
                    }

                    @Override // X.C0CR
                    public final Map<String, List<String>> A9H() {
                        C0CR c0cr = this.A03;
                        return c0cr == null ? Collections.EMPTY_MAP : c0cr.A9H();
                    }

                    @Override // X.C0CR
                    public final Uri AAM() {
                        C0CR c0cr = this.A03;
                        if (c0cr == null) {
                            return null;
                        }
                        return c0cr.AAM();
                    }

                    /* JADX WARN: Removed duplicated region for block: B:59:0x011d  */
                    @Override // X.C0CR
                    /*
                        Code decompiled incorrectly, please refer to instructions dump.
                        To view partially-correct add '--show-bad-code' argument
                    */
                    public final long AIN(X.C0CP r5) {
                        /*
                            Method dump skipped, instructions count: 332
                            To view this dump add '--comments-level debug' option
                        */
                        throw new UnsupportedOperationException("Method not decompiled: X.C0MU.AIN(X.0CP):long");
                    }

                    @Override // X.C0CR
                    public final void close() {
                        C0CR c0cr = this.A03;
                        if (c0cr != null) {
                            try {
                                c0cr.close();
                            } finally {
                                this.A03 = null;
                            }
                        }
                    }

                    @Override // X.C0D5
                    public final int read(byte[] bArr, int i2, int i3) {
                        C0CR c0cr = this.A03;
                        c0cr.getClass();
                        return c0cr.read(bArr, i2, i3);
                    }
                };
            }
        } : null;
        if ((str4 != null ? Boolean.valueOf(str4.equals("hzos_gallery")) : null) == true) {
            this.A0a = false;
            z = true;
        }
        C010204r c010204r = new C010204r(c0d4, audioFocusLossSettings, c03t, c010304s, c019708vA01, "OCHeroVideoPlayer", str, arrayList2, arrayList, arrayList3, iIntValue, iIntValue2, iIntValue3, z2, z3, z);
        final C0F8 c0f8 = this.A0t;
        if (c0f8 != null) {
            final C0FB c0fb = new C0FB(c03610Fi, c010204r, c08y, new WeakReference(this), this.A0M);
            C0FX c0fx = new C0FX();
            c0fx.A01 = c0fb;
            C0FT c0ft = this.A0m;
            C12060fs.A0P(c0ft, 0);
            ((AbstractC03600Fg) c0ft).A00 = c0fx;
            C0FU c0fu = this.A0n;
            C12060fs.A0P(c0fu, 0);
            c0fu.A00 = c0fx;
            c0fx.A00 = c0f8;
            c0f8.A0S = c0fx.A01;
            this.A0U = c0fx;
            final long jA00 = C08X.A00(c010204r.A03.A0Q);
            final C0OP c0op = C0ON.A00;
            Tracer.A01("PlayerListener.initVideoPlayerSessionLogger");
            try {
                C0FF c0ff = c0f8.A0F;
                C12060fs.A0L(c0ff.mNotAllowedProviders);
                if (!AbstractC11310eY.A0C(r3, "OC_HERO_PROVIDER", false)) {
                    c0f8.A02 = jA00;
                    c0f8.A0I.set(false);
                    c0f8.A0J.set(false);
                    c0f8.A01 = -1L;
                    c0f8.A00 = 0L;
                    c0f8.A09 = false;
                    if (c0ff.mFixLeakInPlayerListener) {
                        c0f8.A0H.set(false);
                    }
                    if (c0ff.mDebugEventEnabled) {
                        c0f8.A04 = c0op;
                    }
                    c0f8.A0S = c0fb;
                    final String strA03 = C0F8.A03(c0f8);
                    if (strA03.length() > 0) {
                        final C0FO c0fo = c0f8.A0C;
                        synchronized (c0fo) {
                            if (!strA03.equals(c0fo.A01) || (l = c0fo.A00) == null || l.longValue() != jA00) {
                                c0fo.A01 = strA03;
                                c0fo.A00 = Long.valueOf(jA00);
                                c0fo.A02 = false;
                                ((AbstractC03600Fg) c0fo).A00 = new InterfaceC03570Fd() { // from class: X.0FS
                                    @Override // X.InterfaceC03570Fd
                                    public final void AHa(C0FZ c0fz) {
                                        if (c0fz != null) {
                                            C0FO c0fo2 = c0fo;
                                            c0fo2.A03.ABF(strA03, c0fz);
                                        }
                                    }
                                };
                            }
                        }
                    } else {
                        c0f8.A0C.A00();
                    }
                    if (c0ff.gen.enable_async_logger_proxy) {
                        c0f8.A0R = new C03630Fm(c0ff);
                        Runnable runnable = new Runnable() { // from class: X.0Ft
                            public static final String __redex_internal_original_name = "PlayerListener$initVideoPlayerSessionLogger$initRunnable$1";

                            @Override // java.lang.Runnable
                            public final void run() {
                                C0F8 c0f82 = c0f8;
                                long j = jA00;
                                C0F8.A07(c0op, c0f82, c0fb, strA03, j);
                            }
                        };
                        if (c0ff.gen.enable_async_session_logger_init) {
                            c0f8.A0A.A00(runnable, 0L);
                        } else {
                            runnable.run();
                        }
                    } else {
                        C0F8.A07(c0op, c0f8, c0fb, strA03, jA00);
                    }
                } else {
                    c0f8.A0C.A00();
                }
            } finally {
            }
        }
        this.A0v.A01.set(c010204r);
        A07(this);
        C0E3 c0e3 = this.A0c;
        C0E3.A0A(c0e3, "setVideoPlaybackParams: %s", c010204r.A03);
        Pair<Boolean, String> pairA02 = c010204r.A03.A02();
        if (!((Boolean) pairA02.first).booleanValue()) {
            C0E3.A07(c0e3, EnumC001800q.A0x, EnumC001900r.A0V, AbstractC10410d4.A0G("Invalid video source: ", (String) pairA02.second), c010204r.A05, new IllegalArgumentException("Invalid video source"));
            return;
        }
        C0E3.A0A(c0e3, "dash manifest: %s", c010204r.A03.A0D);
        if (C0E3.A0C(c0e3)) {
            c0e3.A0e = c010204r.A05;
        }
        C05N c05n = c0e3.A05.gen;
        if (c05n == null || !c05n.count_queued_surface_in_attach_guard) {
            i = 0;
        } else {
            i = 1;
            c0e3.A0O.incrementAndGet();
        }
        if (C0E3.A0B(c0e3.A0D.obtainMessage(1, i, 0, c010204r), c0e3) || i == 0) {
            return;
        }
        c0e3.A0O.decrementAndGet();
    }

    private final void setSurfaceMode(C0OF c0of) {
        TextureViewSurfaceTextureListenerC05800Oe textureViewSurfaceTextureListenerC05800Oe;
        if (this.A0W != c0of) {
            TextureView textureView = this.A04;
            TextureView.SurfaceTextureListener surfaceTextureListener = textureView != null ? textureView.getSurfaceTextureListener() : null;
            if ((surfaceTextureListener instanceof TextureViewSurfaceTextureListenerC05800Oe) && (textureViewSurfaceTextureListenerC05800Oe = (TextureViewSurfaceTextureListenerC05800Oe) surfaceTextureListener) != null) {
                textureViewSurfaceTextureListenerC05800Oe.A04(null);
            }
            A01();
            this.A0W = c0of;
        }
    }

    public final void A0A() {
        TextureViewSurfaceTextureListenerC05800Oe textureViewSurfaceTextureListenerC05800Oe;
        ImageView imageView;
        SystemClock.elapsedRealtime();
        if (C08X.A00.ABD().booleanValue()) {
            C11240eR c11240eR = this.A08;
            if (c11240eR != null) {
                c11240eR.A01(this);
            }
            this.A08 = null;
        }
        if (this.A0s && (imageView = this.A05) != null) {
            C2AL.A00(imageView);
        }
        C0E3 c0e3 = this.A0c;
        C0E3.A04(c0e3);
        C0FX c0fx = this.A0U;
        if (c0fx != null) {
            C0F8 c0f8 = c0fx.A00;
            if (c0f8 != null) {
                c0f8.A0C.A00();
                C0FF c0ff = c0f8.A0F;
                if (c0ff.mFixLeakInPlayerListener) {
                    c0f8.A0H.set(true);
                }
                String strA03 = c0f8.A08;
                if (strA03 == null) {
                    strA03 = C0F8.A03(c0f8);
                }
                C0F6 c0f6 = c0f8.A0B;
                C0F9 c0f9 = c0f8.A0E;
                C0F9.A00(C0FE.A0I, c0f9, strA03);
                C0F9.A01(c0f9, strA03);
                c0f8.A08 = null;
                C03640Fn c03640FnA00 = c0f8.A0D.A00(c0f8.A0R, strA03);
                if (c03640FnA00 != null) {
                    c03640FnA00.A02(null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, c0ff.mEnableResetEvent ? "reset" : "requested_pause", strA03, null, null, null, null, null, null, null, (int) c0f6.A00.A0D(), c0f8.A03, SystemClock.elapsedRealtime(), false);
                    c03640FnA00.A01(1L);
                }
            }
            c0fx.A00 = null;
        }
        C0F8 c0f82 = this.A0t;
        if (c0f82 != null) {
            c0e3.A0G.A00.remove(c0f82);
        }
        TextureView textureView = this.A04;
        TextureView.SurfaceTextureListener surfaceTextureListener = textureView != null ? textureView.getSurfaceTextureListener() : null;
        if (!(surfaceTextureListener instanceof TextureViewSurfaceTextureListenerC05800Oe) || (textureViewSurfaceTextureListenerC05800Oe = (TextureViewSurfaceTextureListenerC05800Oe) surfaceTextureListener) == null) {
            c0e3.A0G();
        } else {
            textureViewSurfaceTextureListenerC05800Oe.A04(null);
        }
        C0E3.A0A(c0e3, "release", new Object[0]);
        C0E3.A0B(c0e3.A0D.obtainMessage(8, true), c0e3);
        AbstractC11960fg.A02(this);
        C11780fM c11780fM = this.A0d;
        c11780fM.A00 = false;
        AtomicBoolean atomicBoolean = c11780fM.A03;
        synchronized (atomicBoolean) {
            atomicBoolean.set(true);
            Map<C06050Pd<?>, Integer> map = c11780fM.A02;
            Iterator it = AbstractC11420ej.A0F(map.keySet()).iterator();
            while (it.hasNext()) {
                ((C06050Pd) it.next()).A00(c11780fM.A01);
            }
            map.clear();
        }
        A01();
        SystemClock.elapsedRealtime();
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0057  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0063  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0B(X.C08Y r8, X.C0OF r9, java.lang.String r10, boolean r11, boolean r12, boolean r13) throws java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 274
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0O9.A0B(X.08Y, X.0OF, java.lang.String, boolean, boolean, boolean):void");
    }

    public final void A0C(String str) {
        Integer num;
        WeakReference<Surface> weakReference;
        int iIntValue;
        Surface surface;
        String str2;
        if (str != null) {
            Integer[] numArrA00 = C1VU.A00(6);
            int length = numArrA00.length;
            int i = 0;
            while (true) {
                if (i < length) {
                    num = numArrA00[i];
                    switch (num.intValue()) {
                        case 1:
                            str2 = "user_initiated";
                            break;
                        case 2:
                            str2 = "loop_initiated";
                            break;
                        case 3:
                            str2 = "product_initiated";
                            break;
                        case 4:
                            str2 = "resume";
                            break;
                        case 5:
                            str2 = "unknown";
                            break;
                        default:
                            str2 = "autoplay_initiated";
                            break;
                    }
                    if (!str.equals(str2)) {
                        i++;
                    }
                } else {
                    num = C1VU.A0X;
                }
            }
        } else {
            num = C1VU.A0W;
        }
        this.A0n.A00(num);
        this.A0T = true;
        if (this.A0W != C0OF.A02 || (!((weakReference = this.A0G) == null || (surface = weakReference.get()) == null || !surface.isValid()) || (iIntValue = A00(this, true).intValue()) == 0)) {
            this.A0S = false;
            this.A0c.A0F();
        } else {
            if (iIntValue == 1) {
                this.A0S = true;
                return;
            }
            this.A0S = false;
            this.A0D = "MULTI_VIEW_SURFACE_FAILED";
            this.A0j.A03(C0OC.A04);
        }
    }

    @Override // X.InterfaceC11270eU
    public final void ADu() {
        A0A();
    }

    @Override // X.InterfaceC11270eU
    public final void AFe() {
        if (this.A0R || this.A0c.A0M() || this.A0T) {
            this.A0R = true;
            C0E3.A04(this.A0c);
            this.A0j.A02(C0OC.A09);
        }
    }

    @Override // X.InterfaceC11270eU
    public final void AGs() {
        if (this.A0R) {
            this.A0R = false;
        } else if (!this.A0T || this.A0c.A0M()) {
            return;
        }
        A0C(null);
    }

    public final boolean getAutoPlay() {
        return this.A0M;
    }

    public final C06050Pd<C0OT> getCancelInfo() {
        return this.A0e;
    }

    public final boolean getConvertToStereo() {
        return this.A0N;
    }

    @Override // X.InterfaceC11790fN
    public InterfaceC31911fw getCoroutineContext() {
        return this.A0w;
    }

    public final long getCurrentPositionMs() {
        return this.A0c.A0D();
    }

    @Override // X.InterfaceC06060Pe
    public C11780fM getDataStorage() {
        return this.A0d;
    }

    public final C06050Pd<C002200u> getError() {
        return this.A0f;
    }

    public final String getFailureSite() {
        return this.A0D;
    }

    public final C0E3 getHeroPlayer() {
        return this.A0c;
    }

    public C0FF getLoggerSDKConfig() {
        return null;
    }

    public final boolean getLoop() {
        return this.A0Q;
    }

    public String getOfflineVideoId() {
        return null;
    }

    public final C1Hd<C2RN> getOnFirstFrameRendered() {
        return this.A0H;
    }

    public final C2O1<Float, C2RN> getOnPlaybackFrameRate() {
        return this.A0I;
    }

    public final C2O2<Integer, String, C2RN> getOnSpatializerModelChanged() {
        return this.A0K;
    }

    public final C2O1<String, C2RN> getOnStereoConversionFailed() {
        return this.A0J;
    }

    public /* bridge */ C0OD getOriginalTriggerType() {
        return null;
    }

    public /* bridge */ C0OD getPlayEventTriggerType() {
        return null;
    }

    public final boolean getPlayWhenReady() {
        return this.A0T;
    }

    public float getPlaybackSpeed() {
        return this.A0c.A0W;
    }

    public /* bridge */ C019708v getPlayerVideoSource() {
        return null;
    }

    public final C06050Pd<C12230gM<Long, Long>> getProgress() {
        return this.A0h;
    }

    public final C06050Pd<Size> getSize() {
        return this.A0i;
    }

    public final C06050Pd<C0OC> getState() {
        return this.A0j;
    }

    public final boolean getUseOptimizedSeek() {
        return this.A0a;
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x0027  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long getVideoDurationMs() {
        /*
            r8 = this;
            X.0E3 r7 = r8.A0c
            long r5 = r7.A0E()
            r3 = 0
            int r0 = (r5 > r3 ? 1 : (r5 == r3 ? 0 : -1))
            if (r0 > 0) goto L2c
            java.util.concurrent.atomic.AtomicReference<X.005> r0 = r7.A0S
            java.lang.Object r0 = r0.get()
            X.005 r0 = (X.AnonymousClass005) r0
            if (r0 == 0) goto L27
            long r1 = r0.A0R
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 <= 0) goto L27
        L1c:
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 > 0) goto L22
            long r1 = r8.A0x
        L22:
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 <= 0) goto L2c
            return r1
        L27:
            long r1 = r7.A0E()
            goto L1c
        L2c:
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0O9.getVideoDurationMs():long");
    }

    public String getVideoId() {
        C019708v c019708v = this.A06;
        if (c019708v != null) {
            return c019708v.A0Q;
        }
        return null;
    }

    public final C019708v getVideoSource() {
        return this.A06;
    }

    public C02H getVideoType() {
        C019708v c019708v = this.A06;
        if (c019708v != null) {
            return c019708v.A0A;
        }
        return null;
    }

    public Integer getViewHeight() {
        return Integer.valueOf(getHeight());
    }

    public Integer getViewWidth() {
        return Integer.valueOf(getWidth());
    }

    public final C06050Pd<Float> getVolume() {
        return this.A0k;
    }

    @Override // android.view.View
    public final void onSizeChanged(int i, int i2, int i3, int i4) {
        super.onSizeChanged(i, i2, i3, i4);
        if (i == 0 || i2 == 0) {
            return;
        }
        if (i == i3 && i2 == i4) {
            return;
        }
        A05(this);
    }

    public final void setAutoPlay(boolean z) {
        this.A0M = z;
    }

    public final void setEnableStereoForMono(boolean z) {
    }

    public final void setEnableTrueStereo(boolean z) {
    }

    public final void setLoop(boolean z) {
        this.A0Q = z;
        C0E3 c0e3 = this.A0c;
        Boolean boolValueOf = Boolean.valueOf(z);
        C0E3.A0A(c0e3, "setLooping: %s", boolValueOf);
        C0E3.A0B(c0e3.A0D.obtainMessage(19, boolValueOf), c0e3);
    }

    public final void setOnFirstFrameRendered(C1Hd<C2RN> c1Hd) {
        this.A0H = c1Hd;
    }

    public final void setOnPlaybackFrameRate(C2O1<? super Float, C2RN> c2o1) {
        this.A0I = c2o1;
        this.A00 = -1.0f;
    }

    public final void setOnSpatializerModelChanged(C2O2<? super Integer, ? super String, C2RN> c2o2) {
        this.A0K = c2o2;
    }

    public final void setOnStereoConversionFailed(C2O1<? super String, C2RN> c2o1) {
        this.A0J = c2o1;
    }

    public final void setPlayWhenReady(boolean z) {
        this.A0T = z;
    }

    public final void setResizeMode(C0OG c0og) {
        C12060fs.A0P(c0og, 0);
        this.A0X = c0og;
        A05(this);
        A06(this);
    }

    public final void setScrubbingModeEnabled(boolean z) {
        if (C11H.A00(getContext()).A0E("vr_capture_media_sharing_2026:enable_scrubbing_mode")) {
            C0E3 c0e3 = this.A0c;
            Boolean boolValueOf = Boolean.valueOf(z);
            C0E3.A0A(c0e3, "setScrubbingModeEnabled: %s", boolValueOf);
            C0E3.A0B(c0e3.A0D.obtainMessage(51, boolValueOf), c0e3);
            c0e3.A0N.set(z);
        }
    }

    public final void setSpatializerModel(String str) {
        if (!C12060fs.areEqual(this.A0F, str) || this.A0A == null) {
            this.A0F = str;
            TextureViewSurfaceTextureListenerC05800Oe textureViewSurfaceTextureListenerC05800Oe = this.A0A;
            if (textureViewSurfaceTextureListenerC05800Oe != null) {
                textureViewSurfaceTextureListenerC05800Oe.A09 = str;
                C1SZ c1sz = textureViewSurfaceTextureListenerC05800Oe.A08;
                if (c1sz != null) {
                    c1sz.A05(new C1SS(c1sz, str, textureViewSurfaceTextureListenerC05800Oe.A05));
                }
            }
        }
    }

    public final void setStereoMonoYawSeparation(float f) {
    }

    public final void setTrueStereoLayout(String str) {
        C12060fs.A0P(str, 0);
    }

    public final void setUseOptimizedSeek(boolean z) {
        this.A0a = z;
    }

    /* renamed from: getPlaybackSpeed, reason: collision with other method in class */
    public final C06050Pd<Float> m0getPlaybackSpeed() {
        return this.A0g;
    }
}
