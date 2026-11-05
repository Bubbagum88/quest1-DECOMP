package kotlin;

import com.facebook.FacebookSdk;
import com.facebook.infer.annotation.Nullsafe;
import java.io.ByteArrayOutputStream;
import java.io.DataOutputStream;
import java.io.IOException;
import java.io.UnsupportedEncodingException;
import java.util.zip.Deflater;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0nz, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0nz {
    public DataOutputStream A00;
    public final int A01;
    public final C0U4 A02;
    public final C0Sd A03;

    public static int A00(DataOutputStream dataOutputStream, int i) throws IOException {
        int i2 = 0;
        do {
            int i3 = i % FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE;
            i >>= 7;
            if (i > 0) {
                i3 |= FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE;
            }
            dataOutputStream.writeByte(i3);
            i2++;
        } while (i > 0);
        return i2;
    }

    public static DataOutputStream A01(C0oL c0oL, C0nz c0nz, DataOutputStream dataOutputStream) throws IOException {
        int i = c0oL.A03.mValue << 4;
        if (c0oL.A04) {
            i |= 8;
        }
        int i2 = i | (c0oL.A02 << 1);
        if (c0oL.A01) {
            i2 |= 1;
        }
        dataOutputStream.writeByte(i2);
        return c0nz.A00;
    }

    public static byte[] A02(String str) {
        try {
            return str.getBytes("utf-8");
        } catch (UnsupportedEncodingException e) {
            throw new RuntimeException(e);
        }
    }

    public static byte[] A03(byte[] bArr) throws IOException {
        Deflater deflater = new Deflater(9);
        deflater.setInput(bArr);
        deflater.finish();
        int length = bArr.length + 32;
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream(length);
        byte[] bArr2 = new byte[length];
        while (!deflater.finished()) {
            byteArrayOutputStream.write(bArr2, 0, deflater.deflate(bArr2));
        }
        try {
            byteArrayOutputStream.close();
        } catch (IOException e) {
            C0Qr.A0M("ZlibCompressionUtil", "got io exception closing ByteArrayOutputStream", e);
        }
        deflater.end();
        return byteArrayOutputStream.toByteArray();
    }

    public C0nz(C0U4 c0u4, C0Sd c0Sd, int i) {
        this.A01 = i;
        this.A03 = c0Sd;
        this.A02 = c0u4;
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x002e A[Catch: all -> 0x053e, TryCatch #0 {, blocks: (B:4:0x0003, B:5:0x000c, B:6:0x000f, B:7:0x002a, B:9:0x002e, B:10:0x0055, B:11:0x0084, B:13:0x0088, B:14:0x0115, B:16:0x011b, B:18:0x0129, B:19:0x012d, B:23:0x0149, B:25:0x01c2, B:26:0x01e3, B:28:0x01fb, B:29:0x01fd, B:31:0x0206, B:32:0x0208, B:35:0x023e, B:37:0x0242, B:38:0x0244, B:40:0x0248, B:41:0x024a, B:43:0x0255, B:44:0x0257, B:46:0x025b, B:47:0x025d, B:106:0x0496, B:22:0x0141, B:112:0x04bc, B:124:0x053d, B:48:0x026d, B:50:0x0271, B:113:0x04cb, B:51:0x0290, B:53:0x0294, B:55:0x02a5, B:56:0x02a9, B:59:0x02b7, B:61:0x02d2, B:62:0x02d9, B:114:0x04da, B:63:0x02e5, B:65:0x02e9, B:115:0x04e9, B:67:0x030a, B:69:0x030e, B:70:0x0321, B:72:0x0327, B:73:0x0334, B:74:0x034d, B:76:0x0353, B:77:0x0367, B:116:0x04f8, B:78:0x036e, B:80:0x0372, B:81:0x039d, B:83:0x03a3, B:84:0x03b3, B:117:0x0507, B:85:0x03ba, B:87:0x03be, B:88:0x03d1, B:90:0x03d7, B:91:0x03ea, B:92:0x0403, B:94:0x0409, B:95:0x0428, B:118:0x0516, B:96:0x042e, B:98:0x0432, B:102:0x0447, B:105:0x0490, B:119:0x0525, B:120:0x0529, B:104:0x047a, B:121:0x052a, B:122:0x052e, B:123:0x052f, B:108:0x049a, B:109:0x04aa), top: B:128:0x0003 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized void A04(kotlin.C0oE r16) throws java.io.IOException, java.lang.AssertionError {
        /*
            Method dump skipped, instructions count: 1376
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0nz.A04(X.0oE):void");
    }
}
