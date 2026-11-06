package X;

import android.util.Log;
import java.util.List;

/* renamed from: X.0Ir, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C04400Ir extends AbstractC04250Hz implements C0HY {
    public final AbstractC04410Is A00;

    /* JADX WARN: Incorrect types in method signature: (JLX/0SU;Ljava/util/List<LX/0Ju;>;LX/0Is;Ljava/util/List<LX/0Jj;>;Ljava/util/List<LX/0Jj;>;Ljava/util/List<LX/0Jj;>;)V */
    public C04400Ir(C0SU c0su, AbstractC04410Is abstractC04410Is, List list, List list2, List list3, List list4, long j) {
        super(c0su, abstractC04410Is, list, list2, list3, list4, j);
        this.A00 = abstractC04410Is;
    }

    @Override // X.C0HY
    public final long A5g(long j, long j2) {
        long jA01 = this.A00.A01(j);
        return jA01 == -1 ? (int) (r4.A05((j2 - r4.A04) + r4.A01, j) - r4.A03(j, j2)) : jA01;
    }

    @Override // X.C0HY
    public final long A6p(long j, long j2) {
        return this.A00.A04(j, j2);
    }

    @Override // X.C0HY
    public final long A7F(long j, long j2) {
        return this.A00.A03(j, j2);
    }

    @Override // X.C0HY
    public final long A7G() {
        return this.A00.A05;
    }

    @Override // X.C0HY
    public final long A8V(long j, long j2) {
        AbstractC04410Is abstractC04410Is = this.A00;
        if (abstractC04410Is.A06 != null) {
            return -9223372036854775807L;
        }
        long jA03 = abstractC04410Is.A03(j, j2);
        long jA01 = abstractC04410Is.A01(j);
        if (jA01 == -1) {
            jA01 = (int) (abstractC04410Is.A05((j2 - abstractC04410Is.A04) + abstractC04410Is.A01, j) - abstractC04410Is.A03(j, j2));
        }
        long j3 = jA03 + jA01;
        return (abstractC04410Is.A02(j3) + abstractC04410Is.A04(j3, j)) - abstractC04410Is.A01;
    }

    @Override // X.C0HY
    public final int A8u(long j) {
        return this.A00.A00(j);
    }

    @Override // X.C0HY
    public final long A9U(long j) {
        return this.A00.A01(j);
    }

    @Override // X.C0HY
    public final long A9V(long j, long j2) {
        return this.A00.A05(j, j2);
    }

    @Override // X.C0HY
    public final long A9W(long j) {
        int i;
        long j2;
        long j3;
        long j4;
        AbstractC04410Is abstractC04410Is = this.A00;
        if (!(abstractC04410Is instanceof C04420It)) {
            return -1L;
        }
        C04420It c04420It = (C04420It) abstractC04410Is;
        long jA01 = c04420It.A01(-9223372036854775807L);
        long j5 = c04420It.A05;
        if (jA01 <= 0 || j5 < 0) {
            return -1L;
        }
        List<C04430Iu> list = c04420It.A06;
        if (jA01 == list.size()) {
            j4 = ((j5 + jA01) - 1) + j;
            i = c04420It.A00.A00;
        } else {
            i = list.get(list.size() - 1).A00;
            if (j < i) {
                C04430Iu c04430Iu = list.get(0);
                if (j < c04430Iu.A00 - (c04430Iu.A02 - 1)) {
                    return -1L;
                }
                int size = list.size() - 1;
                int i2 = 0;
                while (i2 <= size) {
                    int i3 = (i2 + size) / 2;
                    C04430Iu c04430Iu2 = list.get(i3);
                    int i4 = c04430Iu2.A00;
                    int i5 = i4 + 1;
                    int i6 = i4 - (c04430Iu2.A02 - 1);
                    long j6 = i5;
                    if (j6 <= j) {
                        i2 = i3 + 1;
                    } else {
                        if (j6 <= j || i3 == 0) {
                            j2 = -1;
                            if (j6 > j || (i3 != 0 && i6 > j)) {
                                throw new IndexOutOfBoundsException("Segment Index out of Segment Timeline bounds");
                            }
                            j3 = c04430Iu2.A00 - j;
                            if (j3 >= c04430Iu2.A02) {
                                return j2;
                            }
                            j4 = j5 + c04430Iu2.A01 + (r8 - 1);
                            return j4 - j3;
                        }
                        j2 = -1;
                        if (i6 <= j) {
                            if (j6 > j) {
                            }
                            throw new IndexOutOfBoundsException("Segment Index out of Segment Timeline bounds");
                        }
                        size = i3 - 1;
                    }
                }
                Log.w("SegmentTemplate", String.format("Search Fail; Index: %d, Start predicted num: %d, End predicted num: %d, Segment Timeline Size: %d", Long.valueOf(j), Integer.valueOf(list.size() > 0 ? list.get(0).A00 : -1), Integer.valueOf(list.size() > 0 ? ((C04430Iu) AnonymousClass002.A0j(list)).A00 : -1), Integer.valueOf(list.size())));
                return -1L;
            }
            j4 = ((j5 + jA01) - 1) + j;
        }
        j3 = i;
        return j4 - j3;
    }

    @Override // X.C0HY
    public final C0HV A9X(long j) {
        long j2;
        C03P c03p;
        long jA00 = j;
        AbstractC04410Is abstractC04410Is = this.A00;
        if (!(abstractC04410Is instanceof C04420It)) {
            C04440Iv c04440Iv = (C04440Iv) abstractC04410Is;
            return c04440Iv.A00.get((int) (j - c04440Iv.A05));
        }
        C04420It c04420It = (C04420It) abstractC04410Is;
        if (c04420It.A06 != null) {
            C04390Iq c04390Iq = c04420It.A00;
            j2 = 0;
            if (c04390Iq == null || !c04420It.A03) {
                int i = (int) (j - c04420It.A05);
                if (!c04420It.A06(i).A05 || c04390Iq == null) {
                    j2 = c04420It.A06(i).A04;
                }
            }
            jA00 = c04420It.A00(j);
            c03p = c04390Iq.A01;
            C0SU c0su = this.A04;
            return new C0HV(c03p.A00(c0su.A0Y, c0su.A05, jA00, j2), 0L, -1L);
        }
        j2 = (j - c04420It.A05) * ((AbstractC04410Is) c04420It).A02;
        c03p = c04420It.A02;
        C0SU c0su2 = this.A04;
        return new C0HV(c03p.A00(c0su2.A0Y, c0su2.A05, jA00, j2), 0L, -1L);
    }

    @Override // X.C0HY
    public final long AA5(long j) {
        return this.A00.A02(j);
    }

    @Override // X.C0HY
    public final boolean ABZ() {
        AbstractC04410Is abstractC04410Is = this.A00;
        if (abstractC04410Is instanceof C04440Iv) {
            return true;
        }
        return AnonymousClass000.A1V(abstractC04410Is.A06);
    }
}
