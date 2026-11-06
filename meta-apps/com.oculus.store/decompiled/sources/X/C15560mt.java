package X;

import android.app.Activity;
import android.graphics.Bitmap;
import android.util.Log;
import android.widget.FrameLayout;
import com.facebook.react.panelapp.stereoheifimageview.ReactStereoHeifImageView$setSource$1;
import horizonos.app.ActivityExt;
import horizonos.view.VolumetricWindowToken;
import java.util.HashSet;

/* renamed from: X.0mt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C15560mt extends FrameLayout {
    public AnonymousClass268 A00;
    public Integer A01;
    public C1Hd<C2RN> A02;
    public C1Hd<C2RN> A03;
    public C2O1<? super String, C2RN> A04;
    public C2O2<? super Integer, ? super Float, C2RN> A05;
    public boolean A06;
    public boolean A07;
    public float A08;
    public String A09;
    public InterfaceC11790fN A0A;
    public InterfaceC17130qB A0B;
    public final C431525b A0C;
    public final C1H9 A0D;
    public final AnonymousClass266 A0E;
    public final AnonymousClass262<AnonymousClass266> A0F;
    public final String A0G;
    public final C24K A0H;

    public C15560mt(C1H9 c1h9) {
        super(c1h9);
        this.A0D = c1h9;
        this.A0G = "ReactStereoHeifImageView";
        C15590mx c15590mx = new C15590mx();
        Activity activityA00 = c1h9.A00();
        if (activityA00 == null) {
            throw AnonymousClass000.A0V("Activity is null in ReactStereoHeifImageView");
        }
        C24K c24kA00 = c15590mx.A00(activityA00);
        this.A0H = c24kA00;
        AnonymousClass266 anonymousClass266 = new AnonymousClass266(c1h9, c24kA00);
        this.A0E = anonymousClass266;
        this.A0F = anonymousClass266.A04;
        this.A0A = AbstractC11960fg.A00();
        this.A07 = true;
        this.A0C = new C431525b();
        addView(anonymousClass266, new FrameLayout.LayoutParams(-1, -1));
        this.A08 = 1.0f;
    }

    private final void A00() {
        C434026b.A06.A01(this.A0E);
        this.A00 = null;
        this.A0F.A09(null);
    }

    public static final void A01(final C15560mt c15560mt) {
        VolumetricWindowToken volumetricWindowToken;
        C26d c26d;
        try {
            Activity activityA00 = c15560mt.A0D.A00();
            if (activityA00 == null || (volumetricWindowToken = ActivityExt.getVolumetricWindowToken(activityA00)) == null) {
                return;
            }
            AnonymousClass268 anonymousClass268 = c15560mt.A00;
            if (anonymousClass268 == null) {
                anonymousClass268 = new AnonymousClass268(AnonymousClass268.A06);
                c15560mt.A00 = anonymousClass268;
                c15560mt.A0F.A09(anonymousClass268);
            }
            AnonymousClass266 anonymousClass266 = c15560mt.A0E;
            if (!anonymousClass266.isAttachedToWindow()) {
                anonymousClass266.post(new Runnable() { // from class: X.0mu
                    public static final String __redex_internal_original_name = "ReactStereoHeifImageView$ensureHeadposeParallaxController$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C15560mt c15560mt2 = this.A00;
                        if (c15560mt2.A06 && c15560mt2.A07 && c15560mt2.isAttachedToWindow()) {
                            C15560mt.A01(c15560mt2);
                        }
                    }
                });
                return;
            }
            C434026b c434026b = C434026b.A06;
            if (!c434026b.A02(activityA00, anonymousClass266, anonymousClass268, volumetricWindowToken)) {
                c15560mt.A00();
                return;
            }
            float f = c15560mt.A08;
            synchronized (c434026b) {
                if (C434026b.A01 == anonymousClass266 && (c26d = C434026b.A04) != null) {
                    float fA00 = AbstractC11350ec.A00(f, 0.0f, 1.0f);
                    c26d.A08 = fA00;
                    c26d.A09 = fA00;
                    c26d.A0A = fA00;
                    c26d.A0D = 0L;
                    c26d.A0G = false;
                }
            }
        } catch (Exception e) {
            Log.w(c15560mt.A0G, "Failed to enable headpose parallax", e);
            c15560mt.A00();
        }
    }

    public static final void A02(C15560mt c15560mt) {
        if (!c15560mt.A06) {
            c15560mt.A00();
            return;
        }
        if (c15560mt.A07) {
            AnonymousClass268 anonymousClass268 = c15560mt.A00;
            if (anonymousClass268 == null) {
                anonymousClass268 = new AnonymousClass268(AnonymousClass268.A06);
                c15560mt.A00 = anonymousClass268;
                c15560mt.A0F.A09(anonymousClass268);
            }
            anonymousClass268.A05 = true;
            A01(c15560mt);
            return;
        }
        C434026b c434026b = C434026b.A06;
        AnonymousClass266 anonymousClass266 = c15560mt.A0E;
        c434026b.A01(anonymousClass266);
        AnonymousClass268 anonymousClass2682 = c15560mt.A00;
        if (anonymousClass2682 != null) {
            anonymousClass2682.A05 = false;
            anonymousClass266.invalidate();
        }
    }

    public static final void A03(Iterable<Bitmap> iterable) {
        HashSet hashSetA0x = AnonymousClass000.A0x();
        for (Bitmap bitmap : iterable) {
            if (hashSetA0x.add(bitmap) && !bitmap.isRecycled()) {
                bitmap.recycle();
            }
        }
    }

    public final AnonymousClass262<AnonymousClass266> getDelegate() {
        return this.A0F;
    }

    public final C2O1<String, C2RN> getOnError() {
        return this.A04;
    }

    public final C2O2<Integer, Float, C2RN> getOnFileDisparity() {
        return this.A05;
    }

    public final C1Hd<C2RN> getOnLoadEnd() {
        return this.A02;
    }

    public final C1Hd<C2RN> getOnLoadStart() {
        return this.A03;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
        InterfaceC17130qB interfaceC17130qB = (InterfaceC17130qB) this.A0A.getCoroutineContext().A5E(InterfaceC17130qB.A00);
        if (interfaceC17130qB == null || !interfaceC17130qB.isActive()) {
            this.A0A = AbstractC11960fg.A00();
            String str = this.A09;
            if (str != null) {
                setSource(str);
            }
        }
        if (this.A06) {
            this.A0E.post(new Runnable() { // from class: X.0mv
                public static final String __redex_internal_original_name = "ReactStereoHeifImageView$onAttachedToWindow$2";

                @Override // java.lang.Runnable
                public final void run() {
                    C15560mt c15560mt = this.A00;
                    if (c15560mt.A06 && c15560mt.isAttachedToWindow()) {
                        C15560mt.A02(c15560mt);
                    }
                }
            });
        }
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        A00();
        AnonymousClass262<AnonymousClass266> anonymousClass262 = this.A0F;
        if (anonymousClass262.A06 != null) {
            anonymousClass262.A06 = null;
            AnonymousClass262.A05(anonymousClass262);
        }
        this.A0C.A01();
        anonymousClass262.A0H = true;
        AnonymousClass262.A04(anonymousClass262);
        this.A01 = null;
        super.onDetachedFromWindow();
        InterfaceC17130qB interfaceC17130qB = this.A0B;
        if (interfaceC17130qB != null) {
            interfaceC17130qB.A2P(null);
        }
        AbstractC11960fg.A02(this.A0A);
    }

    @Override // android.widget.FrameLayout, android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
        super.onLayout(z, i, i2, i3, i4);
        Integer num = this.A01;
        if (num != null) {
            float fA00 = AnonymousClass000.A00(this.A0E);
            if (fA00 > 0.0f) {
                this.A01 = null;
                C2O2<? super Integer, ? super Float, C2RN> c2o2 = this.A05;
                if (c2o2 != null) {
                    c2o2.ABF(num, Float.valueOf(fA00));
                }
            }
        }
    }

    public final void setEnableHeadposeParallax(boolean z) {
        if (this.A06 != z) {
            this.A06 = z;
            A02(this);
        }
    }

    public final void setHeadposeParallaxAmount(float f) {
        C26d c26d;
        this.A08 = f;
        C434026b c434026b = C434026b.A06;
        AnonymousClass266 anonymousClass266 = this.A0E;
        synchronized (c434026b) {
            C12060fs.A0P(anonymousClass266, 0);
            if (C434026b.A01 == anonymousClass266 && (c26d = C434026b.A04) != null) {
                float fA00 = AbstractC11350ec.A00(f, 0.0f, 1.0f);
                if (fA00 != c26d.A09) {
                    c26d.A0A = c26d.A08;
                    c26d.A09 = fA00;
                    c26d.A0D = 0L;
                }
            }
        }
    }

    public final void setHeadposeParallaxTracking(boolean z) {
        if (this.A07 != z) {
            this.A07 = z;
            A02(this);
        }
    }

    public final void setOnError(C2O1<? super String, C2RN> c2o1) {
        this.A04 = c2o1;
    }

    public final void setOnFileDisparity(C2O2<? super Integer, ? super Float, C2RN> c2o2) {
        this.A05 = c2o2;
    }

    public final void setOnLoadEnd(C1Hd<C2RN> c1Hd) {
        this.A02 = c1Hd;
    }

    public final void setOnLoadStart(C1Hd<C2RN> c1Hd) {
        this.A03 = c1Hd;
    }

    public final void setSource(String str) {
        this.A09 = str;
        InterfaceC17130qB interfaceC17130qB = this.A0B;
        if (interfaceC17130qB != null) {
            interfaceC17130qB.A2P(null);
        }
        this.A01 = null;
        if (str != null) {
            C1Hd<C2RN> c1Hd = this.A03;
            if (c1Hd != null) {
                c1Hd.ABD();
            }
            InterfaceC11790fN interfaceC11790fN = this.A0A;
            ReactStereoHeifImageView$setSource$1 reactStereoHeifImageView$setSource$1 = new ReactStereoHeifImageView$setSource$1(this, str, null);
            this.A0B = AbstractC30911e2.A01(C1VU.A00, C31781fj.A00, reactStereoHeifImageView$setSource$1, interfaceC11790fN);
            return;
        }
        Log.w(this.A0G, "Source is null");
        AnonymousClass262<AnonymousClass266> anonymousClass262 = this.A0F;
        if (anonymousClass262.A06 != null) {
            anonymousClass262.A06 = null;
            AnonymousClass262.A05(anonymousClass262);
        }
        this.A0C.A01();
        anonymousClass262.A0H = true;
        AnonymousClass262.A04(anonymousClass262);
        this.A01 = null;
    }
}
