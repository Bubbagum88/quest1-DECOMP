package kotlin;

import java.util.Arrays;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0vG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0vG {
    public final int A00;
    public final int A01;
    public final int A02;
    public final byte[] A03;
    public final char[] A04;
    public final boolean[] A05;
    public final String A06;

    public final int A00(char c) throws C0vF {
        if (c > 127) {
            throw new C0vF(AnonymousClass001.A0Z(Integer.toHexString(c), AnonymousClass001.A0i("Unrecognized character: 0x")));
        }
        byte b = this.A03[c];
        if (b != -1) {
            return b;
        }
        if (c <= ' ' || c == 127) {
            throw new C0vF(AnonymousClass001.A0Z(Integer.toHexString(c), AnonymousClass001.A0i("Unrecognized character: 0x")));
        }
        throw new C0vF(C03K.A02(c, "Unrecognized character: "));
    }

    public final boolean equals(@NullableDecl Object obj) {
        if (obj instanceof C0vG) {
            return Arrays.equals(this.A04, ((C0vG) obj).A04);
        }
        return false;
    }

    public final int hashCode() {
        return Arrays.hashCode(this.A04);
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x0074  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x008f  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x00df A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0vG(java.lang.String r12, char[] r13) {
        /*
            Method dump skipped, instructions count: 340
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0vG.<init>(java.lang.String, char[]):void");
    }

    public final String toString() {
        return this.A06;
    }
}
