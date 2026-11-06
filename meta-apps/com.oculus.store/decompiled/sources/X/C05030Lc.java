package X;

import com.google.common.collect.ImmutableList;

/* renamed from: X.0Lc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05030Lc {
    public static final C05030Lc A03 = new C05030Lc(new C0MG[0]);
    public int A00;
    public final int A01;
    public final ImmutableList<C0MG> A02;

    public C05030Lc(C0MG... c0mgArr) {
        this.A02 = ImmutableList.A0A(c0mgArr);
        this.A01 = c0mgArr.length;
        int i = 0;
        while (true) {
            ImmutableList<C0MG> immutableList = this.A02;
            if (i >= immutableList.size()) {
                return;
            }
            int i2 = i + 1;
            for (int i3 = i2; i3 < immutableList.size(); i3++) {
                if (immutableList.get(i).equals(immutableList.get(i3))) {
                    AbstractC06100Pi.A05("TrackGroupArray", "", new IllegalArgumentException("Multiple identical TrackGroups added to one TrackGroupArray."));
                }
            }
            i = i2;
        }
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C05030Lc c05030Lc = (C05030Lc) obj;
                if (this.A01 != c05030Lc.A01 || !this.A02.equals(c05030Lc.A02)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int i = this.A00;
        if (i != 0) {
            return i;
        }
        int iHashCode = this.A02.hashCode();
        this.A00 = iHashCode;
        return iHashCode;
    }

    public final String toString() {
        return this.A02.toString();
    }
}
