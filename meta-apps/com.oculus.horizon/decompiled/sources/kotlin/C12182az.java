package kotlin;

import com.facebook.FacebookSdk;
import com.squareup.okhttp.internal.framed.Hpack;
import java.io.IOException;
import java.io.InputStream;

/* renamed from: X.2az, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C12182az {
    public final int A00(InputStream inputStream) throws IOException {
        try {
            int i = inputStream.read();
            if (i >= 127) {
                int i2 = i & Hpack.PREFIX_7_BITS;
                i = 0;
                for (int i3 = 0; i3 < i2; i3++) {
                    i = (i << 8) + inputStream.read();
                }
                if (i == 0) {
                    throw new C12112ag("The indefinite length form is not (yet) supported!");
                }
            }
            return i;
        } catch (IOException e) {
            Object[] objArrA08 = AnonymousClass001.A08();
            objArrA08[0] = e;
            throw new C12112ag("Unable to read the length of the ASN.1 object.", objArrA08);
        }
    }

    public final C2ar<?> A01(InputStream inputStream) {
        try {
            int i = inputStream.read();
            byte b = (byte) i;
            EnumC12222bD enumC12222bD = EnumC12222bD.parseClass(b);
            EnumC12292bQ encoding = EnumC12292bQ.parseEncoding(b);
            int i2 = i & 31;
            if (i2 <= 30) {
                return C2ar.A00(enumC12222bD, i2).A02(encoding);
            }
            int i3 = inputStream.read();
            int i4 = 0;
            do {
                i4 = (i4 << 7) | (i3 & Hpack.PREFIX_7_BITS);
                i3 = inputStream.read();
            } while ((i3 & FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE) > 0);
            return C2ar.A00(enumC12222bD, i4).A02(encoding);
        } catch (IOException e) {
            Object[] objArrA08 = AnonymousClass001.A08();
            objArrA08[0] = e;
            throw new C12112ag("Unable to parse ASN.1 tag", objArrA08);
        }
    }

    public final byte[] A02(InputStream inputStream, int i) {
        try {
            byte[] bArr = new byte[i];
            int i2 = 0;
            while (i2 < i) {
                int i3 = inputStream.read(bArr, i2, i - i2);
                if (i3 == -1) {
                    break;
                }
                i2 += i3;
            }
            return bArr;
        } catch (IOException e) {
            Object[] objArrA08 = AnonymousClass001.A08();
            objArrA08[0] = e;
            throw new C12112ag("Unable to read the value of the ASN.1 object", objArrA08);
        }
    }
}
