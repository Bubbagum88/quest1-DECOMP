package X;

import androidx.recyclerview.widget.RecyclerView;

/* renamed from: X.1Lf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15631Lf extends C1M8 {
    public final /* synthetic */ RecyclerView A00;

    public C15631Lf(RecyclerView recyclerView) {
        this.A00 = recyclerView;
    }

    public static final void A00(C15631Lf c15631Lf) {
        if (RecyclerView.POST_UPDATES_ON_ANIMATION) {
            RecyclerView recyclerView = c15631Lf.A00;
            if (recyclerView.mHasFixedSize && recyclerView.mIsAttached) {
                recyclerView.postOnAnimation(recyclerView.mUpdateChildViewsRunnable);
                return;
            }
        }
        RecyclerView recyclerView2 = c15631Lf.A00;
        recyclerView2.mAdapterUpdateDuringMeasure = true;
        recyclerView2.requestLayout();
    }
}
