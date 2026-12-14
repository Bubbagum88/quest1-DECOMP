package kotlin;

import android.os.Bundle;
import android.view.View;
import android.view.ViewGroup;
import android.view.accessibility.AccessibilityEvent;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.core.view.accessibility.AccessibilityNodeInfoCompat;
import androidx.recyclerview.widget.RecyclerView;
import java.util.Map;
import java.util.WeakHashMap;

/* renamed from: X.4YW, reason: invalid class name */
/* loaded from: classes3.dex */
public class C4YW extends C09U {
    public Map<View, C09U> A00 = new WeakHashMap();
    public final C4YV A01;

    public static C09U A00(C4YW c4yw, Object obj) {
        return c4yw.A00.get(obj);
    }

    @Override // kotlin.C09U
    public final void A06(View view, AccessibilityNodeInfoCompat accessibilityNodeInfoCompat) {
        AbstractC17204Xz abstractC17204Xz;
        RecyclerView recyclerView = this.A01.A00;
        if (!recyclerView.hasPendingAdapterUpdates() && (abstractC17204Xz = recyclerView.mLayout) != null) {
            abstractC17204Xz.onInitializeAccessibilityNodeInfoForItem(view, accessibilityNodeInfoCompat);
            C09U A00 = A00(this, view);
            if (A00 != null) {
                A00.A06(view, accessibilityNodeInfoCompat);
                return;
            }
        }
        super.A06(view, accessibilityNodeInfoCompat);
    }

    @Override // kotlin.C09U
    public final boolean A07(View view, int i, Bundle bundle) {
        RecyclerView recyclerView = this.A01.A00;
        if (recyclerView.hasPendingAdapterUpdates() || recyclerView.mLayout == null) {
            return super.A07(view, i, bundle);
        }
        C09U A00 = A00(this, view);
        return A00 != null ? A00.A07(view, i, bundle) : super.A07(view, i, bundle);
    }

    public C4YW(@NonNull C4YV c4yv) {
        this.A01 = c4yv;
    }

    @Override // kotlin.C09U
    @Nullable
    public final C0BZ A01(@NonNull View view) {
        C09U A00 = A00(this, view);
        return A00 != null ? A00.A01(view) : super.A01(view);
    }

    @Override // kotlin.C09U
    public final void A02(@NonNull View view, int i) {
        C09U A00 = A00(this, view);
        if (A00 != null) {
            A00.A02(view, i);
        } else {
            super.A02(view, i);
        }
    }

    @Override // kotlin.C09U
    public final void A03(@NonNull View view, @NonNull AccessibilityEvent accessibilityEvent) {
        C09U A00 = A00(this, view);
        if (A00 != null) {
            A00.A03(view, accessibilityEvent);
        } else {
            super.A03(view, accessibilityEvent);
        }
    }

    @Override // kotlin.C09U
    public final void A04(@NonNull View view, @NonNull AccessibilityEvent accessibilityEvent) {
        C09U A00 = A00(this, view);
        if (A00 != null) {
            A00.A04(view, accessibilityEvent);
        } else {
            super.A04(view, accessibilityEvent);
        }
    }

    @Override // kotlin.C09U
    public final void A05(@NonNull View view, @NonNull AccessibilityEvent accessibilityEvent) {
        C09U A00 = A00(this, view);
        if (A00 != null) {
            A00.A05(view, accessibilityEvent);
        } else {
            super.A05(view, accessibilityEvent);
        }
    }

    @Override // kotlin.C09U
    public final boolean A08(@NonNull View view, @NonNull AccessibilityEvent accessibilityEvent) {
        C09U A00 = A00(this, view);
        return A00 != null ? A00.A08(view, accessibilityEvent) : super.A01.dispatchPopulateAccessibilityEvent(view, accessibilityEvent);
    }

    @Override // kotlin.C09U
    public final boolean A09(@NonNull ViewGroup viewGroup, @NonNull View view, @NonNull AccessibilityEvent accessibilityEvent) {
        C09U A00 = A00(this, viewGroup);
        return A00 != null ? A00.A09(viewGroup, view, accessibilityEvent) : super.A09(viewGroup, view, accessibilityEvent);
    }
}
