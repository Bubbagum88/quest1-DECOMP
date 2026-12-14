package X;

import androidx.recyclerview.widget.RecyclerView;

/* renamed from: X.0Bl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01590Bl implements Comparable {
    public final int A00;

    public final int hashCode() {
        return this.A00;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Object obj) {
        int i = ((C01590Bl) obj).A00;
        int i2 = this.A00 ^ RecyclerView.UNDEFINED_DURATION;
        int i3 = i ^ RecyclerView.UNDEFINED_DURATION;
        if (i2 < i3) {
            return -1;
        }
        return i2 == i3 ? 0 : 1;
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C01590Bl) && this.A00 == ((C01590Bl) obj).A00;
    }

    public final String toString() {
        return String.valueOf(this.A00 & 4294967295L);
    }
}
