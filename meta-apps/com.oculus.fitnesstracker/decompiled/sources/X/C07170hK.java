package X;

import androidx.recyclerview.widget.RecyclerView;

/* renamed from: X.0hK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07170hK extends AbstractC07390hi {
    public final /* synthetic */ RecyclerView A00;

    public C07170hK(RecyclerView recyclerView) {
        this.A00 = recyclerView;
    }

    public static final void A00(C07170hK c07170hK) {
        if (RecyclerView.POST_UPDATES_ON_ANIMATION) {
            RecyclerView recyclerView = c07170hK.A00;
            if (recyclerView.mHasFixedSize && recyclerView.mIsAttached) {
                recyclerView.postOnAnimation(recyclerView.mUpdateChildViewsRunnable);
                return;
            }
        }
        RecyclerView recyclerView2 = c07170hK.A00;
        recyclerView2.mAdapterUpdateDuringMeasure = true;
        recyclerView2.requestLayout();
    }
}
