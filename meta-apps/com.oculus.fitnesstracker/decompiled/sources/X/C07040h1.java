package X;

import androidx.recyclerview.widget.RecyclerView;
import java.util.Arrays;

/* renamed from: X.0h1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07040h1 implements InterfaceC07750iZ {
    public int A00;
    public int A01;
    public int A02;
    public int[] A03;

    public final void A00(RecyclerView recyclerView, boolean z) {
        this.A00 = 0;
        int[] iArr = this.A03;
        if (iArr != null) {
            Arrays.fill(iArr, -1);
        }
        AbstractC06950gr abstractC06950gr = recyclerView.mLayout;
        C0h0 c0h0 = recyclerView.mAdapter;
        if (c0h0 == null || abstractC06950gr == null || !abstractC06950gr.mItemPrefetchEnabled) {
            return;
        }
        if (z) {
            if (recyclerView.mAdapterHelper.A04.size() <= 0) {
                abstractC06950gr.collectInitialPrefetchPositions(c0h0.getItemCount(), this);
            }
        } else if (!recyclerView.hasPendingAdapterUpdates()) {
            abstractC06950gr.collectAdjacentPrefetchPositions(this.A01, this.A02, recyclerView.mState, this);
        }
        int i = this.A00;
        if (i > abstractC06950gr.mPrefetchMaxCountObserved) {
            abstractC06950gr.mPrefetchMaxCountObserved = i;
            abstractC06950gr.mPrefetchMaxObservedInInitialPrefetch = z;
            recyclerView.mRecycler.A08();
        }
    }

    @Override // X.InterfaceC07750iZ
    public final void A1C(int i, int i2) {
        String str;
        if (i < 0) {
            str = "Layout positions must be non-negative";
        } else {
            if (i2 >= 0) {
                int i3 = this.A00 << 1;
                int[] iArr = this.A03;
                if (iArr == null) {
                    int[] iArr2 = new int[4];
                    this.A03 = iArr2;
                    Arrays.fill(iArr2, -1);
                } else if (i3 >= iArr.length) {
                    int[] iArr3 = new int[i3 << 1];
                    this.A03 = iArr3;
                    System.arraycopy(iArr, 0, iArr3, 0, iArr.length);
                }
                int[] iArr4 = this.A03;
                iArr4[i3] = i;
                iArr4[i3 + 1] = i2;
                this.A00++;
                return;
            }
            str = "Pixel distance must be non-negative";
        }
        throw AnonymousClass000.A0E(str);
    }
}
