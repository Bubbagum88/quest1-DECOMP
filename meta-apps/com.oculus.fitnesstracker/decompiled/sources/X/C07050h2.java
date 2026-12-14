package X;

import android.database.Observable;
import androidx.recyclerview.widget.RecyclerView;
import java.util.ArrayList;

/* renamed from: X.0h2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07050h2 extends Observable {
    public final void A00() {
        int size = this.mObservers.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            }
            RecyclerView recyclerView = ((C07170hK) ((AbstractC07390hi) this.mObservers.get(size))).A00;
            recyclerView.assertNotInLayoutOrScroll(null);
            recyclerView.mState.A0C = true;
            recyclerView.processDataSetCompletelyChanged(true);
            if (recyclerView.mAdapterHelper.A04.size() <= 0) {
                recyclerView.requestLayout();
            }
        }
    }

    public final void A01() {
        C0h0 c0h0;
        int size = this.mObservers.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            }
            RecyclerView recyclerView = ((C07170hK) ((AbstractC07390hi) this.mObservers.get(size))).A00;
            if (recyclerView.mPendingSavedState != null && (c0h0 = recyclerView.mAdapter) != null && c0h0.canRestoreState()) {
                recyclerView.requestLayout();
            }
        }
    }

    public final void A02(int i, int i2) {
        for (int size = this.mObservers.size() - 1; size >= 0; size--) {
            C07170hK c07170hK = (C07170hK) ((AbstractC07390hi) this.mObservers.get(size));
            RecyclerView recyclerView = c07170hK.A00;
            recyclerView.assertNotInLayoutOrScroll(null);
            C06990gv c06990gv = recyclerView.mAdapterHelper;
            if (i != i2) {
                ArrayList arrayList = c06990gv.A04;
                arrayList.add(c06990gv.A58(null, 8, i, i2));
                c06990gv.A00 |= 8;
                if (arrayList.size() == 1) {
                    C07170hK.A00(c07170hK);
                }
            }
        }
    }

    public final void A03(int i, int i2) {
        int size = this.mObservers.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            }
            C07170hK c07170hK = (C07170hK) ((AbstractC07390hi) this.mObservers.get(size));
            RecyclerView recyclerView = c07170hK.A00;
            recyclerView.assertNotInLayoutOrScroll(null);
            C06990gv c06990gv = recyclerView.mAdapterHelper;
            if (i2 >= 1) {
                ArrayList arrayList = c06990gv.A04;
                arrayList.add(c06990gv.A58(null, 1, i, i2));
                c06990gv.A00 |= 1;
                if (arrayList.size() == 1) {
                    C07170hK.A00(c07170hK);
                }
            }
        }
    }

    public final void A04(int i, int i2) {
        int size = this.mObservers.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            }
            C07170hK c07170hK = (C07170hK) ((AbstractC07390hi) this.mObservers.get(size));
            RecyclerView recyclerView = c07170hK.A00;
            recyclerView.assertNotInLayoutOrScroll(null);
            C06990gv c06990gv = recyclerView.mAdapterHelper;
            if (i2 >= 1) {
                ArrayList arrayList = c06990gv.A04;
                arrayList.add(c06990gv.A58(null, 2, i, i2));
                c06990gv.A00 |= 2;
                if (arrayList.size() == 1) {
                    C07170hK.A00(c07170hK);
                }
            }
        }
    }

    public final void A05(int i, int i2, Object obj) {
        int size = this.mObservers.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            }
            C07170hK c07170hK = (C07170hK) ((AbstractC07390hi) this.mObservers.get(size));
            RecyclerView recyclerView = c07170hK.A00;
            recyclerView.assertNotInLayoutOrScroll(null);
            C06990gv c06990gv = recyclerView.mAdapterHelper;
            if (i2 >= 1) {
                ArrayList arrayList = c06990gv.A04;
                arrayList.add(c06990gv.A58(obj, 4, i, i2));
                c06990gv.A00 |= 4;
                if (arrayList.size() == 1) {
                    C07170hK.A00(c07170hK);
                }
            }
        }
    }

    public final boolean A06() {
        return !this.mObservers.isEmpty();
    }
}
