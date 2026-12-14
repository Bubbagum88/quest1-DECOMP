package kotlin;

import android.os.Bundle;
import android.view.View;
import android.view.accessibility.AccessibilityEvent;
import androidx.annotation.NonNull;
import androidx.core.view.accessibility.AccessibilityNodeInfoCompat;
import androidx.recyclerview.widget.RecyclerView;

/* renamed from: X.4YV, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4YV extends C09U {
    public final RecyclerView A00;
    public final C4YW A01;

    public C4YV(@NonNull RecyclerView recyclerView) {
        this.A00 = recyclerView;
        C4YW c4yw = this.A01;
        this.A01 = c4yw == null ? new C4YW(this) : c4yw;
    }

    @Override // kotlin.C09U
    public final void A03(View view, AccessibilityEvent accessibilityEvent) {
        AbstractC17204Xz abstractC17204Xz;
        super.A03(view, accessibilityEvent);
        if (!(view instanceof RecyclerView) || this.A00.hasPendingAdapterUpdates() || (abstractC17204Xz = ((RecyclerView) view).mLayout) == null) {
            return;
        }
        abstractC17204Xz.onInitializeAccessibilityEvent(accessibilityEvent);
    }

    @Override // kotlin.C09U
    public final void A06(View view, AccessibilityNodeInfoCompat accessibilityNodeInfoCompat) {
        AbstractC17204Xz abstractC17204Xz;
        super.A06(view, accessibilityNodeInfoCompat);
        RecyclerView recyclerView = this.A00;
        if (recyclerView.hasPendingAdapterUpdates() || (abstractC17204Xz = recyclerView.mLayout) == null) {
            return;
        }
        abstractC17204Xz.onInitializeAccessibilityNodeInfo(accessibilityNodeInfoCompat);
    }

    @Override // kotlin.C09U
    public final boolean A07(View view, int i, Bundle bundle) {
        AbstractC17204Xz abstractC17204Xz;
        if (super.A07(view, i, bundle)) {
            return true;
        }
        RecyclerView recyclerView = this.A00;
        if (recyclerView.hasPendingAdapterUpdates() || (abstractC17204Xz = recyclerView.mLayout) == null) {
            return false;
        }
        return abstractC17204Xz.performAccessibilityAction(i, bundle);
    }
}
