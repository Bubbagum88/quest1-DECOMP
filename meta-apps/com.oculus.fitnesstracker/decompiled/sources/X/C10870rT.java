package X;

import java.util.Arrays;

/* renamed from: X.0rT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10870rT {
    public final int A00;
    public final int A01;

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C10870rT(int r8, int r9) {
        /*
            r7 = this;
            r2 = 0
            r6 = 12
            r1 = 0
            r0 = r7
            r4 = r8
            r5 = r9
            r3 = r2
            r0.<init>(r1, r2, r3, r4, r5, r6)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C10870rT.<init>(int, int):void");
    }

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (!(obj instanceof C10870rT)) {
                return false;
            }
            C10870rT c10870rT = (C10870rT) obj;
            if (this.A01 != c10870rT.A01 || this.A00 != c10870rT.A00) {
                return false;
            }
        }
        return true;
    }

    public final String toString() {
        String format = String.format(null, "%dx%d", Arrays.copyOf(C06910gm.A1Y(Integer.valueOf(this.A01), this.A00), 2));
        C0U5.A01(format);
        return format;
    }

    public final int hashCode() {
        return ((this.A01 + 31) * 31) + this.A00;
    }

    public /* synthetic */ C10870rT(C0U6 c0u6, float f, float f2, int i, int i2, int i3) {
        this.A01 = i;
        this.A00 = i2;
        if (!AnonymousClass000.A1R(i) || i2 <= 0) {
            throw AnonymousClass000.A0G("Check failed.");
        }
    }
}
