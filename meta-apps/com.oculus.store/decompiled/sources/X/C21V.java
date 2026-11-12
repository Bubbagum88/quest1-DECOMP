package X;

import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.react.bridge.WritableNativeMap;

/* renamed from: X.21V, reason: invalid class name */
/* loaded from: classes.dex */
public final class C21V extends ViewGroup implements C27V {
    public C22P A00;
    public final C21R A01;
    public final AnonymousClass208 A02;
    public final C426722y A03;

    public C21V(C1H9 c1h9) {
        super(c1h9);
        this.A01 = new C21R(this);
        this.A03 = new C426722y(this);
        this.A02 = C1HA.A04(c1h9);
    }

    private final void A00(MotionEvent motionEvent, boolean z) {
        AnonymousClass208 anonymousClass208;
        if (!C12060fs.A09(this).A0H() || (anonymousClass208 = this.A02) == null) {
            return;
        }
        this.A03.A07(motionEvent, anonymousClass208, z);
    }

    @Override // X.C27V
    public final void ADf(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 1);
        if (this.A02 != null) {
            this.A01.A00 = false;
        }
        this.A03.A00 = -1;
    }

    @Override // X.C27V
    public final void ADg(MotionEvent motionEvent, View view) {
        C12060fs.A0P(motionEvent, 1);
        AnonymousClass208 anonymousClass208 = this.A02;
        if (anonymousClass208 != null) {
            this.A01.A04(motionEvent, C12060fs.A09(this), anonymousClass208);
            if (view != null) {
                this.A03.A06(motionEvent, view, anonymousClass208);
            }
        }
    }

    public final C22P getStateWrapper$arvr_libraries_react_panellib_Components_EmbeddedReactView_EmbeddedReactView() {
        return this.A00;
    }

    @Override // android.view.View
    public final boolean onGenericMotionEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        return super.onGenericMotionEvent(motionEvent);
    }

    @Override // android.view.View
    public final boolean onHoverEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        A00(motionEvent, false);
        return super.onHoverEvent(motionEvent);
    }

    @Override // android.view.ViewGroup
    public final boolean onInterceptHoverEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        A00(motionEvent, true);
        return super.onInterceptHoverEvent(motionEvent);
    }

    @Override // android.view.ViewGroup
    public final boolean onInterceptTouchEvent(MotionEvent motionEvent) {
        AnonymousClass208 anonymousClass208;
        C12060fs.A0P(motionEvent, 0);
        C1H7 c1h7A09 = C12060fs.A09(this);
        if (c1h7A09.A0H() && (anonymousClass208 = this.A02) != null) {
            this.A01.A03(motionEvent, c1h7A09, anonymousClass208);
        }
        A00(motionEvent, true);
        return super.onInterceptTouchEvent(motionEvent);
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
    }

    @Override // android.view.View
    public final void onSizeChanged(int i, int i2, int i3, int i4) {
        super.onSizeChanged(i, i2, i3, i4);
        float fA00 = AbstractC46112Ji.A00(i);
        float fA002 = AbstractC46112Ji.A00(i2);
        C22P c22p = this.A00;
        if (c22p != null) {
            WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
            writableNativeMapA0Q.putDouble("viewWidth", fA00);
            writableNativeMapA0Q.putDouble("viewHeight", fA002);
            c22p.updateState(writableNativeMapA0Q);
        }
    }

    @Override // android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        AnonymousClass208 anonymousClass208;
        C12060fs.A0P(motionEvent, 0);
        C1H7 c1h7A09 = C12060fs.A09(this);
        if (c1h7A09.A0H() && (anonymousClass208 = this.A02) != null) {
            this.A01.A03(motionEvent, c1h7A09, anonymousClass208);
        }
        A00(motionEvent, false);
        return super.onTouchEvent(motionEvent);
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final void requestDisallowInterceptTouchEvent(boolean z) {
    }

    public final void setStateWrapper$arvr_libraries_react_panellib_Components_EmbeddedReactView_EmbeddedReactView(C22P c22p) {
        this.A00 = c22p;
    }
}
