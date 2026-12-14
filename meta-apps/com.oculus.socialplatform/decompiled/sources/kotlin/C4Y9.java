package kotlin;

import android.annotation.SuppressLint;
import androidx.recyclerview.widget.RecyclerView;
import java.util.Arrays;

@SuppressLint({"VisibleForTests"})
/* renamed from: X.4Y9, reason: invalid class name */
/* loaded from: classes3.dex */
public class C4Y9 implements C4ZW {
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
        AbstractC17204Xz abstractC17204Xz = recyclerView.mLayout;
        C4Jy c4Jy = recyclerView.mAdapter;
        if (c4Jy == null || abstractC17204Xz == null || !abstractC17204Xz.mItemPrefetchEnabled) {
            return;
        }
        if (z) {
            if (recyclerView.mAdapterHelper.A04.size() <= 0) {
                abstractC17204Xz.collectInitialPrefetchPositions(c4Jy.getItemCount(), this);
            }
        } else if (!recyclerView.hasPendingAdapterUpdates()) {
            abstractC17204Xz.collectAdjacentPrefetchPositions(this.A01, this.A02, recyclerView.mState, this);
        }
        int i = this.A00;
        if (i > abstractC17204Xz.mPrefetchMaxCountObserved) {
            abstractC17204Xz.mPrefetchMaxCountObserved = i;
            abstractC17204Xz.mPrefetchMaxObservedInInitialPrefetch = z;
            recyclerView.mRecycler.A08();
        }
    }

    @Override // kotlin.C4ZW
    public final void A1E(int i, int i2) {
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
        throw AnonymousClass001.A0M(str);
    }
}
