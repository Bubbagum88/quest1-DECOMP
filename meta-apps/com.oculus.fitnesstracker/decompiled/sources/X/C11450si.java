package X;

import com.facebook.react.bridge.ReadableMap;

/* renamed from: X.0si, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11450si extends C11420se {
    public ReadableMap A00;
    public final int A01;

    /* JADX WARN: Code restructure failed: missing block: B:19:0x0049, code lost:
    
        if ("bold".equals(r4.getString("fontWeight")) == false) goto L21;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x005f, code lost:
    
        if ("italic".equals(r4.getString("fontStyle")) == false) goto L26;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A01(android.graphics.Paint r5, X.C11450si r6) {
        /*
            int r1 = r6.A01
            r3 = 2
            r0 = 1
            if (r1 == 0) goto L7d
            if (r1 == r0) goto L7a
            if (r1 != r3) goto Lf
            android.graphics.Paint$Align r0 = android.graphics.Paint.Align.CENTER
        Lc:
            r5.setTextAlign(r0)
        Lf:
            com.facebook.react.bridge.ReadableMap r2 = r6.A00
            if (r2 == 0) goto L75
            java.lang.String r1 = "font"
            boolean r0 = r2.hasKey(r1)
            if (r0 == 0) goto L75
            com.facebook.react.bridge.ReadableMap r4 = r2.getMap(r1)
            if (r4 == 0) goto L75
            r2 = 1094713344(0x41400000, float:12.0)
            java.lang.String r1 = "fontSize"
            boolean r0 = r4.hasKey(r1)
            if (r0 == 0) goto L30
            double r0 = r4.getDouble(r1)
            float r2 = (float) r0
        L30:
            float r0 = r6.A02
            float r2 = r2 * r0
            r5.setTextSize(r2)
            java.lang.String r1 = "fontWeight"
            boolean r0 = r4.hasKey(r1)
            if (r0 == 0) goto L4b
            java.lang.String r1 = r4.getString(r1)
            java.lang.String r0 = "bold"
            boolean r0 = r0.equals(r1)
            r2 = 1
            if (r0 != 0) goto L4c
        L4b:
            r2 = 0
        L4c:
            java.lang.String r1 = "fontStyle"
            boolean r0 = r4.hasKey(r1)
            if (r0 == 0) goto L61
            java.lang.String r1 = r4.getString(r1)
            java.lang.String r0 = "italic"
            boolean r1 = r0.equals(r1)
            r0 = 1
            if (r1 != 0) goto L62
        L61:
            r0 = 0
        L62:
            if (r2 == 0) goto L76
            r3 = 1
            if (r0 == 0) goto L68
            r3 = 3
        L68:
            java.lang.String r0 = "fontFamily"
            java.lang.String r0 = r4.getString(r0)
            android.graphics.Typeface r0 = android.graphics.Typeface.create(r0, r3)
            r5.setTypeface(r0)
        L75:
            return
        L76:
            if (r0 != 0) goto L68
            r3 = 0
            goto L68
        L7a:
            android.graphics.Paint$Align r0 = android.graphics.Paint.Align.RIGHT
            goto Lc
        L7d:
            android.graphics.Paint$Align r0 = android.graphics.Paint.Align.LEFT
            goto Lc
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C11450si.A01(android.graphics.Paint, X.0si):void");
    }

    public C11450si(ReadableMap readableMap) {
        super(readableMap);
        this.A00 = readableMap.hasKey("frame") ? readableMap.getMap("frame") : null;
        this.A01 = readableMap.hasKey("alignment") ? readableMap.getInt("alignment") : 0;
    }
}
