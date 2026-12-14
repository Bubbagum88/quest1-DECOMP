package kotlin;

import androidx.annotation.Nullable;

/* renamed from: X.4Lk, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C4Lk {
    public void onChanged() {
    }

    public void onItemRangeChanged(int i, int i2) {
    }

    public abstract void onItemRangeInserted(int i, int i2);

    public abstract void onItemRangeMoved(int i, int i2, int i3);

    public void onItemRangeRemoved(int i, int i2) {
    }

    public void onStateRestorationPolicyChanged() {
    }

    public void onItemRangeChanged(int i, int i2, @Nullable Object obj) {
        onItemRangeChanged(i, i2);
    }
}
