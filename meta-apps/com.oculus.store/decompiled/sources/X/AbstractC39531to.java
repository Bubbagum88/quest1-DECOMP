package X;

import java.io.UnsupportedEncodingException;
import java.nio.charset.Charset;
import java.util.Collection;
import java.util.Iterator;

/* renamed from: X.1to, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC39531to {
    public static final byte[] A01 = A01("RIFF");
    public static final byte[] A00 = A01("WEBP");
    public static final byte[] A04 = A01("VP8 ");
    public static final byte[] A02 = A01("VP8L");
    public static final byte[] A03 = A01("VP8X");

    public static final boolean A00(byte[] bArr, byte[] bArr2, int i) {
        if (bArr2 != null) {
            int length = bArr2.length;
            if (length + i <= bArr.length) {
                Iterable c11300eX = new C11300eX(0, length - 1);
                if (!(c11300eX instanceof Collection) || !((Collection) c11300eX).isEmpty()) {
                    Iterator<Integer> it = c11300eX.iterator();
                    while (it.hasNext()) {
                        int iA00 = ((C05310Mf) it).A00();
                        if (bArr[iA00 + i] != bArr2[iA00]) {
                        }
                    }
                }
                return true;
            }
        }
        return false;
    }

    public static final byte[] A01(String str) {
        try {
            Charset charsetForName = Charset.forName("ASCII");
            C12060fs.A0L(charsetForName);
            return str.getBytes(charsetForName);
        } catch (UnsupportedEncodingException e) {
            throw new RuntimeException("ASCII not found!", e);
        }
    }
}
