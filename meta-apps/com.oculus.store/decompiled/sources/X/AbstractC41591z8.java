package X;

import java.io.Serializable;
import java.nio.charset.Charset;
import java.util.Iterator;
import java.util.Locale;

/* renamed from: X.1z8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC41591z8 implements Iterable<Byte>, Serializable {
    public static final AbstractC41591z8 A00 = new C41641zD(AbstractC41651zE.A05);
    public static final long serialVersionUID = 1;
    public int hash = 0;

    public final int A00() {
        C41641zD c41641zD = (C41641zD) this;
        return c41641zD instanceof C41631zC ? ((C41631zC) c41641zD).bytesLength : c41641zD.bytes.length;
    }

    public final AbstractC41591z8 A01(int i) {
        C41641zD c41641zD = (C41641zD) this;
        int iA00 = c41641zD.A00();
        if ((i | i | (iA00 - i)) >= 0) {
            return i == 0 ? A00 : new C41631zC(c41641zD.bytes, c41641zD.A02(), i);
        }
        if (i < 0) {
            throw AbstractC10410d4.A08("Beginning index larger than ending index: ", ", ", 0, i);
        }
        throw AbstractC10410d4.A08("End index: ", " >= ", i, iA00);
    }

    public abstract boolean equals(Object o);

    public final int hashCode() {
        int i = this.hash;
        if (i == 0) {
            int iA00 = A00();
            C41641zD c41641zD = (C41641zD) this;
            byte[] bArr = c41641zD.bytes;
            int iA02 = c41641zD.A02();
            i = iA00;
            Charset charset = AbstractC41651zE.A04;
            for (int i2 = iA02; i2 < iA02 + iA00; i2++) {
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
        int iA00 = A00();
        return String.format(locale, "<ByteString@%s size=%d contents=\"%s\">", hexString, Integer.valueOf(iA00), iA00 <= 50 ? C1YW.A00(this) : AbstractC10410d4.A0G(C1YW.A00(A01(47)), "..."));
    }
}
