package kotlin;

import java.io.Serializable;
import java.util.Arrays;
import java.util.Iterator;
import java.util.Locale;

/* renamed from: X.Ll, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC0141Ll implements Iterable<Byte>, Serializable {
    public static final AbstractC0141Ll A00 = new C5F(LC.A04);
    public static final Ln A01;
    public int hash = 0;

    public abstract byte A03(int i);

    public abstract byte A04(int i);

    public abstract int A05();

    public abstract void A06(int i, byte[] bArr, int i2, int i3);

    public abstract boolean equals(Object obj);

    static {
        A01 = MS.A00() ? new Ln() { // from class: X.8f
            @Override // kotlin.Ln
            public final byte[] A0d(byte[] bArr, int i, int i2) {
                byte[] bArr2 = new byte[i2];
                System.arraycopy(bArr, i, bArr2, 0, i2);
                return bArr2;
            }
        } : new Ln() { // from class: X.8i
            @Override // kotlin.Ln
            public final byte[] A0d(byte[] bArr, int i, int i2) {
                return Arrays.copyOfRange(bArr, i, i2 + i);
            }
        };
    }

    public static int A01(int i, int i2, int i3) {
        int i4 = i2 - i;
        if ((i | i2 | i4 | (i3 - i2)) >= 0) {
            return i4;
        }
        if (i < 0) {
            throw new IndexOutOfBoundsException(AnonymousClass08.A03("Beginning index: ", " < 0", i));
        }
        if (i2 < i) {
            throw AnonymousClass08.A00("Beginning index larger than ending index: ", ", ", i, i2);
        }
        throw AnonymousClass08.A00("End index: ", " >= ", i2, i3);
    }

    public static AbstractC0141Ll A02(byte[] bArr, int i, int i2) {
        A01(i, i + i2, bArr.length);
        return new C5F(A01.A0d(bArr, i, i2));
    }

    public final int hashCode() {
        int i = this.hash;
        if (i == 0) {
            int A05 = A05();
            C5F c5f = (C5F) this;
            byte[] bArr = c5f.bytes;
            int A08 = c5f.A08();
            i = A05;
            for (int i2 = A08; i2 < A08 + A05; i2++) {
                i = (i * 31) + bArr[i2];
            }
            if (i == 0) {
                i = 1;
            }
            this.hash = i;
        }
        return i;
    }

    @Override // java.lang.Iterable
    public final /* bridge */ /* synthetic */ Iterator<Byte> iterator() {
        return new C5G(this);
    }

    public final String toString() {
        Locale locale = Locale.ROOT;
        String hexString = Integer.toHexString(System.identityHashCode(this));
        int A05 = A05();
        return String.format(locale, "<ByteString@%s size=%d contents=\"%s\">", hexString, Integer.valueOf(A05), A05 <= 50 ? JV.A00(this) : AnonymousClass00.A08("...", AnonymousClass00.A0B(JV.A00(C5F.A00((C5F) this, 47)))));
    }

    public final byte[] A07() {
        int A05 = A05();
        if (A05 == 0) {
            return LC.A04;
        }
        byte[] bArr = new byte[A05];
        A06(0, bArr, 0, A05);
        return bArr;
    }
}
