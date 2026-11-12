package X;

import java.util.ArrayList;
import java.util.TreeSet;

/* renamed from: X.0IP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0IP {
    public C04280Ic A00;
    public final int A01;
    public final String A02;
    public final TreeSet<C0IQ> A04 = new TreeSet<>();
    public final ArrayList<C0Ig> A03 = AnonymousClass000.A0t();

    public C0IP(C04280Ic c04280Ic, String str, int i) {
        this.A01 = i;
        this.A02 = str;
        this.A00 = c04280Ic;
    }

    public final long A00(long j, long j2) {
        C0PR.A03(AnonymousClass002.A1J((j > 0L ? 1 : (j == 0L ? 0 : -1))));
        C0PR.A03(j2 >= 0);
        C0IQ c0iqA01 = A01(j, j2);
        if (!c0iqA01.A07) {
            long j3 = c0iqA01.A03;
            return -Math.min(j3 != -1 ? j3 : Long.MAX_VALUE, j2);
        }
        long j4 = j + j2;
        long j5 = j4 >= 0 ? j4 : Long.MAX_VALUE;
        long jMax = c0iqA01.A04 + c0iqA01.A03;
        if (jMax < j5) {
            for (C0IQ c0iq : this.A04.tailSet(c0iqA01, false)) {
                long j6 = c0iq.A04;
                if (j6 > jMax) {
                    break;
                }
                jMax = Math.max(jMax, j6 + c0iq.A03);
                if (jMax >= j5) {
                    break;
                }
            }
        }
        return Math.min(jMax - j, j2);
    }

    public final C0IQ A01(long j, long j2) {
        long jMin = j2;
        String str = this.A02;
        C0IQ c0iq = new C0IQ(null, str, j, -1L, -9223372036854775807L);
        TreeSet<C0IQ> treeSet = this.A04;
        C0IQ c0iqFloor = treeSet.floor(c0iq);
        if (c0iqFloor != null && c0iqFloor.A04 + c0iqFloor.A03 > j) {
            return c0iqFloor;
        }
        C0IQ c0iqCeiling = treeSet.ceiling(c0iq);
        if (c0iqCeiling != null) {
            long j3 = c0iqCeiling.A04 - j;
            jMin = j2 == -1 ? j3 : Math.min(j3, jMin);
        }
        return new C0IQ(null, str, j, jMin, -9223372036854775807L);
    }

    public final boolean A02(long j, long j2) {
        int i = 0;
        while (true) {
            ArrayList<C0Ig> arrayList = this.A03;
            if (i >= arrayList.size()) {
                return false;
            }
            C0Ig c0Ig = arrayList.get(i);
            long j3 = c0Ig.A00;
            if (j3 != -1) {
                if (j2 != -1) {
                    long j4 = c0Ig.A01;
                    if (j4 <= j && j + j2 <= j4 + j3) {
                        break;
                    }
                } else {
                    continue;
                }
                i++;
            } else {
                if (j >= c0Ig.A01) {
                    break;
                }
                i++;
            }
        }
        return true;
    }

    public final boolean A03(long j, long j2) {
        int i;
        int i2 = 0;
        while (true) {
            ArrayList<C0Ig> arrayList = this.A03;
            if (i2 >= arrayList.size()) {
                arrayList.add(new C0Ig(j, j2));
                return true;
            }
            C0Ig c0Ig = arrayList.get(i2);
            long j3 = c0Ig.A01;
            if (j3 <= j) {
                long j4 = c0Ig.A00;
                if (j4 == -1) {
                    return false;
                }
                i = ((j3 + j4) > j ? 1 : ((j3 + j4) == j ? 0 : -1));
            } else {
                if (j2 == -1) {
                    return false;
                }
                i = ((j + j2) > j3 ? 1 : ((j + j2) == j3 ? 0 : -1));
            }
            if (i > 0) {
                return false;
            }
            i2++;
        }
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C0IP c0ip = (C0IP) obj;
                if (this.A01 != c0ip.A01 || !this.A02.equals(c0ip.A02) || !this.A04.equals(c0ip.A04) || !this.A00.equals(c0ip.A00)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A06(this.A00, AnonymousClass001.A0E(this.A02, this.A01 * 31));
    }
}
