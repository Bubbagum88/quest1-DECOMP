package X;

import java.nio.ByteBuffer;

/* renamed from: X.0CT, reason: invalid class name */
/* loaded from: classes.dex */
public abstract /* synthetic */ class C0CT {
    public static long A00(C04280Ic c04280Ic) {
        byte[] bArr = c04280Ic.A01.get("exo_len");
        if (bArr != null) {
            return ByteBuffer.wrap(bArr).getLong();
        }
        return -1L;
    }
}
