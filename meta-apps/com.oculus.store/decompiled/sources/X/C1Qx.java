package X;

import java.io.IOException;
import java.io.OutputStream;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;
import java.util.Arrays;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.1Qx, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1Qx {
    public static final byte[] A00 = {112, 114, 111, 0};
    public static final byte[] A01 = {112, 114, 109, 0};

    public static String A00(String str, String str2, byte[] bArr) {
        byte[] bArr2 = AbstractC26991Qz.A02;
        String str3 = ":";
        String str4 = ":";
        if (!Arrays.equals(bArr, bArr2) && !Arrays.equals(bArr, AbstractC26991Qz.A03)) {
            str3 = "!";
        }
        if (str.length() > 0) {
            if (str2.equals("classes.dex")) {
                return str;
            }
            if (!str2.contains("!") && !str2.contains(str4)) {
                if (str2.endsWith(".apk")) {
                    return str2;
                }
                if (!Arrays.equals(bArr, bArr2) && !Arrays.equals(bArr, AbstractC26991Qz.A03)) {
                    str4 = "!";
                }
                return AbstractC10410d4.A0O(str, str4, str2);
            }
        }
        return "!".equals(str3) ? str2.replace(str4, "!") : str4.equals(str3) ? str2.replace("!", str4) : str2;
    }

    public static void A01(C26981Qy c26981Qy, OutputStream outputStream) throws IOException {
        A02(c26981Qy, outputStream);
        int[] iArr = c26981Qy.A02;
        int length = iArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            int i3 = iArr[i];
            C1R3.A00(outputStream, 2, i3 - i2);
            i++;
            i2 = i3;
        }
        int i4 = c26981Qy.A04;
        byte[] bArr = new byte[(((i4 * 2) + 7) & (-8)) / 8];
        Iterator itA0u = AnonymousClass001.A0u(c26981Qy.A08);
        while (itA0u.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA0u);
            int iA0N = AnonymousClass002.A0N(entryA0x);
            int iA0B = AnonymousClass001.A0B(entryA0x.getValue());
            if ((iA0B & 2) != 0) {
                int i5 = iA0N / 8;
                AnonymousClass000.A15(1 << (iA0N % 8), bArr, bArr[i5], i5);
            }
            if ((iA0B & 4) != 0) {
                int i6 = iA0N + i4;
                int i7 = i6 / 8;
                AnonymousClass000.A15(1 << (i6 % 8), bArr, bArr[i7], i7);
            }
        }
        outputStream.write(bArr);
    }

    public static void A02(C26981Qy c26981Qy, OutputStream outputStream) throws IOException {
        Iterator itA0u = AnonymousClass001.A0u(c26981Qy.A08);
        int i = 0;
        while (itA0u.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA0u);
            int iA0N = AnonymousClass002.A0N(entryA0x);
            if ((AnonymousClass001.A0B(entryA0x.getValue()) & 1) != 0) {
                C1R3.A00(outputStream, 2, iA0N - i);
                C1R3.A00(outputStream, 2, 0L);
                i = iA0N;
            }
        }
    }

    public static void A03(C26981Qy c26981Qy, OutputStream outputStream, String str) throws IOException {
        Charset charset = StandardCharsets.UTF_8;
        C1R3.A00(outputStream, 2, str.getBytes(charset).length);
        C1R3.A00(outputStream, 2, c26981Qy.A00);
        C1R3.A00(outputStream, 4, c26981Qy.A03);
        C1R3.A00(outputStream, 4, c26981Qy.A05);
        C1R3.A00(outputStream, 4, c26981Qy.A04);
        outputStream.write(str.getBytes(charset));
    }
}
