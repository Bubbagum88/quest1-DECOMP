package X;

import android.view.MotionEvent;
import android.view.View;
import android.view.ViewConfiguration;
import android.view.ViewParent;

/* renamed from: X.2Gk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C45522Gk extends C2G4 {
    public float A00;
    public Boolean A01;
    public boolean A02;
    public float A03;
    public boolean A04;
    public boolean A05;
    public boolean A06;
    public final int A07;

    public C45522Gk(C1H7 c1h7) {
        super(c1h7);
        this.A07 = ViewConfiguration.get(c1h7).getScaledTouchSlop();
    }

    @Override // X.C2G4
    public final boolean A06() {
        View childAt = getChildAt(0);
        return childAt != null ? childAt.canScrollVertically(-1) : super.A06();
    }

    public Boolean getHasChildPressedStateDelay() {
        return this.A01;
    }

    @Override // X.C2G4, android.view.ViewGroup
    public final boolean onInterceptTouchEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        int action = motionEvent.getAction();
        if (action != 0) {
            if (action == 2) {
                float fAbs = Math.abs(motionEvent.getX() - this.A00);
                if (this.A02 || fAbs > this.A07) {
                    this.A02 = true;
                }
            }
            return false;
        }
        this.A00 = motionEvent.getX();
        this.A02 = false;
        if (super.onInterceptTouchEvent(motionEvent)) {
            C27T.A01(motionEvent, this);
            this.A05 = true;
            ViewParent parent = getParent();
            if (parent != null) {
                parent.requestDisallowInterceptTouchEvent(true);
            }
            return true;
        }
        return false;
    }

    @Override // X.C2G4, android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
        super.onLayout(z, i, i2, i3, i4);
        if (this.A04) {
            return;
        }
        this.A04 = true;
        setProgressViewOffset(this.A03);
        setRefreshing(this.A06);
    }

    @Override // X.C2G4, android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        if (motionEvent.getActionMasked() == 1 && this.A05) {
            C27T.A00(motionEvent, this);
            this.A05 = false;
        }
        return super.onTouchEvent(motionEvent);
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final void requestDisallowInterceptTouchEvent(boolean z) {
        ViewParent parent = getParent();
        if (parent != null) {
            parent.requestDisallowInterceptTouchEvent(z);
        }
    }

    public void setHasChildPressedStateDelay(Boolean bool) {
        this.A01 = bool;
    }

    public final void setProgressViewOffset(float f) {
        this.A03 = f;
        if (this.A04) {
            int i = super.A02;
            int iRound = Math.round(AbstractC46112Ji.A01(f)) - i;
            int iRound2 = Math.round(AbstractC46112Ji.A01(f + 64.0f)) - i;
            this.A08 = iRound;
            this.A09 = iRound2;
            this.A0L = true;
            A05();
            this.A0K = false;
        }
    }

    @Override // X.C2G4
    public void setRefreshing(boolean z) {
        this.A06 = z;
        if (this.A04) {
            super.setRefreshing(z);
        }
    }

    @Override // android.view.ViewGroup
    public final boolean shouldDelayChildPressedState() {
        Boolean bool = this.A01;
        return bool != null ? bool.booleanValue() : super.shouldDelayChildPressedState();
    }
}
