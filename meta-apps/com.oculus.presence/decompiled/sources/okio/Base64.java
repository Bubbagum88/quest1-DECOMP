package okio;

import X.AnonymousClass003;
import com.facebook.acra.util.UrlEncodingWriter;
import com.facebook.errorreporting.lacrima.common.asl.AppStateParser;
import java.io.UnsupportedEncodingException;

/* loaded from: classes.dex */
public final class Base64 {
    public static final byte[] MAP = {65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 43, 47};
    public static final byte[] URL_MAP = {65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 45, 95};

    public static String encode(byte[] bArr, byte[] bArr2) {
        int i;
        int length = bArr.length;
        byte[] bArr3 = new byte[((length + 2) / 3) << 2];
        int i2 = length % 3;
        int i3 = length - i2;
        int i4 = 0;
        for (int i5 = 0; i5 < i3; i5 += 3) {
            int i6 = i4 + 1;
            bArr3[i4] = bArr2[(bArr[i5] & 255) >> 2];
            int i7 = i6 + 1;
            int i8 = i5 + 1;
            bArr3[i6] = bArr2[((bArr[i5] & 3) << 4) | ((bArr[i8] & 255) >> 4)];
            int i9 = i7 + 1;
            int i10 = (bArr[i8] & AppStateParser.LAST_UPDATE_MS_LENGTH) << 2;
            int i11 = i5 + 2;
            bArr3[i7] = bArr2[i10 | ((bArr[i11] & 255) >> 6)];
            i4 = i9 + 1;
            bArr3[i9] = bArr2[bArr[i11] & UrlEncodingWriter.UTF16_REPLACEMENT_BYTE];
        }
        try {
            if (i2 != 1) {
                if (i2 == 2) {
                    int i12 = i4 + 1;
                    bArr3[i4] = bArr2[(bArr[i3] & 255) >> 2];
                    int i13 = i12 + 1;
                    int i14 = i3 + 1;
                    bArr3[i12] = bArr2[((bArr[i14] & 255) >> 4) | ((bArr[i3] & 3) << 4)];
                    i = i13 + 1;
                    bArr3[i13] = bArr2[(bArr[i14] & AppStateParser.LAST_UPDATE_MS_LENGTH) << 2];
                }
                return new String(bArr3, "US-ASCII");
            }
            int i15 = i4 + 1;
            bArr3[i4] = bArr2[(bArr[i3] & 255) >> 2];
            int i16 = i15 + 1;
            bArr3[i15] = bArr2[(bArr[i3] & 3) << 4];
            i = i16 + 1;
            bArr3[i16] = 61;
            return new String(bArr3, "US-ASCII");
        } catch (UnsupportedEncodingException e) {
            throw AnonymousClass003.A0M(e);
        }
        bArr3[i] = 61;
    }

    public static String encodeUrl(byte[] bArr) {
        return encode(bArr, URL_MAP);
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x004a  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x005d A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static byte[] decode(java.lang.String r15) {
        /*
            Method dump skipped, instructions count: 201
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: okio.Base64.decode(java.lang.String):byte[]");
    }

    public static String encode(byte[] bArr) {
        return encode(bArr, MAP);
    }
}
