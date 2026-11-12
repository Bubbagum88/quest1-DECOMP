package X;

import java.util.Arrays;
import java.util.List;

/* renamed from: X.0GS, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0GS implements C0HK, InterfaceC03790Gd {
    public int A00;
    public final int A01;
    public final C0MG A02;
    public final int[] A03;
    public final long[] A04;
    public final C0SU[] A05;

    public C0GS(C0MG c0mg, int... iArr) {
        int length = iArr.length;
        C0PR.A04(length > 0);
        this.A02 = c0mg;
        this.A01 = length;
        C0SU[] c0suArr = new C0SU[length];
        this.A05 = c0suArr;
        for (int i = 0; i < length; i++) {
            c0suArr[i] = c0mg.A04[iArr[i]];
        }
        Arrays.sort(c0suArr, new C52462ft(27));
        int i2 = this.A01;
        int[] iArr2 = new int[i2];
        this.A03 = iArr2;
        for (int i3 = 0; i3 < i2; i3++) {
            iArr2[i3] = c0mg.A00(this.A05[i3]);
        }
        this.A04 = new long[i2];
    }

    /* JADX WARN: Incorrect types in method signature: (JLjava/util/List<+LX/0Jb;>;)I */
    @Override // X.C0JN
    public final int A4f(List list, long j) {
        return list.size();
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x001a  */
    @Override // X.C0JN
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A4g(int r12, long r13) {
        /*
            r11 = this;
            long r2 = android.os.SystemClock.elapsedRealtime()
            boolean r5 = r11.AC4(r12, r2)
            r4 = 0
            r1 = 0
        La:
            int r0 = r11.A01
            r10 = 1
            if (r1 >= r0) goto L1e
            if (r5 != 0) goto L21
            if (r1 == r12) goto L1a
            boolean r0 = r11.AC4(r1, r2)
            r5 = 1
            if (r0 == 0) goto L1b
        L1a:
            r5 = 0
        L1b:
            int r1 = r1 + 1
            goto La
        L1e:
            if (r5 != 0) goto L21
            return r4
        L21:
            long[] r9 = r11.A04
            r4 = r9[r12]
            long r0 = r2 + r13
            long r2 = r2 ^ r0
            long r13 = r13 ^ r0
            long r2 = r2 & r13
            r7 = 0
            int r6 = (r2 > r7 ? 1 : (r2 == r7 ? 0 : -1))
            if (r6 >= 0) goto L35
            r0 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
        L35:
            long r0 = java.lang.Math.max(r4, r0)
            r9[r12] = r0
            return r10
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0GS.A4g(int, long):boolean");
    }

    @Override // X.C0Hf
    public final C0SU A7J(int i) {
        return this.A05[i];
    }

    @Override // X.C0Hf
    public final int A7a(int i) {
        return this.A03[i];
    }

    @Override // X.C0JN
    public final C0SU A9Y() {
        return this.A05[A9Z()];
    }

    @Override // X.C0JN
    public final int A9a() {
        return this.A03[A9Z()];
    }

    @Override // X.C0Hf
    public final C0MG AAB() {
        return this.A02;
    }

    @Override // X.C0Hf
    public final int AB3(int i) {
        for (int i2 = 0; i2 < this.A01; i2++) {
            if (this.A03[i2] == i) {
                return i2;
            }
        }
        return -1;
    }

    @Override // X.C0Hf
    public final int AB4(C0SU c0su) {
        boolean zEquals;
        for (int i = 0; i < this.A01; i++) {
            C0SU[] c0suArr = this.A05;
            C0SU c0su2 = c0suArr[i];
            if (c0su2 != c0su) {
                if (c0su2.A0Y != null) {
                    zEquals = c0suArr[i].A0Y.equals(c0su.A0Y);
                } else if (c0su.A0Y == null) {
                    zEquals = c0suArr[i].equals(c0su);
                } else {
                    continue;
                }
                if (!zEquals) {
                }
            }
            return i;
        }
        return -1;
    }

    @Override // X.C0JN
    public final boolean AC4(int i, long j) {
        return AnonymousClass002.A1L((this.A04[i] > j ? 1 : (this.A04[i] == j ? 0 : -1)));
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C0GS c0gs = (C0GS) obj;
                if (this.A02 != c0gs.A02 || !Arrays.equals(this.A03, c0gs.A03)) {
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
        int iIdentityHashCode = (System.identityHashCode(this.A02) * 31) + Arrays.hashCode(this.A03);
        this.A00 = iIdentityHashCode;
        return iIdentityHashCode;
    }

    @Override // X.C0Hf
    public final int length() {
        return this.A03.length;
    }
}
