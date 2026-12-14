package X;

import android.database.Observable;
import androidx.recyclerview.widget.RecyclerView;
import java.util.ArrayList;

/* renamed from: X.1LH, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1LH extends Observable {
    public final void A00() {
        int size = this.mObservers.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            }
            RecyclerView recyclerView = ((C15631Lf) ((C1M8) this.mObservers.get(size))).A00;
            recyclerView.assertNotInLayoutOrScroll(null);
            recyclerView.mState.A0C = true;
            recyclerView.processDataSetCompletelyChanged(true);
            if (recyclerView.mAdapterHelper.A04.size() <= 0) {
                recyclerView.requestLayout();
            }
        }
    }

    public final void A01() {
        C1LE c1le;
        int size = this.mObservers.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            }
            RecyclerView recyclerView = ((C15631Lf) ((C1M8) this.mObservers.get(size))).A00;
            if (recyclerView.mPendingSavedState != null && (c1le = recyclerView.mAdapter) != null && c1le.canRestoreState()) {
                recyclerView.requestLayout();
            }
        }
    }

    public final void A02(int i, int i2) {
        for (int size = this.mObservers.size() - 1; size >= 0; size--) {
            C15631Lf c15631Lf = (C15631Lf) ((C1M8) this.mObservers.get(size));
            RecyclerView recyclerView = c15631Lf.A00;
            recyclerView.assertNotInLayoutOrScroll(null);
            C1LA c1la = recyclerView.mAdapterHelper;
            if (i != i2) {
                ArrayList arrayList = c1la.A04;
                arrayList.add(c1la.A41(null, 8, i, i2));
                c1la.A00 |= 8;
                if (arrayList.size() == 1) {
                    C15631Lf.A00(c15631Lf);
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
            C15631Lf c15631Lf = (C15631Lf) ((C1M8) this.mObservers.get(size));
            RecyclerView recyclerView = c15631Lf.A00;
            recyclerView.assertNotInLayoutOrScroll(null);
            C1LA c1la = recyclerView.mAdapterHelper;
            if (i2 >= 1) {
                ArrayList arrayList = c1la.A04;
                arrayList.add(c1la.A41(null, 1, i, i2));
                c1la.A00 |= 1;
                if (arrayList.size() == 1) {
                    C15631Lf.A00(c15631Lf);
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
            C15631Lf c15631Lf = (C15631Lf) ((C1M8) this.mObservers.get(size));
            RecyclerView recyclerView = c15631Lf.A00;
            recyclerView.assertNotInLayoutOrScroll(null);
            C1LA c1la = recyclerView.mAdapterHelper;
            if (i2 >= 1) {
                ArrayList arrayList = c1la.A04;
                arrayList.add(c1la.A41(null, 2, i, i2));
                c1la.A00 |= 2;
                if (arrayList.size() == 1) {
                    C15631Lf.A00(c15631Lf);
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
            C15631Lf c15631Lf = (C15631Lf) ((C1M8) this.mObservers.get(size));
            RecyclerView recyclerView = c15631Lf.A00;
            recyclerView.assertNotInLayoutOrScroll(null);
            C1LA c1la = recyclerView.mAdapterHelper;
            if (i2 >= 1) {
                ArrayList arrayList = c1la.A04;
                arrayList.add(c1la.A41(obj, 4, i, i2));
                c1la.A00 |= 4;
                if (arrayList.size() == 1) {
                    C15631Lf.A00(c15631Lf);
                }
            }
        }
    }

    public final boolean A06() {
        return !this.mObservers.isEmpty();
    }
}
