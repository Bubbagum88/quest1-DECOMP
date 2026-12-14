package kotlin;

/* renamed from: X.08y, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C007108y {
    public static final C007108y A02;
    public static final C007108y A03;
    public static final AnonymousClass096 A04;
    public static final String A05;
    public static final String A06;
    public final boolean A00;
    public final AnonymousClass096 A01;

    static {
        AnonymousClass096 anonymousClass096 = AnonymousClass098.A01;
        A04 = anonymousClass096;
        A05 = Character.toString((char) 8206);
        A06 = Character.toString((char) 8207);
        A02 = new C007108y(anonymousClass096, false);
        A03 = new C007108y(anonymousClass096, true);
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x002b  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0040  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x004e  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x005e  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x0071  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x007b  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x0086  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x0092  */
    /* JADX WARN: Removed duplicated region for block: B:60:0x00a1  */
    /* JADX WARN: Removed duplicated region for block: B:65:0x00b5  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x00b8  */
    /* JADX WARN: Removed duplicated region for block: B:68:0x00bc  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x00d1  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.CharSequence A02(java.lang.CharSequence r7) {
        /*
            Method dump skipped, instructions count: 227
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C007108y.A02(java.lang.CharSequence):java.lang.CharSequence");
    }

    public C007108y(AnonymousClass096 anonymousClass096, boolean z) {
        this.A00 = z;
        this.A01 = anonymousClass096;
    }

    public static int A00(CharSequence charSequence) {
        byte directionality;
        byte directionality2;
        int length = charSequence.length();
        int i = 0;
        int i2 = 0;
        int i3 = 0;
        int i4 = 0;
        while (true) {
            if (i < length) {
                if (i2 == 0) {
                    char charAt = charSequence.charAt(i);
                    if (Character.isHighSurrogate(charAt)) {
                        int codePointAt = Character.codePointAt(charSequence, i);
                        i += Character.charCount(codePointAt);
                        directionality2 = Character.getDirectionality(codePointAt);
                    } else {
                        i++;
                        directionality2 = charAt < 1792 ? C08x.A00[charAt] : Character.getDirectionality(charAt);
                    }
                    if (directionality2 != 0) {
                        if (directionality2 == 1 || directionality2 == 2) {
                            if (i4 == 0) {
                                return 1;
                            }
                        } else if (directionality2 != 9) {
                            switch (directionality2) {
                                case 14:
                                case 15:
                                    i4++;
                                    i3 = -1;
                                    continue;
                                case 16:
                                case 17:
                                    i4++;
                                    i3 = 1;
                                    continue;
                                case 18:
                                    i4--;
                                    i3 = 0;
                                    continue;
                            }
                        }
                    } else if (i4 == 0) {
                        return -1;
                    }
                    i2 = i4;
                }
            } else if (i2 == 0) {
                return 0;
            }
        }
        if (i3 != 0) {
            return i3;
        }
        while (i > 0) {
            int i5 = i - 1;
            char charAt2 = charSequence.charAt(i5);
            if (Character.isLowSurrogate(charAt2)) {
                int codePointBefore = Character.codePointBefore(charSequence, i);
                i -= Character.charCount(codePointBefore);
                directionality = Character.getDirectionality(codePointBefore);
            } else {
                i = i5;
                directionality = charAt2 < 1792 ? C08x.A00[charAt2] : Character.getDirectionality(charAt2);
            }
            switch (directionality) {
                case 14:
                case 15:
                    if (i2 == i4) {
                        return -1;
                    }
                    break;
                case 16:
                case 17:
                    if (i2 == i4) {
                        return 1;
                    }
                    break;
                case 18:
                    i4++;
                    continue;
            }
            i4--;
        }
        return 0;
    }

    public static int A01(CharSequence charSequence) {
        byte directionality;
        int length = charSequence.length();
        int i = 0;
        int i2 = 0;
        while (length > 0) {
            char charAt = charSequence.charAt(length - 1);
            if (Character.isLowSurrogate(charAt)) {
                int codePointBefore = Character.codePointBefore(charSequence, length);
                length -= Character.charCount(codePointBefore);
                directionality = Character.getDirectionality(codePointBefore);
            } else {
                length--;
                directionality = charAt < 1792 ? C08x.A00[charAt] : Character.getDirectionality(charAt);
            }
            if (directionality != 0) {
                if (directionality == 1 || directionality == 2) {
                    if (i == 0) {
                        return 1;
                    }
                } else if (directionality != 9) {
                    switch (directionality) {
                        case 14:
                        case 15:
                            if (i2 == i) {
                                return -1;
                            }
                            i--;
                            break;
                        case 16:
                        case 17:
                            if (i2 == i) {
                                return 1;
                            }
                            i--;
                            break;
                        case 18:
                            i++;
                            break;
                    }
                } else {
                    continue;
                }
            } else if (i == 0) {
                return -1;
            }
            if (i2 == 0) {
                i2 = i;
            }
        }
        return 0;
    }
}
