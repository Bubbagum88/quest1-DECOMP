package X;

import android.os.Bundle;
import android.view.View;
import android.view.ViewGroup;
import android.view.accessibility.AccessibilityEvent;
import androidx.recyclerview.widget.RecyclerView;
import java.util.Map;
import java.util.WeakHashMap;

/* renamed from: X.0hF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07120hF extends C07S {
    public Map A00 = new WeakHashMap();
    public final C07110hE A01;

    public static C07S A00(C07120hF c07120hF, Object obj) {
        return (C07S) c07120hF.A00.get(obj);
    }

    @Override // X.C07S
    public final void A0C(View view, C09R c09r) {
        AbstractC06950gr abstractC06950gr;
        RecyclerView recyclerView = this.A01.A00;
        if (!recyclerView.hasPendingAdapterUpdates() && (abstractC06950gr = recyclerView.mLayout) != null) {
            abstractC06950gr.onInitializeAccessibilityNodeInfoForItem(view, c09r);
            C07S A00 = A00(this, view);
            if (A00 != null) {
                A00.A0C(view, c09r);
                return;
            }
        }
        super.A0C(view, c09r);
    }

    @Override // X.C07S
    public final boolean A0D(View view, int i, Bundle bundle) {
        RecyclerView recyclerView = this.A01.A00;
        if (recyclerView.hasPendingAdapterUpdates() || recyclerView.mLayout == null) {
            return super.A0D(view, i, bundle);
        }
        C07S A00 = A00(this, view);
        return A00 != null ? A00.A0D(view, i, bundle) : super.A0D(view, i, bundle);
    }

    public C07120hF(C07110hE c07110hE) {
        this.A01 = c07110hE;
    }

    @Override // X.C07S
    public final void A06(View view, int i) {
        C07S A00 = A00(this, view);
        if (A00 != null) {
            A00.A06(view, i);
        } else {
            super.A06(view, i);
        }
    }

    @Override // X.C07S
    public final void A07(View view, AccessibilityEvent accessibilityEvent) {
        C07S A00 = A00(this, view);
        if (A00 != null) {
            A00.A07(view, accessibilityEvent);
        } else {
            super.A07(view, accessibilityEvent);
        }
    }

    @Override // X.C07S
    public final void A08(View view, AccessibilityEvent accessibilityEvent) {
        C07S A00 = A00(this, view);
        if (A00 != null) {
            A00.A08(view, accessibilityEvent);
        } else {
            super.A08(view, accessibilityEvent);
        }
    }

    @Override // X.C07S
    public final boolean A09(View view, AccessibilityEvent accessibilityEvent) {
        C07S A00 = A00(this, view);
        return A00 != null ? A00.A09(view, accessibilityEvent) : super.A01.dispatchPopulateAccessibilityEvent(view, accessibilityEvent);
    }

    @Override // X.C07S
    public final boolean A0A(ViewGroup viewGroup, View view, AccessibilityEvent accessibilityEvent) {
        C07S A00 = A00(this, viewGroup);
        return A00 != null ? A00.A0A(viewGroup, view, accessibilityEvent) : super.A0A(viewGroup, view, accessibilityEvent);
    }

    @Override // X.C07S
    public final void A0B(View view, AccessibilityEvent accessibilityEvent) {
        C07S A00 = A00(this, view);
        if (A00 != null) {
            A00.A0B(view, accessibilityEvent);
        } else {
            super.A0B(view, accessibilityEvent);
        }
    }

    @Override // X.C07S
    public final C09T A0E(View view) {
        C07S A00 = A00(this, view);
        return A00 != null ? A00.A0E(view) : super.A0E(view);
    }
}
