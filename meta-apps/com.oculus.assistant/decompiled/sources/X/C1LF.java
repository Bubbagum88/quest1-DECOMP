package X;

import android.graphics.Rect;
import android.os.Bundle;
import android.view.View;
import android.view.accessibility.AccessibilityEvent;
import androidx.recyclerview.widget.RecyclerView;

/* renamed from: X.1LF, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1LF extends C008506t {
    public final RecyclerView A00;
    public final C1LP A01;

    public C1LF(RecyclerView recyclerView) {
        this.A00 = recyclerView;
        C1LP c1lp = this.A01;
        this.A01 = c1lp == null ? new C1LP(this) : c1lp;
    }

    @Override // X.C008506t
    public final void A03(View view, AccessibilityEvent accessibilityEvent) {
        C1L1 c1l1;
        super.A03(view, accessibilityEvent);
        if (!(view instanceof RecyclerView) || this.A00.hasPendingAdapterUpdates() || (c1l1 = ((RecyclerView) view).mLayout) == null) {
            return;
        }
        c1l1.A0y(accessibilityEvent);
    }

    @Override // X.C008506t
    public final void A06(View view, C010708h c010708h) {
        C1L1 c1l1;
        super.A06(view, c010708h);
        RecyclerView recyclerView = this.A00;
        if (recyclerView.hasPendingAdapterUpdates() || (c1l1 = recyclerView.mLayout) == null) {
            return;
        }
        RecyclerView recyclerView2 = c1l1.A08;
        c1l1.A0q(c010708h, recyclerView2.mRecycler, recyclerView2.mState);
    }

    @Override // X.C008506t
    public final boolean A07(View view, int i, Bundle bundle) {
        C1L1 c1l1;
        int A0X;
        int A0V;
        if (super.A07(view, i, bundle)) {
            return true;
        }
        RecyclerView recyclerView = this.A00;
        if (recyclerView.hasPendingAdapterUpdates() || (c1l1 = recyclerView.mLayout) == null || c1l1.A08 == null) {
            return false;
        }
        int i2 = c1l1.A02;
        int i3 = c1l1.A04;
        Rect A08 = C0SA.A08();
        if (c1l1.A08.getMatrix().isIdentity() && c1l1.A08.getGlobalVisibleRect(A08)) {
            i2 = A08.height();
            i3 = A08.width();
        }
        if (i == 4096) {
            A0X = c1l1.A08.canScrollVertically(1) ? (i2 - c1l1.A0X()) - c1l1.A0U() : 0;
            if (c1l1.A08.canScrollHorizontally(1)) {
                A0V = (i3 - c1l1.A0V()) - c1l1.A0W();
            }
            A0V = 0;
        } else {
            if (i != 8192) {
                return false;
            }
            A0X = c1l1.A08.canScrollVertically(-1) ? -((i2 - c1l1.A0X()) - c1l1.A0U()) : 0;
            if (c1l1.A08.canScrollHorizontally(-1)) {
                A0V = -((i3 - c1l1.A0V()) - c1l1.A0W());
            }
            A0V = 0;
        }
        if (A0X == 0 && A0V == 0) {
            return false;
        }
        c1l1.A08.smoothScrollBy(A0V, A0X, null, RecyclerView.UNDEFINED_DURATION, true);
        return true;
    }
}
