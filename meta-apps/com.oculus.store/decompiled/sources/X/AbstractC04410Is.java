package X;

import android.util.Log;
import java.util.List;

/* renamed from: X.0Is, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC04410Is extends C0I7 {
    public final int A00;
    public final long A01;
    public final long A02;
    public final long A03;
    public final long A04;
    public final long A05;
    public final List<C04430Iu> A06;
    public final long A07;

    /* JADX WARN: Incorrect types in method signature: (LX/0HV;JJJJLjava/util/List<LX/0Iu;>;JJJIJ)V */
    public AbstractC04410Is(C0HV c0hv, List list, int i, long j, long j2, long j3, long j4, long j5, long j6, long j7, long j8) {
        super(c0hv, j, j2);
        this.A05 = j3;
        this.A02 = j4;
        this.A06 = list;
        this.A01 = j5;
        this.A07 = j6;
        this.A04 = j7;
        this.A00 = i;
        this.A03 = j8;
    }

    public final int A00(long j) {
        C04420It c04420It;
        List<C04430Iu> list;
        C04390Iq c04390Iq;
        if (!(this instanceof C04420It) || (list = (c04420It = (C04420It) this).A06) == null || (c04390Iq = c04420It.A00) == null) {
            return -1;
        }
        int i = (int) (j - c04420It.A05);
        int i2 = ((AbstractC04410Is) c04420It).A00;
        return i2 != list.size() ? i >= i2 ? ((C04430Iu) AnonymousClass002.A0i(list)).A00 + (i - i2) + 1 : c04420It.A06(i).A00 : ((i + c04390Iq.A00) - i2) + 1;
    }

    public final long A01(long j) {
        int size;
        if (!(this instanceof C04420It)) {
            size = ((C04440Iv) this).A00.size();
        } else if (this.A06 != null) {
            size = this.A00;
        } else {
            if (j == -9223372036854775807L) {
                return -1L;
            }
            long j2 = (this.A02 * 1000000) / super.A01;
            size = (int) (AnonymousClass002.A0Q(j, j2) / j2);
        }
        return size;
    }

    public final long A02(long j) {
        List<C04430Iu> list = this.A06;
        long j2 = j - this.A05;
        return AnonymousClass002.A0R(list != null ? A06((int) j2).A04 - super.A00 : j2 * this.A02, super.A01);
    }

    public final long A03(long j, long j2) {
        if (A01(j) == -1) {
            long j3 = this.A07;
            if (j3 != -9223372036854775807L) {
                return Math.max(this.A05, A05((j2 - this.A04) - j3, j));
            }
        }
        return this.A05;
    }

    public final long A04(long j, long j2) {
        long j3;
        if (this.A06 != null) {
            j3 = A06((int) (j - this.A05)).A03;
        } else {
            long jA01 = A01(j2);
            if (jA01 != -1 && j == AnonymousClass002.A0Q(this.A05, jA01)) {
                return j2 - A02(j);
            }
            j3 = this.A02;
        }
        return (j3 * 1000000) / super.A01;
    }

    public final long A05(long j, long j2) {
        long j3;
        long j4 = this.A05;
        long jA01 = A01(j2);
        if (jA01 != 0) {
            if (this.A06 != null) {
                long j5 = (jA01 + j4) - 1;
                long j6 = j4;
                while (j6 <= j5) {
                    j3 = ((j5 - j6) / 2) + j6;
                    long jA02 = A02(j3);
                    if (jA02 < j) {
                        j6 = j3 + 1;
                    } else if (jA02 > j) {
                        j5 = j3 - 1;
                    }
                }
                return j6 == j4 ? j6 : j5;
            }
            j3 = j4 + (j / ((this.A02 * 1000000) / super.A01));
            if (j3 >= j4) {
                if (jA01 != -1) {
                    return Math.min(j3, (j4 + jA01) - 1);
                }
            }
            return j3;
        }
        return j4;
    }

    public final C04430Iu A06(int i) {
        int i2 = i;
        int i3 = this.A00;
        List<C04430Iu> list = this.A06;
        if (i3 == list.size()) {
            if (i2 >= i3) {
                i2 = i3 - 1;
                Log.w("SegmentTemplate", "index was past bounds of the list, so clamping to final element");
            }
            return list.get(i2);
        }
        int size = list.size() - 1;
        int i4 = i + list.get(0).A01;
        int i5 = 0;
        while (i5 <= size) {
            int i6 = (i5 + size) / 2;
            C04430Iu c04430Iu = list.get(i6);
            int i7 = c04430Iu.A01;
            int i8 = c04430Iu.A02 + i7;
            if (i8 <= i4) {
                i5 = i6 + 1;
            } else {
                if (i8 <= i4 || i6 == 0 || i7 <= i4) {
                    if (i8 <= i4 || (i6 != 0 && i7 > i4)) {
                        throw new IndexOutOfBoundsException("Segment Index out of Segment Timeline bounds");
                    }
                    long j = c04430Iu.A04;
                    long j2 = c04430Iu.A03;
                    int i9 = c04430Iu.A01;
                    int i10 = i4 - i9;
                    return new C04430Iu(1, i9, (c04430Iu.A00 - (c04430Iu.A02 - 1)) + i10, j + (j2 * i10), j2, c04430Iu.A05);
                }
                size = i6 - 1;
            }
        }
        Log.w("SegmentTemplate", String.format("Search Fail; Index: %d, Start relative index: %d, End relative index: %d, Segment Timeline Size: %d", Integer.valueOf(i4), Integer.valueOf(list.size() > 0 ? list.get(0).A01 : -1), Integer.valueOf(list.size() > 0 ? ((C04430Iu) AnonymousClass002.A0j(list)).A01 : -1), Integer.valueOf(list.size())));
        throw new IndexOutOfBoundsException("Segment Index out of Segment Timeline bounds");
    }
}
