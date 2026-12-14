package X;

import java.util.regex.Pattern;

/* renamed from: X.0EN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0EN {
    public static final Pattern A00 = Pattern.compile(String.format("%c|%c|%c", '0', 'L', 'A'));

    /* JADX WARN: Code restructure failed: missing block: B:53:0x0092, code lost:
    
        return java.lang.String.valueOf(r7).substring(0, r5);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String A00(java.lang.String r9, java.lang.String r10) {
        /*
            if (r9 == 0) goto L92
            boolean r0 = r9.isEmpty()
            if (r0 != 0) goto L92
            boolean r0 = r10.isEmpty()
            if (r0 != 0) goto L92
            char[] r7 = r10.toCharArray()
            java.lang.String r1 = "[\\W_]"
            java.lang.String r0 = ""
            java.lang.String r8 = r9.replaceAll(r1, r0)
            r6 = 0
            r5 = 0
            r9 = 0
        L1d:
            int r0 = r7.length
            if (r5 >= r0) goto L8a
            int r3 = r8.length()
            if (r9 < r3) goto L36
            java.util.regex.Pattern r0 = X.C0EN.A00
            java.util.regex.Matcher r2 = r0.matcher(r10)
            r1 = 0
        L2d:
            boolean r0 = r2.find()
            if (r0 == 0) goto L83
            int r1 = r1 + 1
            goto L2d
        L36:
            char r4 = r7[r5]
            char r3 = r8.charAt(r9)
            r2 = 48
            if (r4 != r2) goto L4f
            boolean r0 = java.lang.Character.isDigit(r3)
        L44:
            if (r0 != 0) goto L68
        L46:
            char[] r0 = java.util.Arrays.copyOfRange(r7, r6, r5)
            java.lang.String r9 = java.lang.String.valueOf(r0)
            return r9
        L4f:
            r1 = 76
            if (r4 != r1) goto L58
            boolean r0 = java.lang.Character.isLetter(r3)
            goto L44
        L58:
            r0 = 65
            if (r4 != r0) goto L74
            boolean r0 = java.lang.Character.isDigit(r3)
            if (r0 != 0) goto L68
            boolean r0 = java.lang.Character.isLetter(r3)
            if (r0 == 0) goto L46
        L68:
            int r1 = r9 + 1
            char r0 = r8.charAt(r9)
            r7[r5] = r0
            r9 = r1
        L71:
            int r5 = r5 + 1
            goto L1d
        L74:
            if (r4 == r2) goto L46
            if (r4 == r1) goto L46
            if (r4 == r0) goto L46
            char r0 = r8.charAt(r9)
            if (r4 != r0) goto L71
            int r9 = r9 + 1
            goto L71
        L83:
            if (r3 != r1) goto L8a
            java.lang.String r9 = java.lang.String.valueOf(r7)
            return r9
        L8a:
            java.lang.String r0 = java.lang.String.valueOf(r7)
            java.lang.String r9 = r0.substring(r6, r5)
        L92:
            return r9
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0EN.A00(java.lang.String, java.lang.String):java.lang.String");
    }
}
