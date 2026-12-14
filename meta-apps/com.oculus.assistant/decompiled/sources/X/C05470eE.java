package X;

import android.util.Base64;
import com.facebook.hyperthrift.HyperThriftBase;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.nio.ByteBuffer;

/* renamed from: X.0eE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05470eE {
    public static HyperThriftBase A01(C02300Mu c02300Mu, String str, byte[] bArr) {
        try {
            return c02300Mu.A00(C0Jx.A00(new C0DU(), Base64.decode(bArr, 0)), str);
        } catch (C0JJ e) {
            throw new RuntimeException("Failed to deserialize payload", e);
        }
    }

    public static ByteBuffer A03(Object obj, Object obj2) {
        C02940Rv.A07(obj, 0);
        C02940Rv.A07(obj2, 1);
        C0Kf c0Kf = new C0Kf();
        c0Kf.A02(0, obj);
        c0Kf.A02(1, obj2);
        return A02(c0Kf.A04(), "com.facebook.messenger.assistant.thrift.AccountContacts");
    }

    public static HyperThriftBase A00(C02300Mu c02300Mu, String str, ByteBuffer byteBuffer) {
        byte[] bArr;
        C0DU c0du = new C0DU();
        try {
            if (byteBuffer == null) {
                bArr = C0E6.A01;
            } else if (byteBuffer.hasArray() && byteBuffer.arrayOffset() == 0 && byteBuffer.position() == 0 && byteBuffer.limit() == byteBuffer.capacity()) {
                bArr = byteBuffer.array();
            } else {
                ByteBuffer duplicate = byteBuffer.duplicate();
                bArr = new byte[duplicate.remaining()];
                duplicate.get(bArr);
            }
            return c02300Mu.A00(C0Jx.A00(c0du, bArr), str);
        } catch (C0JJ e) {
            throw new RuntimeException("Failed to deserialize payload", e);
        }
    }

    public static ByteBuffer A02(HyperThriftBase hyperThriftBase, String str) {
        try {
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            C02330Mz.A00(hyperThriftBase, C06900iO.A01(byteArrayOutputStream), str);
            byteArrayOutputStream.close();
            return C0S9.A0m(byteArrayOutputStream.toByteArray());
        } catch (C0JJ | IOException e) {
            throw C0SA.A0L(e);
        }
    }
}
