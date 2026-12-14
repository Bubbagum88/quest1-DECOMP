package kotlin;

import androidx.recyclerview.widget.RecyclerView;

/* renamed from: X.4YS, reason: invalid class name */
/* loaded from: classes3.dex */
public class C4YS implements InterfaceC17414Yu {
    public final /* synthetic */ RecyclerView A00;

    public C4YS(RecyclerView recyclerView) {
        this.A00 = recyclerView;
    }

    public static final void A00(C4YR c4yr, C4YS c4ys) {
        int i = c4yr.A00;
        if (i == 1) {
            RecyclerView recyclerView = c4ys.A00;
            recyclerView.mLayout.onItemsAdded(recyclerView, c4yr.A02, c4yr.A01);
            return;
        }
        if (i == 2) {
            RecyclerView recyclerView2 = c4ys.A00;
            recyclerView2.mLayout.onItemsRemoved(recyclerView2, c4yr.A02, c4yr.A01);
        } else if (i == 4) {
            RecyclerView recyclerView3 = c4ys.A00;
            recyclerView3.mLayout.onItemsUpdated(recyclerView3, c4yr.A02, c4yr.A01, c4yr.A03);
        } else if (i == 8) {
            RecyclerView recyclerView4 = c4ys.A00;
            recyclerView4.mLayout.onItemsMoved(recyclerView4, c4yr.A02, c4yr.A01, 1);
        }
    }
}
