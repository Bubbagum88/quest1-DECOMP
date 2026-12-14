package X;

import android.os.Bundle;
import android.view.View;
import android.view.accessibility.AccessibilityEvent;
import androidx.recyclerview.widget.RecyclerView;

/* renamed from: X.0hE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07110hE extends C07S {
    public final RecyclerView A00;
    public final C07120hF A01;

    public C07110hE(RecyclerView recyclerView) {
        this.A00 = recyclerView;
        C07120hF c07120hF = this.A01;
        this.A01 = c07120hF == null ? new C07120hF(this) : c07120hF;
    }

    @Override // X.C07S
    public final void A0B(View view, AccessibilityEvent accessibilityEvent) {
        AbstractC06950gr abstractC06950gr;
        super.A0B(view, accessibilityEvent);
        if (!(view instanceof RecyclerView) || this.A00.hasPendingAdapterUpdates() || (abstractC06950gr = ((RecyclerView) view).mLayout) == null) {
            return;
        }
        abstractC06950gr.onInitializeAccessibilityEvent(accessibilityEvent);
    }

    @Override // X.C07S
    public final void A0C(View view, C09R c09r) {
        AbstractC06950gr abstractC06950gr;
        super.A0C(view, c09r);
        RecyclerView recyclerView = this.A00;
        if (recyclerView.hasPendingAdapterUpdates() || (abstractC06950gr = recyclerView.mLayout) == null) {
            return;
        }
        abstractC06950gr.onInitializeAccessibilityNodeInfo(c09r);
    }

    @Override // X.C07S
    public final boolean A0D(View view, int i, Bundle bundle) {
        AbstractC06950gr abstractC06950gr;
        if (super.A0D(view, i, bundle)) {
            return true;
        }
        RecyclerView recyclerView = this.A00;
        if (recyclerView.hasPendingAdapterUpdates() || (abstractC06950gr = recyclerView.mLayout) == null) {
            return false;
        }
        return abstractC06950gr.performAccessibilityAction(i, bundle);
    }
}
