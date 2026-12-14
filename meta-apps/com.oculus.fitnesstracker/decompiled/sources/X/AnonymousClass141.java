package X;

/* renamed from: X.141, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass141 {
    public static boolean A00(byte[] bArr, byte[] bArr2) {
        int length = bArr2.length;
        if (length > bArr.length) {
            return false;
        }
        for (int i = 0; i < length; i++) {
            if (bArr[i] != bArr2[i]) {
                return false;
            }
        }
        return true;
    }
}
