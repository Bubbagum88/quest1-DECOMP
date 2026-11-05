package kotlin;

import java.io.IOException;

/* renamed from: X.0fK, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0fK {
    public static C0fK A00(final byte[] bArr) {
        final int length = bArr.length;
        long j = length;
        long j2 = 0;
        if ((j2 | j) < 0 || j2 > j || j - j2 < j) {
            throw new ArrayIndexOutOfBoundsException();
        }
        return new C0fK() { // from class: X.0BU
            @Override // kotlin.C0fK
            public final long A01() {
                return length;
            }

            @Override // kotlin.C0fK
            public final void A03(C0AY c0ay) throws IOException {
                c0ay.A97(bArr, 0, length);
            }

            @Override // kotlin.C0fK
            public final C0fC A02() {
                return null;
            }
        };
    }

    public abstract long A01() throws IOException;

    public abstract C0fC A02();

    public abstract void A03(C0AY c0ay) throws IOException;
}
