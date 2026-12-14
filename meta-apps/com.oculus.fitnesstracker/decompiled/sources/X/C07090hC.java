package X;

import androidx.recyclerview.widget.RecyclerView;

/* renamed from: X.0hC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07090hC implements InterfaceC07470hr {
    public final /* synthetic */ RecyclerView A00;

    public C07090hC(RecyclerView recyclerView) {
        this.A00 = recyclerView;
    }

    public static final void A00(C07100hD c07100hD, C07090hC c07090hC) {
        int i = c07100hD.A00;
        if (i == 1) {
            RecyclerView recyclerView = c07090hC.A00;
            recyclerView.mLayout.onItemsAdded(recyclerView, c07100hD.A02, c07100hD.A01);
            return;
        }
        if (i == 2) {
            RecyclerView recyclerView2 = c07090hC.A00;
            recyclerView2.mLayout.onItemsRemoved(recyclerView2, c07100hD.A02, c07100hD.A01);
        } else if (i == 4) {
            RecyclerView recyclerView3 = c07090hC.A00;
            recyclerView3.mLayout.onItemsUpdated(recyclerView3, c07100hD.A02, c07100hD.A01, c07100hD.A03);
        } else if (i == 8) {
            RecyclerView recyclerView4 = c07090hC.A00;
            recyclerView4.mLayout.onItemsMoved(recyclerView4, c07100hD.A02, c07100hD.A01, 1);
        }
    }
}
