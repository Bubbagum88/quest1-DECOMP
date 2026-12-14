package X;

import android.content.Context;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.react.config.ReactFeatureFlags;
import com.facebook.react.uimanager.UIManagerHelper;

/* renamed from: X.0PI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0PI extends ViewGroup implements C08W {
    public int A00;
    public int A01;
    public C03s A02;
    public final C02190Kd A03;
    public final C0BU A04;
    public final C0BJ A05;

    @Override // android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
    }

    private C03s A00() {
        C03s c03s = this.A02;
        if (c03s != null) {
            return c03s;
        }
        C03s A05 = UIManagerHelper.A05((C06650ft) getContext(), 2);
        this.A02 = A05;
        return A05;
    }

    @Override // X.C08W
    public final void A5J(MotionEvent motionEvent, View view) {
        C0BJ c0bj = this.A05;
        A00();
        c0bj.A01 = false;
        if (ReactFeatureFlags.dispatchPointerEvents) {
            this.A04.A00 = -1;
        }
    }

    @Override // X.C08W
    public final void A5K(MotionEvent motionEvent, View view) {
        C0BJ c0bj = this.A05;
        C03s A00 = A00();
        if (!c0bj.A01) {
            C0BJ.A00(motionEvent, c0bj, A00);
            c0bj.A01 = true;
            c0bj.A00 = -1;
        }
        if (ReactFeatureFlags.dispatchPointerEvents) {
            C0BU c0bu = this.A04;
            C03s A002 = A00();
            if (c0bu.A00 != -1 || view == null) {
                return;
            }
            C0BU.A02(motionEvent, c0bu, A002, C0BU.A00(motionEvent, c0bu));
            c0bu.A00 = view.getId();
        }
    }

    @Override // android.view.ViewGroup
    public final boolean onInterceptTouchEvent(MotionEvent motionEvent) {
        this.A05.A01(motionEvent, A00());
        if (ReactFeatureFlags.dispatchPointerEvents) {
            this.A04.A05(motionEvent, A00());
        }
        return super.onInterceptTouchEvent(motionEvent);
    }

    @Override // android.view.View
    public final void onMeasure(int i, int i2) {
        int i3 = this.A01;
        int i4 = this.A00;
        if (i3 == 0 && i4 == 0) {
            for (int i5 = 0; i5 < getChildCount(); i5++) {
                View childAt = getChildAt(i5);
                i3 = Math.max(i3, childAt.getRight());
                i4 = Math.max(i4, childAt.getBottom());
            }
        }
        super.onMeasure(View.MeasureSpec.makeMeasureSpec(i3, 1073741824), View.MeasureSpec.makeMeasureSpec(i4, 1073741824));
    }

    @Override // android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        this.A05.A01(motionEvent, A00());
        if (ReactFeatureFlags.dispatchPointerEvents) {
            this.A04.A05(motionEvent, A00());
        }
        super.onTouchEvent(motionEvent);
        return true;
    }

    public C0PI(Context context) {
        super(context);
        this.A05 = new C0BJ(this);
        this.A03 = new C02190Kd(this);
        this.A04 = new C0BU(this);
        this.A01 = 0;
        this.A00 = 0;
    }

    @Override // X.C08W
    public final void A4E(Throwable th) {
        ((C06650ft) getContext()).A0A(new RuntimeException(th));
    }

    @Override // android.view.ViewGroup
    public final boolean onInterceptHoverEvent(MotionEvent motionEvent) {
        C0QK A03;
        C06650ft c06650ft = (C06650ft) getContext();
        if (c06650ft != null && c06650ft.A0C() && (A03 = UIManagerHelper.A03(c06650ft, 2, true)) != null) {
            if (ReactFeatureFlags.dispatchPointerEvents) {
                this.A04.A05(motionEvent, (C03s) A03.getEventDispatcher());
            } else {
                this.A03.A01(motionEvent, (C03s) A03.getEventDispatcher());
            }
        }
        return super.onInterceptHoverEvent(motionEvent);
    }
}
