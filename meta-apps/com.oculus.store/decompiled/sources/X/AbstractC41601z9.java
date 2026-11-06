package X;

import java.io.Serializable;
import java.nio.charset.Charset;
import java.util.Iterator;
import java.util.Locale;

/* renamed from: X.1z9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC41601z9 implements Iterable<Byte>, Serializable {
    public static final AbstractC41601z9 A00 = new C41611zA(AbstractC41661zF.A05);
    public static final InterfaceC41701zJ A01;
    public static final long serialVersionUID = 1;
    public int hash = 0;

    static {
        A01 = (AbstractC41711zK.A00 == null || AbstractC41711zK.A01) ? new C41681zH() : new C41671zG();
    }

    public static int A00(int startIndex, int endIndex, int size) {
        int i = endIndex - startIndex;
        if ((startIndex | endIndex | i | (size - endIndex)) >= 0) {
            return i;
        }
        if (startIndex < 0) {
            throw new IndexOutOfBoundsException(AbstractC10410d4.A0K("Beginning index: ", " < 0", startIndex));
        }
        if (endIndex < startIndex) {
            throw new IndexOutOfBoundsException(AbstractC10410d4.A0L("Beginning index larger than ending index: ", ", ", startIndex, endIndex));
        }
        throw new IndexOutOfBoundsException(AbstractC10410d4.A0L("End index: ", " >= ", endIndex, size));
    }

    public static C41611zA A01(byte[] bytes, int offset, int size) {
        A00(offset, offset + size, bytes.length);
        return new C41611zA(A01.A33(bytes, offset, size));
    }

    public abstract int A02();

    public final AbstractC41601z9 A03(int i) {
        C41611zA c41611zA = (C41611zA) this;
        int iA00 = A00(0, i, c41611zA.A02());
        return iA00 == 0 ? A00 : new C41621zB(c41611zA.bytes, c41611zA.A06(), iA00);
    }

    public abstract void A04(int target, byte[] sourceOffset, int targetOffset, int numberToCopy);

    public final byte[] A05() {
        int iA02 = A02();
        if (iA02 == 0) {
            return AbstractC41661zF.A05;
        }
        byte[] bArr = new byte[iA02];
        A04(0, bArr, 0, iA02);
        return bArr;
    }

    public abstract boolean equals(Object o);

    public final int hashCode() {
        int i = this.hash;
        if (i == 0) {
            int iA02 = A02();
            C41611zA c41611zA = (C41611zA) this;
            byte[] bArr = c41611zA.bytes;
            int iA06 = c41611zA.A06();
            i = iA02;
            Charset charset = AbstractC41661zF.A04;
            for (int i2 = iA06; i2 < iA06 + iA02; i2++) {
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
        return new C35411mE(this);
    }

    public final String toString() {
        Locale locale = Locale.ROOT;
        String hexString = Integer.toHexString(System.identityHashCode(this));
        int iA02 = A02();
        return String.format(locale, "<ByteString@%s size=%d contents=\"%s\">", hexString, Integer.valueOf(iA02), iA02 <= 50 ? C1YX.A00(this) : AbstractC10410d4.A0G(C1YX.A00(A03(47)), "..."));
    }
}
