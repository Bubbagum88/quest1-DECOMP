package X;

import android.content.Context;
import android.media.MediaMetadataRetriever;
import java.text.ParseException;
import java.text.SimpleDateFormat;
import java.util.Locale;

/* renamed from: X.0lJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14750lJ {
    public final Context A00;
    public static final byte[] A09 = {-1, -40, -1};
    public static final byte[] A0B = {-119, 80, 78, 71};
    public static final byte[] A05 = {66, 77};
    public static final byte[] A08 = {71, 73, 70};
    public static final byte[] A02 = {82, 73, 70, 70};
    public static final byte[] A0C = {87, 69, 66, 80};
    public static final byte[] A04 = {65, 86, 73, 32};
    public static final byte[] A01 = {102, 116, 121, 112};
    public static final byte[] A06 = {26, 69, -33, -93};
    public static final byte[] A07 = {70, 76, 86};
    public static final byte[] A03 = {48, 38, -78, 117};
    public static final byte[] A0A = {0, 0, 1, -70};

    public C14750lJ(Context context) {
        this.A00 = context;
    }

    public static Double A00(MediaMetadataRetriever mediaMetadataRetriever) throws ParseException {
        String strExtractMetadata = mediaMetadataRetriever.extractMetadata(5);
        if (strExtractMetadata != null) {
            try {
                Locale locale = Locale.US;
                SimpleDateFormat simpleDateFormat = new SimpleDateFormat("yyyyMMdd'T'HHmmss.SSS'Z'", locale);
                SimpleDateFormat simpleDateFormat2 = new SimpleDateFormat("yyyy-MM-dd'T'HH:mm:ss'Z'", locale);
                SimpleDateFormat simpleDateFormat3 = new SimpleDateFormat("yyyyMMdd'T'HHmmss", locale);
                SimpleDateFormat simpleDateFormat4 = new SimpleDateFormat("yyyy-MM-dd HH:mm:ss", locale);
                SimpleDateFormat[] simpleDateFormatArr = {simpleDateFormat, simpleDateFormat2, simpleDateFormat3, simpleDateFormat4};
                for (int i = 0; i < 4; i++) {
                    try {
                    } catch (ParseException unused) {
                    }
                    if (simpleDateFormatArr[i].parse(strExtractMetadata) != null) {
                        return Double.valueOf(r0.getTime());
                    }
                    continue;
                }
            } catch (Exception unused2) {
            }
        }
        return null;
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x0047  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0059  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x0094  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String A01(byte[] r7, int r8) {
        /*
            byte[] r0 = X.C14750lJ.A09
            boolean r0 = A02(r7, r0)
            java.lang.String r6 = "image"
            if (r0 != 0) goto Ld3
            byte[] r0 = X.C14750lJ.A0B
            boolean r0 = A02(r7, r0)
            if (r0 != 0) goto Ld3
            byte[] r0 = X.C14750lJ.A05
            boolean r0 = A02(r7, r0)
            if (r0 != 0) goto Ld3
            byte[] r0 = X.C14750lJ.A08
            boolean r0 = A02(r7, r0)
            if (r0 != 0) goto Ld3
            byte[] r3 = X.C14750lJ.A0C
            r0 = 12
            if (r8 < r0) goto L3f
            byte[] r0 = X.C14750lJ.A02
            boolean r0 = A02(r7, r0)
            if (r0 == 0) goto L3f
            r2 = 0
        L31:
            int r0 = r2 + 8
            r1 = r7[r0]
            r0 = r3[r2]
            if (r1 != r0) goto L3f
            int r2 = r2 + 1
            r0 = 4
            if (r2 >= r0) goto Ld3
            goto L31
        L3f:
            byte[] r5 = X.C14750lJ.A01
            r4 = 4
            r0 = 8
            r3 = 0
            if (r8 < r0) goto L55
            r2 = 0
        L48:
            int r0 = r2 + 4
            r1 = r7[r0]
            r0 = r5[r2]
            if (r1 != r0) goto L55
            int r2 = r2 + 1
            if (r2 < r4) goto L48
            r3 = 1
        L55:
            java.lang.String r5 = "video"
            if (r3 == 0) goto L94
            r0 = 12
            if (r8 < r0) goto Ld2
            java.nio.charset.Charset r1 = java.nio.charset.StandardCharsets.US_ASCII
            r0 = 8
            java.lang.String r1 = X.AnonymousClass000.A0j(r1, r7, r0, r4)
            java.util.Locale r0 = java.util.Locale.US
            java.lang.String r1 = r1.toLowerCase(r0)
            java.lang.String r0 = "heic"
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto Ld3
            java.lang.String r0 = "heix"
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto Ld3
            java.lang.String r0 = "mif1"
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto Ld3
            java.lang.String r0 = "msf1"
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto Ld3
            java.lang.String r0 = "avif"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto Ld2
            return r6
        L94:
            byte[] r0 = X.C14750lJ.A06
            boolean r0 = A02(r7, r0)
            if (r0 != 0) goto Ld2
            byte[] r3 = X.C14750lJ.A04
            r0 = 12
            if (r8 < r0) goto Lb8
            byte[] r0 = X.C14750lJ.A02
            boolean r0 = A02(r7, r0)
            if (r0 == 0) goto Lb8
            r2 = 0
        Lab:
            int r0 = r2 + 8
            r1 = r7[r0]
            r0 = r3[r2]
            if (r1 != r0) goto Lb8
            int r2 = r2 + 1
            if (r2 >= r4) goto Ld2
            goto Lab
        Lb8:
            byte[] r0 = X.C14750lJ.A07
            boolean r0 = A02(r7, r0)
            if (r0 != 0) goto Ld2
            byte[] r0 = X.C14750lJ.A03
            boolean r0 = A02(r7, r0)
            if (r0 != 0) goto Ld2
            byte[] r0 = X.C14750lJ.A0A
            boolean r0 = A02(r7, r0)
            if (r0 != 0) goto Ld2
            r6 = 0
            return r6
        Ld2:
            return r5
        Ld3:
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C14750lJ.A01(byte[], int):java.lang.String");
    }

    public static boolean A02(byte[] bArr, byte[] bArr2) {
        for (int i = 0; i < bArr2.length; i++) {
            if (bArr[i] != bArr2[i]) {
                return false;
            }
        }
        return true;
    }
}
