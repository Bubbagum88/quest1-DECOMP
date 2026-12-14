package kotlin;

import java.util.Comparator;

/* renamed from: X.08R, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08R {
    public static final Comparator<byte[]> A00 = new Comparator<byte[]>() { // from class: X.08Q
        @Override // java.util.Comparator
        public final /* bridge */ /* synthetic */ int compare(byte[] bArr, byte[] bArr2) {
            byte[] bArr3 = bArr;
            byte[] bArr4 = bArr2;
            int length = bArr3.length;
            int length2 = bArr4.length;
            if (length == length2) {
                for (int i = 0; i < length; i++) {
                    byte b = bArr3[i];
                    length2 = bArr4[i];
                    if (b != length2) {
                        length = b;
                    }
                }
                return 0;
            }
            return length - length2;
        }
    };
}
