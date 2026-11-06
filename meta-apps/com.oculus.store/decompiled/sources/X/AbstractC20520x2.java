package X;

import java.util.regex.Pattern;

/* renamed from: X.0x2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC20520x2 {
    public static final Pattern A00 = Pattern.compile("\\b((?:seg-\\d+(?:_\\d+)?|\\d+)\\.js)");

    /* JADX WARN: Removed duplicated region for block: B:33:0x00a3  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x00a5  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.String A00(com.facebook.react.bridge.ReadableArray r7, java.lang.String r8) {
        /*
            java.lang.StringBuilder r4 = new java.lang.StringBuilder
            r4.<init>(r8)
            java.lang.String r0 = ", stack:\n"
            r4.append(r0)
            int r5 = r7.size()
            r3 = 0
        Lf:
            if (r3 >= r5) goto La8
            com.facebook.react.bridge.ReadableMap r6 = r7.getMap(r3)
            if (r6 == 0) goto L9f
            java.lang.String r0 = "methodName"
            java.lang.String r0 = r6.getString(r0)
            r4.append(r0)
            java.lang.String r0 = "@"
            r4.append(r0)
            java.lang.String r2 = "file"
            boolean r0 = r6.hasKey(r2)
            if (r0 == 0) goto La5
            boolean r0 = r6.isNull(r2)
            if (r0 != 0) goto La5
            com.facebook.react.bridge.ReadableType r1 = r6.getType(r2)
            com.facebook.react.bridge.ReadableType r0 = com.facebook.react.bridge.ReadableType.String
            if (r1 != r0) goto La5
            java.lang.String r1 = r6.getString(r2)
            if (r1 == 0) goto La5
            java.util.regex.Pattern r0 = X.AbstractC20520x2.A00
            java.util.regex.Matcher r1 = r0.matcher(r1)
            boolean r0 = r1.find()
            if (r0 == 0) goto La5
            r0 = 1
            java.lang.String r1 = r1.group(r0)
            java.lang.String r0 = ":"
            java.lang.String r0 = X.AbstractC10410d4.A0G(r1, r0)
        L58:
            r4.append(r0)
            java.lang.String r2 = "lineNumber"
            boolean r0 = r6.hasKey(r2)
            if (r0 == 0) goto La3
            boolean r0 = r6.isNull(r2)
            if (r0 != 0) goto La3
            com.facebook.react.bridge.ReadableType r1 = r6.getType(r2)
            com.facebook.react.bridge.ReadableType r0 = com.facebook.react.bridge.ReadableType.Number
            if (r1 != r0) goto La3
            int r0 = r6.getInt(r2)
        L75:
            r4.append(r0)
            java.lang.String r2 = "column"
            boolean r0 = r6.hasKey(r2)
            if (r0 == 0) goto L9a
            boolean r0 = r6.isNull(r2)
            if (r0 != 0) goto L9a
            com.facebook.react.bridge.ReadableType r1 = r6.getType(r2)
            com.facebook.react.bridge.ReadableType r0 = com.facebook.react.bridge.ReadableType.Number
            if (r1 != r0) goto L9a
            java.lang.String r0 = ":"
            r4.append(r0)
            int r0 = r6.getInt(r2)
            r4.append(r0)
        L9a:
            java.lang.String r0 = "\n"
            r4.append(r0)
        L9f:
            int r3 = r3 + 1
            goto Lf
        La3:
            r0 = -1
            goto L75
        La5:
            java.lang.String r0 = ""
            goto L58
        La8:
            java.lang.String r0 = r4.toString()
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC20520x2.A00(com.facebook.react.bridge.ReadableArray, java.lang.String):java.lang.String");
    }
}
