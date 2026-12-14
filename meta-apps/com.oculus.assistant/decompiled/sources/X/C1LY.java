package X;

import androidx.recyclerview.widget.RecyclerView;
import androidx.recyclerview.widget.StaggeredGridLayoutManager;

/* renamed from: X.1LY, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1LY implements C1MF {
    public final /* synthetic */ RecyclerView A00;

    public C1LY(RecyclerView recyclerView) {
        this.A00 = recyclerView;
    }

    public static final void A00(C14361Et c14361Et, C1LY c1ly) {
        int i = c14361Et.A00;
        int i2 = 1;
        if (i != 1) {
            i2 = 2;
            if (i != 2) {
                i2 = 4;
                if (i != 4) {
                    i2 = 8;
                    if (i != 8) {
                        return;
                    }
                }
            }
        }
        C1L1 c1l1 = c1ly.A00.mLayout;
        int i3 = c14361Et.A02;
        int i4 = c14361Et.A01;
        if (c1l1 instanceof StaggeredGridLayoutManager) {
            StaggeredGridLayoutManager.A0R((StaggeredGridLayoutManager) c1l1, i3, i4, i2);
        } else {
            C1L1.A08(c1l1);
        }
    }
}
