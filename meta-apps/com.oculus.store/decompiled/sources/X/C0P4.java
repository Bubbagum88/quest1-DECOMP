package X;

import android.os.SystemClock;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;

/* renamed from: X.0P4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0P4 {
    public float A00;
    public int A01;
    public int A02;
    public int A03;
    public long A04;
    public long A05;
    public long A06;
    public long A07;
    public C0SU A08;
    public boolean A09;
    public boolean A0A;
    public boolean A0B;
    public boolean A0C;
    public boolean A0D;
    public int A0E;
    public int A0F;
    public int A0G;
    public int A0H;
    public int A0I;
    public long A0J;
    public long A0K;
    public long A0L;
    public long A0M;
    public long A0N;
    public long A0O;
    public long A0P;
    public long A0Q;
    public long A0R;
    public long A0S;
    public long A0T;
    public long A0U;
    public long A0V;
    public long A0W;
    public C0SU A0X;
    public boolean A0Y;
    public boolean A0Z;
    public boolean A0a;
    public final List<C013606b> A0b;
    public final List<long[]> A0c;
    public final List<C013606b> A0d;
    public final boolean A0e;
    public final List<C013706c> A0f;
    public final List<C0PB> A0g;
    public final List<C013706c> A0h;
    public final boolean A0i;
    public final long[] A0j = new long[16];

    public C0P4(C0P5 c0p5, boolean z) {
        this.A0e = z;
        this.A0g = z ? AnonymousClass000.A0t() : Collections.EMPTY_LIST;
        this.A0c = z ? AnonymousClass000.A0t() : Collections.EMPTY_LIST;
        this.A0h = z ? AnonymousClass000.A0t() : Collections.EMPTY_LIST;
        this.A0f = z ? AnonymousClass000.A0t() : Collections.EMPTY_LIST;
        this.A0b = z ? AnonymousClass000.A0t() : Collections.EMPTY_LIST;
        this.A0d = z ? AnonymousClass000.A0t() : Collections.EMPTY_LIST;
        boolean z2 = false;
        this.A01 = 0;
        this.A0L = c0p5.A04;
        this.A0M = -9223372036854775807L;
        this.A0S = -9223372036854775807L;
        C0PM c0pm = c0p5.A09;
        if (c0pm != null && AnonymousClass002.A1N(c0pm.A00, -1)) {
            z2 = true;
        }
        this.A0i = z2;
        this.A0N = -1L;
        this.A0O = -1L;
        this.A0E = -1;
        this.A00 = 1.0f;
    }

    private void A00(long j) {
        int i = this.A01;
        if (i == 6 || i == 7 || i == 10) {
            long j2 = j - this.A0Q;
            long j3 = this.A0S;
            if (j3 == -9223372036854775807L || j2 > j3) {
                this.A0S = j2;
            }
        }
    }

    public static void A01(C0SU c0su, C0P5 c0p5, C0P4 c0p4) {
        int i;
        if (AbstractC006402v.A00(c0p4.A0X, c0su)) {
            return;
        }
        A04(c0p4, c0p5.A04);
        if (c0su != null && c0p4.A0N == -1 && (i = c0su.A05) != -1) {
            c0p4.A0N = i;
        }
        c0p4.A0X = c0su;
        if (c0p4.A0e) {
            c0p4.A0f.add(new C013706c(c0su, c0p5));
        }
    }

    public static void A02(C0SU c0su, C0P5 c0p5, C0P4 c0p4) {
        int i;
        int i2;
        if (AbstractC006402v.A00(c0p4.A08, c0su)) {
            return;
        }
        A05(c0p4, c0p5.A04);
        if (c0su != null) {
            if (c0p4.A0E == -1 && (i2 = c0su.A0D) != -1) {
                c0p4.A0E = i2;
            }
            if (c0p4.A0O == -1 && (i = c0su.A05) != -1) {
                c0p4.A0O = i;
            }
        }
        c0p4.A08 = c0su;
        if (c0p4.A0e) {
            c0p4.A0h.add(new C013706c(c0su, c0p5));
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:43:0x0092  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0034  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A03(final X.C0P5 r10, X.C0P4 r11, final int r12) {
        /*
            Method dump skipped, instructions count: 189
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0P4.A03(X.0P5, X.0P4, int):void");
    }

    public static void A04(C0P4 c0p4, long j) {
        C0SU c0su;
        int i;
        if (c0p4.A01 == 3 && (c0su = c0p4.A0X) != null && (i = c0su.A05) != -1) {
            long j2 = (long) ((j - c0p4.A0P) * c0p4.A00);
            c0p4.A0K += j2;
            c0p4.A0J += j2 * i;
        }
        c0p4.A0P = j;
    }

    public static void A05(C0P4 c0p4, long j) {
        C0SU c0su;
        if (c0p4.A01 == 3 && (c0su = c0p4.A08) != null) {
            long j2 = (long) ((j - c0p4.A0R) * c0p4.A00);
            int i = c0su.A0D;
            if (i != -1) {
                c0p4.A0V += j2;
                c0p4.A0W += i * j2;
            }
            int i2 = c0su.A05;
            if (i2 != -1) {
                c0p4.A0T += j2;
                c0p4.A0U += j2 * i2;
            }
        }
        c0p4.A0R = j;
    }

    public static void A06(C0P4 c0p4, long j, long j2) {
        long[] jArr;
        if (c0p4.A0e) {
            if (c0p4.A01 != 3) {
                if (j2 == -9223372036854775807L) {
                    return;
                }
                List<long[]> list = c0p4.A0c;
                if (!list.isEmpty()) {
                    long j3 = ((long[]) AnonymousClass002.A0j(list))[1];
                    if (j3 != j2) {
                        list.add(new long[]{j, j3});
                    }
                }
            }
            List<long[]> list2 = c0p4.A0c;
            if (j2 != -9223372036854775807L) {
                jArr = new long[]{j, j2};
            } else {
                if (list2.isEmpty()) {
                    return;
                }
                jArr = new long[]{j, ((long[]) AnonymousClass002.A0j(list2))[1] + ((long) ((j - r2[0]) * c0p4.A00))};
            }
            list2.add(jArr);
        }
    }

    public final C0P8 A07(boolean z) {
        List<long[]> list;
        int i;
        long j;
        long[] jArrCopyOf = this.A0j;
        List<long[]> list2 = this.A0c;
        if (z) {
            list = list2;
        } else {
            long jElapsedRealtime = SystemClock.elapsedRealtime();
            jArrCopyOf = Arrays.copyOf(jArrCopyOf, 16);
            long jMax = Math.max(0L, jElapsedRealtime - this.A0L);
            int i2 = this.A01;
            jArrCopyOf[i2] = jArrCopyOf[i2] + jMax;
            A00(jElapsedRealtime);
            A05(this, jElapsedRealtime);
            A04(this, jElapsedRealtime);
            ArrayList arrayListA0v = AnonymousClass000.A0v(list2);
            list = arrayListA0v;
            if (this.A0e) {
                list = arrayListA0v;
                if (this.A01 == 3) {
                    arrayListA0v.add(new long[]{jElapsedRealtime, list2.get(list2.size() - 1)[1] + ((long) ((jElapsedRealtime - r3[0]) * this.A00))});
                    list = arrayListA0v;
                }
            }
        }
        if (this.A0a || !this.A0Y) {
            i = 1;
            j = -9223372036854775807L;
        } else {
            i = 0;
            j = jArrCopyOf[2];
        }
        boolean zA1L = AnonymousClass002.A1L((jArrCopyOf[1] > 0L ? 1 : (jArrCopyOf[1] == 0L ? 0 : -1)));
        List<C013706c> list3 = this.A0h;
        List<C013706c> listA0v = z ? list3 : AnonymousClass000.A0v(list3);
        List<C013706c> list4 = this.A0f;
        List<C013706c> listA0v2 = z ? list4 : AnonymousClass000.A0v(list4);
        C0P8 c0p8 = C0P8.A0e;
        List<C0PB> list5 = this.A0g;
        List<C0PB> listA0v3 = z ? list5 : AnonymousClass000.A0v(list5);
        long j2 = this.A0M;
        boolean z2 = this.A0A;
        int i3 = !this.A0Y ? 1 : 0;
        boolean z3 = this.A0Z;
        int i4 = i ^ 1;
        int i5 = this.A0G;
        int i6 = this.A0F;
        int i7 = this.A0I;
        int i8 = this.A0H;
        long j3 = this.A0S;
        boolean z4 = this.A0i;
        long j4 = this.A0V;
        long j5 = this.A0W;
        long j6 = this.A0T;
        long j7 = this.A0U;
        long j8 = this.A0K;
        long j9 = this.A0J;
        int i9 = this.A0E;
        int i10 = i9 == -1 ? 0 : 1;
        long j10 = this.A0O;
        boolean zA1M = AnonymousClass002.A1M((j10 > (-1L) ? 1 : (j10 == (-1L) ? 0 : -1)));
        long j11 = this.A0N;
        boolean zA1M2 = AnonymousClass002.A1M((j11 > (-1L) ? 1 : (j11 == (-1L) ? 0 : -1)));
        long j12 = this.A06;
        long j13 = this.A05;
        long j14 = this.A07;
        long j15 = this.A04;
        int i11 = this.A02;
        return new C0P8(listA0v3, list, listA0v, listA0v2, this.A0b, this.A0d, jArrCopyOf, 1, z2 ? 1 : 0, i3, z3 ? 1 : 0, zA1L ? 1 : 0, i4, i5, i6, i7, i8, z4 ? 1 : 0, i10, zA1M ? 1 : 0, i9, zA1M2 ? 1 : 0, AnonymousClass002.A1L(i11) ? 1 : 0, i11, this.A03, j2, j, j3, j4, j5, j6, j7, j8, j9, j10, j11, j12, j13, j14, j15);
    }
}
