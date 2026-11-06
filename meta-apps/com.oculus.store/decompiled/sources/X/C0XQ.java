package X;

import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;
import java.util.Locale;

/* renamed from: X.0XQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0XQ extends C0SB {
    public static int A00(byte[] bArr, int i, int i2) {
        int length;
        int i3 = i;
        while (true) {
            length = bArr.length;
            if (i3 >= length) {
                i3 = length;
                break;
            }
            if (bArr[i3] == 0) {
                break;
            }
            i3++;
        }
        if (i2 == 0 || i2 == 3) {
            return i3;
        }
        while (i3 < length - 1) {
            if ((i3 - i) % 2 != 0 || bArr[i3 + 1] != 0) {
                while (true) {
                    i3++;
                    if (i3 >= length) {
                        i3 = length;
                        break;
                    }
                    if (bArr[i3] == 0) {
                        break;
                    }
                }
            } else {
                return i3;
            }
        }
        return length;
    }

    /* JADX WARN: Code restructure failed: missing block: B:288:0x04e3, code lost:
    
        if (r2 != null) goto L19;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:142:0x024e  */
    /* JADX WARN: Removed duplicated region for block: B:143:0x024f A[Catch: Exception | OutOfMemoryError -> 0x025d, all -> 0x051e, TryCatch #4 {Exception | OutOfMemoryError -> 0x025d, blocks: (B:53:0x00e7, B:58:0x0106, B:59:0x0114, B:62:0x011e, B:70:0x0145, B:75:0x0164, B:77:0x0168, B:79:0x016c, B:81:0x0170, B:84:0x0176, B:86:0x017e, B:87:0x0187, B:89:0x0194, B:91:0x0198, B:93:0x019c, B:101:0x01bb, B:103:0x01c4, B:105:0x01c8, B:107:0x01cc, B:109:0x01d6, B:110:0x01d8, B:111:0x01df, B:120:0x01f6, B:122:0x0209, B:124:0x020d, B:126:0x0211, B:129:0x0225, B:135:0x0237, B:138:0x0241, B:140:0x024a, B:144:0x0254, B:145:0x0256, B:143:0x024f), top: B:300:0x00db }] */
    /* JADX WARN: Removed duplicated region for block: B:180:0x02ee  */
    /* JADX WARN: Removed duplicated region for block: B:181:0x02ef A[Catch: Exception -> 0x035a, Exception | OutOfMemoryError -> 0x04c6, all -> 0x051e, TryCatch #6 {all -> 0x051e, blocks: (B:53:0x00e7, B:58:0x0106, B:59:0x0114, B:62:0x011e, B:70:0x0145, B:75:0x0164, B:77:0x0168, B:79:0x016c, B:81:0x0170, B:84:0x0176, B:86:0x017e, B:87:0x0187, B:89:0x0194, B:91:0x0198, B:93:0x019c, B:101:0x01bb, B:103:0x01c4, B:105:0x01c8, B:107:0x01cc, B:109:0x01d6, B:110:0x01d8, B:111:0x01df, B:120:0x01f6, B:122:0x0209, B:124:0x020d, B:126:0x0211, B:129:0x0225, B:135:0x0237, B:138:0x0241, B:140:0x024a, B:144:0x0254, B:145:0x0256, B:143:0x024f, B:158:0x027d, B:160:0x0291, B:173:0x02ce, B:178:0x02eb, B:182:0x02f4, B:183:0x02f6, B:181:0x02ef, B:166:0x02af, B:168:0x02b3, B:170:0x02b7, B:172:0x02ca, B:193:0x0317, B:198:0x0342, B:201:0x034c, B:203:0x0354, B:211:0x036d, B:212:0x0372, B:214:0x0375, B:216:0x0379, B:218:0x037d, B:221:0x039e, B:224:0x03a8, B:225:0x03ad, B:227:0x03b1, B:229:0x03bb, B:230:0x03bf, B:240:0x03e6, B:241:0x03eb, B:243:0x03ee, B:245:0x03f2, B:247:0x03f6, B:249:0x0414, B:251:0x041d, B:252:0x0422, B:254:0x0425, B:256:0x0429, B:258:0x042d, B:259:0x043d, B:260:0x0442, B:262:0x0446, B:264:0x0450, B:265:0x0454, B:275:0x04b2, B:271:0x0470, B:273:0x049a, B:274:0x04a9), top: B:300:0x00db }] */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0053  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x005c  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0064  */
    /* JADX WARN: Removed duplicated region for block: B:275:0x04b2 A[Catch: Exception -> 0x04c2, OutOfMemoryError -> 0x04c4, all -> 0x051e, TRY_LEAVE, TryCatch #6 {all -> 0x051e, blocks: (B:53:0x00e7, B:58:0x0106, B:59:0x0114, B:62:0x011e, B:70:0x0145, B:75:0x0164, B:77:0x0168, B:79:0x016c, B:81:0x0170, B:84:0x0176, B:86:0x017e, B:87:0x0187, B:89:0x0194, B:91:0x0198, B:93:0x019c, B:101:0x01bb, B:103:0x01c4, B:105:0x01c8, B:107:0x01cc, B:109:0x01d6, B:110:0x01d8, B:111:0x01df, B:120:0x01f6, B:122:0x0209, B:124:0x020d, B:126:0x0211, B:129:0x0225, B:135:0x0237, B:138:0x0241, B:140:0x024a, B:144:0x0254, B:145:0x0256, B:143:0x024f, B:158:0x027d, B:160:0x0291, B:173:0x02ce, B:178:0x02eb, B:182:0x02f4, B:183:0x02f6, B:181:0x02ef, B:166:0x02af, B:168:0x02b3, B:170:0x02b7, B:172:0x02ca, B:193:0x0317, B:198:0x0342, B:201:0x034c, B:203:0x0354, B:211:0x036d, B:212:0x0372, B:214:0x0375, B:216:0x0379, B:218:0x037d, B:221:0x039e, B:224:0x03a8, B:225:0x03ad, B:227:0x03b1, B:229:0x03bb, B:230:0x03bf, B:240:0x03e6, B:241:0x03eb, B:243:0x03ee, B:245:0x03f2, B:247:0x03f6, B:249:0x0414, B:251:0x041d, B:252:0x0422, B:254:0x0425, B:256:0x0429, B:258:0x042d, B:259:0x043d, B:260:0x0442, B:262:0x0446, B:264:0x0450, B:265:0x0454, B:275:0x04b2, B:271:0x0470, B:273:0x049a, B:274:0x04a9), top: B:300:0x00db }] */
    /* JADX WARN: Removed duplicated region for block: B:284:0x04d3  */
    /* JADX WARN: Removed duplicated region for block: B:309:0x016f A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:48:0x00dd  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x0137  */
    /* JADX WARN: Removed duplicated region for block: B:77:0x0168 A[Catch: Exception | OutOfMemoryError -> 0x025d, all -> 0x051e, TryCatch #4 {Exception | OutOfMemoryError -> 0x025d, blocks: (B:53:0x00e7, B:58:0x0106, B:59:0x0114, B:62:0x011e, B:70:0x0145, B:75:0x0164, B:77:0x0168, B:79:0x016c, B:81:0x0170, B:84:0x0176, B:86:0x017e, B:87:0x0187, B:89:0x0194, B:91:0x0198, B:93:0x019c, B:101:0x01bb, B:103:0x01c4, B:105:0x01c8, B:107:0x01cc, B:109:0x01d6, B:110:0x01d8, B:111:0x01df, B:120:0x01f6, B:122:0x0209, B:124:0x020d, B:126:0x0211, B:129:0x0225, B:135:0x0237, B:138:0x0241, B:140:0x024a, B:144:0x0254, B:145:0x0256, B:143:0x024f), top: B:300:0x00db }] */
    /* JADX WARN: Type inference failed for: r21v0, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r21v1, types: [X.0XL] */
    /* JADX WARN: Type inference failed for: r21v6 */
    /* JADX WARN: Type inference failed for: r2v121 */
    /* JADX WARN: Type inference failed for: r2v122 */
    /* JADX WARN: Type inference failed for: r2v123 */
    /* JADX WARN: Type inference failed for: r2v124 */
    /* JADX WARN: Type inference failed for: r2v125 */
    /* JADX WARN: Type inference failed for: r2v126 */
    /* JADX WARN: Type inference failed for: r2v134 */
    /* JADX WARN: Type inference failed for: r2v135 */
    /* JADX WARN: Type inference failed for: r2v16, types: [X.0XV] */
    /* JADX WARN: Type inference failed for: r2v24, types: [X.0XT] */
    /* JADX WARN: Type inference failed for: r2v42, types: [X.0XU] */
    /* JADX WARN: Type inference failed for: r2v50 */
    /* JADX WARN: Type inference failed for: r2v51 */
    /* JADX WARN: Type inference failed for: r2v91 */
    /* JADX WARN: Type inference failed for: r2v94 */
    /* JADX WARN: Type inference failed for: r2v97 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C0XL A01(X.C08430Yp r25, int r26, int r27, boolean r28) {
        /*
            Method dump skipped, instructions count: 1315
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0XQ.A01(X.0Yp, int, int, boolean):X.0XL");
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0022  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.google.common.collect.ImmutableList<java.lang.String> A02(byte[] r5, int r6, int r7) {
        /*
            int r0 = r5.length
            java.lang.String r4 = ""
            if (r7 >= r0) goto L2f
            com.google.common.collect.ImmutableList$Builder r3 = com.google.common.collect.ImmutableList.A00()
        L9:
            int r2 = A00(r5, r7, r6)
            if (r7 >= r2) goto L25
            int r1 = r2 - r7
            java.nio.charset.Charset r0 = A04(r6)
            java.lang.String r0 = X.AnonymousClass000.A0j(r0, r5, r7, r1)
            r3.add(r0)
            if (r6 == 0) goto L22
            r0 = 3
            r7 = 2
            if (r6 != r0) goto L23
        L22:
            r7 = 1
        L23:
            int r7 = r7 + r2
            goto L9
        L25:
            com.google.common.collect.ImmutableList r1 = r3.build()
            boolean r0 = r1.isEmpty()
            if (r0 == 0) goto L33
        L2f:
            com.google.common.collect.ImmutableList r1 = com.google.common.collect.ImmutableList.A04(r4)
        L33:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0XQ.A02(byte[], int, int):com.google.common.collect.ImmutableList");
    }

    public static String A03(int i, int i2, int i3, int i4, int i5) {
        Object[] objArr;
        String str;
        Locale locale = Locale.US;
        Integer numValueOf = Integer.valueOf(i2);
        Integer numValueOf2 = Integer.valueOf(i3);
        Integer numValueOf3 = Integer.valueOf(i4);
        if (i == 2) {
            objArr = new Object[]{numValueOf, numValueOf2, numValueOf3};
            str = "%c%c%c";
        } else {
            objArr = new Object[]{numValueOf, numValueOf2, numValueOf3, Integer.valueOf(i5)};
            str = "%c%c%c%c";
        }
        return String.format(locale, str, objArr);
    }

    public static Charset A04(int i) {
        return i != 1 ? i != 2 ? i != 3 ? StandardCharsets.ISO_8859_1 : StandardCharsets.UTF_8 : StandardCharsets.UTF_16BE : StandardCharsets.UTF_16;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static boolean A05(C08430Yp c08430Yp, int i, int i2, boolean z) {
        int iA0A;
        long jA0A;
        int iA0C;
        int iA1I;
        int i3;
        int i4 = c08430Yp.A01;
        while (c08430Yp.A04() >= i2) {
            try {
                if (i >= 3) {
                    iA0A = c08430Yp.A05();
                    jA0A = c08430Yp.A0F();
                    iA0C = c08430Yp.A0C();
                } else {
                    iA0A = c08430Yp.A0A();
                    jA0A = c08430Yp.A0A();
                    iA0C = 0;
                }
                if (iA0A == 0 && jA0A == 0 && iA0C == 0) {
                    break;
                }
                if (i == 4) {
                    if (!z) {
                        if ((8421504 & jA0A) != 0) {
                            return false;
                        }
                        jA0A = (((jA0A >> 24) & 255) << 21) | (jA0A & 255) | (((jA0A >> 8) & 255) << 7) | (((jA0A >> 16) & 255) << 14);
                    }
                    i3 = iA0C & 1;
                    iA1I = AnonymousClass002.A1I(iA0C & 64);
                } else if (i == 3) {
                    i3 = iA0C & 128;
                    iA1I = AnonymousClass002.A1I(iA0C & 32);
                } else {
                    iA1I = 0;
                    if (jA0A >= iA1I || c08430Yp.A04() < jA0A) {
                        return false;
                    }
                    c08430Yp.A0R((int) jA0A);
                }
                if (i3 != 0) {
                    iA1I += 4;
                }
                if (jA0A >= iA1I) {
                }
                return false;
            } finally {
                c08430Yp.A0Q(i4);
            }
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:36:0x0098  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0023  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0SA A06(byte[] r14, int r15) {
        /*
            Method dump skipped, instructions count: 239
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0XQ.A06(byte[], int):X.0SA");
    }
}
