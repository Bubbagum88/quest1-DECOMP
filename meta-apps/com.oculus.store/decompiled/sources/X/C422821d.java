package X;

import android.content.Context;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;

/* renamed from: X.21d, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C422821d extends ViewGroup implements C27V {
    public int A00;
    public int A01;
    public final C21R A02;
    public final AnonymousClass208 A03;
    public final C426722y A04;

    public C422821d(Context context) {
        super(context);
        this.A02 = new C21R(this);
        this.A04 = new C426722y(this);
        this.A03 = C1HA.A04((C1H7) context);
    }

    private final void A00(MotionEvent motionEvent, boolean z) {
        if (C12060fs.A09(this).A0H()) {
            this.A04.A07(motionEvent, this.A03, z);
        }
    }

    @Override // X.C27V
    public final void ADf(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 1);
        this.A02.A00 = false;
        this.A04.A00 = -1;
    }

    @Override // X.C27V
    public final void ADg(MotionEvent motionEvent, View view) {
        C12060fs.A0P(motionEvent, 1);
        C21R c21r = this.A02;
        AnonymousClass208 anonymousClass208 = this.A03;
        c21r.A04(motionEvent, C12060fs.A09(this), anonymousClass208);
        if (view != null) {
            this.A04.A06(motionEvent, view, anonymousClass208);
        }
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
        C12060fs.A0P(motionEvent, 0);
        C1H7 c1h7A09 = C12060fs.A09(this);
        if (c1h7A09.A0H()) {
            this.A02.A03(motionEvent, c1h7A09, this.A03);
        }
        A00(motionEvent, true);
        return super.onInterceptTouchEvent(motionEvent);
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
    }

    @Override // android.view.View
    public final void onMeasure(int i, int i2) {
        int iMax = this.A01;
        int iMax2 = this.A00;
        if (iMax == 0 && iMax2 == 0) {
            int childCount = getChildCount();
            for (int i3 = 0; i3 < childCount; i3++) {
                View childAt = getChildAt(i3);
                iMax = Math.max(iMax, childAt.getRight());
                iMax2 = Math.max(iMax2, childAt.getBottom());
            }
        }
        super.onMeasure(View.MeasureSpec.makeMeasureSpec(iMax, 1073741824), View.MeasureSpec.makeMeasureSpec(iMax2, 1073741824));
    }

    @Override // android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        C1H7 c1h7A09 = C12060fs.A09(this);
        if (c1h7A09.A0H()) {
            this.A02.A03(motionEvent, c1h7A09, this.A03);
        }
        A00(motionEvent, false);
        super.onTouchEvent(motionEvent);
        return true;
    }
}
