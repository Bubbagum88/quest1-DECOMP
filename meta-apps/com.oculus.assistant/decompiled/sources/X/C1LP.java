package X;

import android.os.Bundle;
import android.view.View;
import android.view.ViewGroup;
import android.view.accessibility.AccessibilityEvent;
import androidx.recyclerview.widget.RecyclerView;
import java.util.Map;
import java.util.WeakHashMap;

/* renamed from: X.1LP, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1LP extends C008506t {
    public Map A00 = new WeakHashMap();
    public final C1LF A01;

    public static C008506t A00(C1LP c1lp, Object obj) {
        return (C008506t) c1lp.A00.get(obj);
    }

    @Override // X.C008506t
    public final void A06(View view, C010708h c010708h) {
        C1L1 c1l1;
        RecyclerView recyclerView = this.A01.A00;
        if (!recyclerView.hasPendingAdapterUpdates() && (c1l1 = recyclerView.mLayout) != null) {
            c1l1.A0e(view, c010708h);
            C008506t A00 = A00(this, view);
            if (A00 != null) {
                A00.A06(view, c010708h);
                return;
            }
        }
        super.A06(view, c010708h);
    }

    @Override // X.C008506t
    public final boolean A07(View view, int i, Bundle bundle) {
        RecyclerView recyclerView = this.A01.A00;
        if (recyclerView.hasPendingAdapterUpdates() || recyclerView.mLayout == null) {
            return super.A07(view, i, bundle);
        }
        C008506t A00 = A00(this, view);
        return A00 != null ? A00.A07(view, i, bundle) : super.A07(view, i, bundle);
    }

    public C1LP(C1LF c1lf) {
        this.A01 = c1lf;
    }

    @Override // X.C008506t
    public final C010908j A01(View view) {
        C008506t A00 = A00(this, view);
        return A00 != null ? A00.A01(view) : super.A01(view);
    }

    @Override // X.C008506t
    public final void A02(View view, int i) {
        C008506t A00 = A00(this, view);
        if (A00 != null) {
            A00.A02(view, i);
        } else {
            super.A02(view, i);
        }
    }

    @Override // X.C008506t
    public final void A03(View view, AccessibilityEvent accessibilityEvent) {
        C008506t A00 = A00(this, view);
        if (A00 != null) {
            A00.A03(view, accessibilityEvent);
        } else {
            super.A03(view, accessibilityEvent);
        }
    }

    @Override // X.C008506t
    public final void A04(View view, AccessibilityEvent accessibilityEvent) {
        C008506t A00 = A00(this, view);
        if (A00 != null) {
            A00.A04(view, accessibilityEvent);
        } else {
            super.A04(view, accessibilityEvent);
        }
    }

    @Override // X.C008506t
    public final void A05(View view, AccessibilityEvent accessibilityEvent) {
        C008506t A00 = A00(this, view);
        if (A00 != null) {
            A00.A05(view, accessibilityEvent);
        } else {
            super.A05(view, accessibilityEvent);
        }
    }

    @Override // X.C008506t
    public final boolean A08(View view, AccessibilityEvent accessibilityEvent) {
        C008506t A00 = A00(this, view);
        return A00 != null ? A00.A08(view, accessibilityEvent) : super.A01.dispatchPopulateAccessibilityEvent(view, accessibilityEvent);
    }

    @Override // X.C008506t
    public final boolean A09(ViewGroup viewGroup, View view, AccessibilityEvent accessibilityEvent) {
        C008506t A00 = A00(this, viewGroup);
        return A00 != null ? A00.A09(viewGroup, view, accessibilityEvent) : super.A09(viewGroup, view, accessibilityEvent);
    }
}
