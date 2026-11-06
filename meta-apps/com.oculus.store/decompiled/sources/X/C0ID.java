package X;

import java.util.Arrays;
import java.util.List;

/* renamed from: X.0ID, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0ID implements C0JN {
    public int A00;
    public final C0SU[] A01;
    public final long[] A02;
    public final int A03;
    public final C0MG A04;
    public final int[] A05;

    public C0ID(C0MG c0mg, int[] iArr) {
        int length = iArr.length;
        C0PR.A04(length > 0);
        this.A04 = c0mg;
        this.A03 = length;
        C0SU[] c0suArr = new C0SU[length];
        this.A01 = c0suArr;
        for (int i = 0; i < length; i++) {
            c0suArr[i] = c0mg.A04[iArr[i]];
        }
        Arrays.sort(c0suArr, new C52462ft(2));
        int i2 = this.A03;
        int[] iArr2 = new int[i2];
        this.A05 = iArr2;
        for (int i3 = 0; i3 < i2; i3++) {
            iArr2[i3] = c0mg.A00(this.A01[i3]);
        }
        this.A02 = new long[i2];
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
            int r0 = r11.A03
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
            long[] r9 = r11.A02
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
        throw new UnsupportedOperationException("Method not decompiled: X.C0ID.A4g(int, long):boolean");
    }

    @Override // X.C0Hf
    public final C0SU A7J(int i) {
        return this.A01[i];
    }

    @Override // X.C0Hf
    public final int A7a(int i) {
        return this.A05[i];
    }

    @Override // X.C0JN
    public final C0SU A9Y() {
        return this.A01[A9Z()];
    }

    @Override // X.C0JN
    public final int A9a() {
        return this.A05[A9Z()];
    }

    @Override // X.C0Hf
    public final C0MG AAB() {
        return this.A04;
    }

    @Override // X.C0Hf
    public final int AB3(int i) {
        for (int i2 = 0; i2 < this.A03; i2++) {
            if (this.A05[i2] == i) {
                return i2;
            }
        }
        return -1;
    }

    @Override // X.C0Hf
    public final int AB4(C0SU c0su) {
        for (int i = 0; i < this.A03; i++) {
            if (this.A01[i] == c0su) {
                return i;
            }
        }
        return -1;
    }

    @Override // X.C0JN
    public final boolean AC4(int i, long j) {
        return AnonymousClass002.A1L((this.A02[i] > j ? 1 : (this.A02[i] == j ? 0 : -1)));
    }

    @Override // X.C0JN
    public final void AFh(boolean z) {
    }

    @Override // X.C0JN
    public final void AFn(float f) {
    }

    @Override // X.C0JN
    public final /* synthetic */ boolean AMh(AbstractC04510Jc abstractC04510Jc, List list, long j) {
        return false;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C0ID c0id = (C0ID) obj;
                if (!this.A04.equals(c0id.A04) || !Arrays.equals(this.A05, c0id.A05)) {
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
        int iIdentityHashCode = (System.identityHashCode(this.A04) * 31) + Arrays.hashCode(this.A05);
        this.A00 = iIdentityHashCode;
        return iIdentityHashCode;
    }

    @Override // X.C0Hf
    public final int length() {
        return this.A05.length;
    }
}
