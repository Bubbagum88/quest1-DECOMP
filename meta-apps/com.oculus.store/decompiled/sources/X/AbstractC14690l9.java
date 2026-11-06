package X;

import java.util.Collection;
import java.util.Iterator;

/* renamed from: X.0l9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC14690l9 {
    public static final boolean A00(byte[] bArr, byte[] bArr2, int i) {
        C12060fs.A0P(bArr2, 1);
        int length = bArr2.length;
        if (length + i <= bArr.length) {
            Iterable c11300eX = new C11300eX(0, length - 1);
            if (!(c11300eX instanceof Collection) || !((Collection) c11300eX).isEmpty()) {
                Iterator<Integer> it = c11300eX.iterator();
                while (it.hasNext()) {
                    int iA00 = ((C05310Mf) it).A00();
                    if (bArr[i + iA00] != bArr2[iA00]) {
                    }
                }
            }
            return true;
        }
        return false;
    }
}
