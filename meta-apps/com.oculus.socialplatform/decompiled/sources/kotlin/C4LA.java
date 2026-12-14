package kotlin;

import android.database.Observable;
import androidx.annotation.Nullable;

/* renamed from: X.4LA, reason: invalid class name */
/* loaded from: classes2.dex */
public class C4LA extends Observable<C4Lk> {
    public final void A00() {
        int size = this.mObservers.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            } else {
                ((C4Lk) this.mObservers.get(size)).onChanged();
            }
        }
    }

    public final void A01() {
        int size = this.mObservers.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            } else {
                ((C4Lk) this.mObservers.get(size)).onStateRestorationPolicyChanged();
            }
        }
    }

    public final void A02(int i, int i2) {
        for (int size = this.mObservers.size() - 1; size >= 0; size--) {
            ((C4Lk) this.mObservers.get(size)).onItemRangeMoved(i, i2, 1);
        }
    }

    public final void A03(int i, int i2) {
        int size = this.mObservers.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            } else {
                ((C4Lk) this.mObservers.get(size)).onItemRangeInserted(i, i2);
            }
        }
    }

    public final void A04(int i, int i2) {
        int size = this.mObservers.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            } else {
                ((C4Lk) this.mObservers.get(size)).onItemRangeRemoved(i, i2);
            }
        }
    }

    public final void A05(int i, int i2, @Nullable Object obj) {
        int size = this.mObservers.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            } else {
                ((C4Lk) this.mObservers.get(size)).onItemRangeChanged(i, i2, obj);
            }
        }
    }

    public final boolean A06() {
        return !this.mObservers.isEmpty();
    }
}
