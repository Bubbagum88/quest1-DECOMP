package X;

import android.content.res.Configuration;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.react.bridge.ReadableNativeMap;
import com.facebook.react.bridge.WritableNativeMap;

/* renamed from: X.21S, reason: invalid class name */
/* loaded from: classes.dex */
public final class C21S extends ViewGroup implements C27V {
    public double A00;
    public double A01;
    public C22P A02;
    public boolean A03;
    public Integer A04;
    public final C21R A05;
    public final AnonymousClass208 A06;
    public final C422721b A07;
    public final C426722y A08;

    public C21S(C1H9 c1h9) {
        super(c1h9);
        this.A05 = new C21R(this);
        this.A08 = new C426722y(this);
        this.A07 = new C422721b();
        setClipChildren(false);
        this.A06 = C1HA.A04(c1h9);
    }

    private final void A00(int i, int i2) {
        float fA00 = AbstractC46112Ji.A00(i);
        float fA002 = AbstractC46112Ji.A00(i2);
        double d = fA00;
        this.A01 = d;
        double d2 = fA002;
        this.A00 = d2;
        C22P c22p = this.A02;
        if (c22p != null) {
            WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
            writableNativeMapA0Q.putInt("renderOrder", getRenderOrder());
            writableNativeMapA0Q.putDouble("screenWidth", d);
            writableNativeMapA0Q.putDouble("screenHeight", d2);
            c22p.updateState(writableNativeMapA0Q);
        }
    }

    private final void A01(MotionEvent motionEvent, boolean z) {
        if (C12060fs.A09(this).A0H()) {
            this.A08.A07(motionEvent, this.A06, z);
        }
    }

    @Override // X.C27V
    public final void ADf(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 1);
        this.A05.A00 = false;
        this.A08.A00 = -1;
    }

    @Override // X.C27V
    public final void ADg(MotionEvent motionEvent, View view) {
        C12060fs.A0P(motionEvent, 1);
        C21R c21r = this.A05;
        AnonymousClass208 anonymousClass208 = this.A06;
        c21r.A04(motionEvent, C12060fs.A09(this), anonymousClass208);
        if (view != null) {
            this.A08.A06(motionEvent, view, anonymousClass208);
        }
    }

    @Override // android.view.ViewGroup, android.view.View
    public final boolean dispatchKeyEvent(KeyEvent keyEvent) {
        if (keyEvent != null) {
            this.A07.A01(keyEvent, C12060fs.A09(this));
        }
        return super.dispatchKeyEvent(keyEvent);
    }

    public final Integer getLocalRenderOrder() {
        return this.A04;
    }

    public final boolean getPassTouchesThrough() {
        return this.A03;
    }

    public final int getRenderOrder() {
        ReadableNativeMap stateData;
        Integer num = this.A04;
        if (num != null) {
            return num.intValue();
        }
        C22P c22p = this.A02;
        if (c22p == null || (stateData = c22p.getStateData()) == null) {
            return -1;
        }
        return stateData.getInt("renderOrder");
    }

    public final C22P getStateWrapper$fbandroid_java_com_meta_react_components_cometrouteroverlay_CometRouterOverlay() {
        return this.A02;
    }

    @Override // android.view.View
    public final void onConfigurationChanged(Configuration configuration) {
        C12060fs.A0P(configuration, 0);
        super.onConfigurationChanged(configuration);
        if (getWidth() <= 0 || getHeight() <= 0) {
            return;
        }
        A00(getWidth(), getHeight());
    }

    @Override // android.view.View
    public final boolean onGenericMotionEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        return super.onGenericMotionEvent(motionEvent) || !this.A03;
    }

    @Override // android.view.View
    public final boolean onHoverEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        A01(motionEvent, false);
        return super.onHoverEvent(motionEvent) || !this.A03;
    }

    @Override // android.view.ViewGroup
    public final boolean onInterceptHoverEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        A01(motionEvent, true);
        return super.onInterceptHoverEvent(motionEvent);
    }

    @Override // android.view.ViewGroup
    public final boolean onInterceptTouchEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        C1H7 c1h7A09 = C12060fs.A09(this);
        if (c1h7A09.A0H()) {
            this.A05.A03(motionEvent, c1h7A09, this.A06);
        }
        A01(motionEvent, true);
        return super.onInterceptTouchEvent(motionEvent);
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
    }

    @Override // android.view.View
    public final void onSizeChanged(int i, int i2, int i3, int i4) {
        super.onSizeChanged(i, i2, i3, i4);
        A00(i, i2);
    }

    @Override // android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        C1H7 c1h7A09 = C12060fs.A09(this);
        if (c1h7A09.A0H()) {
            this.A05.A03(motionEvent, c1h7A09, this.A06);
        }
        A01(motionEvent, false);
        super.onTouchEvent(motionEvent);
        return !this.A03;
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final void requestDisallowInterceptTouchEvent(boolean z) {
    }

    public final void setLocalRenderOrder(Integer num) {
        this.A04 = num;
    }

    public final void setPassTouchesThrough(boolean z) {
        this.A03 = z;
    }

    public final void setRenderOrder(int i) {
        ReadableNativeMap stateData;
        ReadableNativeMap stateData2;
        this.A04 = Integer.valueOf(i);
        C22P c22p = this.A02;
        if (c22p != null) {
            WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
            writableNativeMapA0Q.putInt("renderOrder", i);
            double d = this.A01;
            double d2 = 1.0d;
            if (d <= 0.0d) {
                C22P c22p2 = this.A02;
                d = (c22p2 == null || (stateData2 = c22p2.getStateData()) == null) ? 1.0d : stateData2.getDouble("screenWidth");
            }
            double d3 = this.A00;
            if (d3 > 0.0d) {
                d2 = d3;
            } else {
                C22P c22p3 = this.A02;
                if (c22p3 != null && (stateData = c22p3.getStateData()) != null) {
                    d2 = stateData.getDouble("screenHeight");
                }
            }
            writableNativeMapA0Q.putDouble("screenWidth", d);
            writableNativeMapA0Q.putDouble("screenHeight", d2);
            c22p.updateState(writableNativeMapA0Q);
        }
    }

    public final void setStateWrapper$fbandroid_java_com_meta_react_components_cometrouteroverlay_CometRouterOverlay(C22P c22p) {
        this.A02 = c22p;
    }
}
