package X;

import android.util.Base64;

/* renamed from: X.1Ck, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC24471Ck {
    public static final String A00(byte[] bArr) {
        byte[] bArrEncode = Base64.encode(bArr, 11);
        C12060fs.A0L(bArrEncode);
        return new String(bArrEncode, AbstractC30771dn.A05);
    }
}
