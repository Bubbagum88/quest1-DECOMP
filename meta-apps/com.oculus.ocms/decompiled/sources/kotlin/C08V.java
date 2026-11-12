package kotlin;

import com.oculus.userserver.managerservice.IOculusUserManager;
import com.squareup.okhttp.internal.framed.Hpack;

/* renamed from: X.08V, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08V {
    public static final C08V A02;
    public static final C08V A03;
    public static final C08d A04 = C08f.A01;
    public static final String A05 = Character.toString(8206);
    public static final String A06 = Character.toString(8207);
    public final boolean A00;
    public final C08d A01;

    static {
        C08d c08d = A04;
        A02 = new C08V(c08d, false);
        A03 = new C08V(c08d, true);
    }

    /* JADX WARN: Removed duplicated region for block: B:64:0x00ad  */
    /* JADX WARN: Removed duplicated region for block: B:65:0x00b0  */
    /* JADX WARN: Removed duplicated region for block: B:72:0x00c8  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x00cb  */
    /* JADX WARN: Removed duplicated region for block: B:76:0x00d8  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.CharSequence A02(java.lang.CharSequence r7) {
        /*
            Method dump skipped, instructions count: 240
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C08V.A02(java.lang.CharSequence):java.lang.CharSequence");
    }

    public C08V(C08d c08d, boolean z) {
        this.A00 = z;
        this.A01 = c08d;
    }

    /* JADX WARN: Code restructure failed: missing block: B:26:0x0054, code lost:
    
        if (r2 == 0) goto L28;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0056, code lost:
    
        return r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x0057, code lost:
    
        if (r5 <= 0) goto L71;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x0059, code lost:
    
        r2 = r5 - 1;
        r1 = r8.charAt(r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x0063, code lost:
    
        if (java.lang.Character.isLowSurrogate(r1) == false) goto L40;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0065, code lost:
    
        r1 = java.lang.Character.codePointBefore(r8, r5);
        r5 = r5 - java.lang.Character.charCount(r1);
        r0 = java.lang.Character.getDirectionality(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x0072, code lost:
    
        switch(r0) {
            case 14: goto L70;
            case 15: goto L70;
            case 16: goto L69;
            case 17: goto L69;
            case 18: goto L68;
            default: goto L75;
        };
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x0076, code lost:
    
        r3 = r3 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x0079, code lost:
    
        if (r4 != r3) goto L39;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x007c, code lost:
    
        if (r4 != r3) goto L39;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x007f, code lost:
    
        r3 = r3 - 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x0082, code lost:
    
        r5 = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x0085, code lost:
    
        if (r1 >= 1792) goto L43;
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x0087, code lost:
    
        r0 = kotlin.C08U.A00[r1];
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x008c, code lost:
    
        r0 = java.lang.Character.getDirectionality(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:?, code lost:
    
        return 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:79:?, code lost:
    
        return 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:?, code lost:
    
        return -1;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A00(java.lang.CharSequence r8) {
        /*
            int r7 = r8.length()
            r5 = 0
            r6 = 1
            r4 = 0
            r2 = 0
            r3 = 0
        L9:
            if (r5 >= r7) goto L50
            if (r4 != 0) goto L54
            char r1 = r8.charAt(r5)
            boolean r0 = java.lang.Character.isHighSurrogate(r1)
            if (r0 == 0) goto L40
            int r1 = java.lang.Character.codePointAt(r8, r5)
            int r0 = java.lang.Character.charCount(r1)
            int r5 = r5 + r0
            byte r0 = java.lang.Character.getDirectionality(r1)
        L24:
            if (r0 == 0) goto L95
            if (r0 == r6) goto L91
            r1 = 2
            if (r0 == r1) goto L91
            r1 = 9
            if (r0 == r1) goto L9
            switch(r0) {
                case 14: goto L3c;
                case 15: goto L3c;
                case 16: goto L38;
                case 17: goto L38;
                case 18: goto L34;
                default: goto L32;
            }
        L32:
            r4 = r3
            goto L9
        L34:
            int r3 = r3 + (-1)
            r2 = 0
            goto L9
        L38:
            int r3 = r3 + 1
            r2 = 1
            goto L9
        L3c:
            int r3 = r3 + 1
            r2 = -1
            goto L9
        L40:
            int r5 = r5 + 1
            r0 = 1792(0x700, float:2.511E-42)
            if (r1 >= r0) goto L4b
            byte[] r0 = kotlin.C08U.A00
            r0 = r0[r1]
            goto L24
        L4b:
            byte r0 = java.lang.Character.getDirectionality(r1)
            goto L24
        L50:
            if (r4 != 0) goto L54
        L52:
            r2 = 0
            return r2
        L54:
            if (r2 == 0) goto L57
            return r2
        L57:
            if (r5 <= 0) goto L52
            int r2 = r5 + (-1)
            char r1 = r8.charAt(r2)
            boolean r0 = java.lang.Character.isLowSurrogate(r1)
            if (r0 == 0) goto L82
            int r1 = java.lang.Character.codePointBefore(r8, r5)
            int r0 = java.lang.Character.charCount(r1)
            int r5 = r5 - r0
            byte r0 = java.lang.Character.getDirectionality(r1)
        L72:
            switch(r0) {
                case 14: goto L7c;
                case 15: goto L7c;
                case 16: goto L79;
                case 17: goto L79;
                case 18: goto L76;
                default: goto L75;
            }
        L75:
            goto L57
        L76:
            int r3 = r3 + 1
            goto L57
        L79:
            if (r4 != r3) goto L7f
            goto L93
        L7c:
            if (r4 != r3) goto L7f
            goto L97
        L7f:
            int r3 = r3 + (-1)
            goto L57
        L82:
            r5 = r2
            r0 = 1792(0x700, float:2.511E-42)
            if (r1 >= r0) goto L8c
            byte[] r0 = kotlin.C08U.A00
            r0 = r0[r1]
            goto L72
        L8c:
            byte r0 = java.lang.Character.getDirectionality(r1)
            goto L72
        L91:
            if (r3 != 0) goto L32
        L93:
            r2 = 1
            return r2
        L95:
            if (r3 != 0) goto L32
        L97:
            r2 = -1
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C08V.A00(java.lang.CharSequence):int");
    }

    public static int A01(CharSequence charSequence) {
        byte directionality;
        int length = charSequence.length();
        int i = 0;
        int i2 = 0;
        while (length > 0) {
            char cCharAt = charSequence.charAt(length - 1);
            if (Character.isLowSurrogate(cCharAt)) {
                int iCodePointBefore = Character.codePointBefore(charSequence, length);
                length -= Character.charCount(iCodePointBefore);
                directionality = Character.getDirectionality(iCodePointBefore);
            } else {
                length--;
                directionality = cCharAt < 1792 ? C08U.A00[cCharAt] : Character.getDirectionality(cCharAt);
            }
            if (directionality != 0) {
                if (directionality == 1 || directionality == 2) {
                    if (i2 == 0) {
                        return 1;
                    }
                } else if (directionality != 9) {
                    switch (directionality) {
                        case IOculusUserManager.Stub.TRANSACTION_isUserForeground /* 14 */:
                        case Hpack.PREFIX_4_BITS /* 15 */:
                            if (i == i2) {
                                return -1;
                            }
                            i2--;
                            break;
                        case 16:
                        case 17:
                            if (i == i2) {
                                return 1;
                            }
                            i2--;
                            break;
                        case 18:
                            i2++;
                            break;
                    }
                } else {
                    continue;
                }
            } else if (i2 == 0) {
                return -1;
            }
            if (i == 0) {
                i = i2;
            }
        }
        return 0;
    }
}
