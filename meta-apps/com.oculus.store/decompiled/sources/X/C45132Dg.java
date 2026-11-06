package X;

import com.facebook.react.bridge.ReadableMap;

/* renamed from: X.2Dg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45132Dg extends C45152Di {
    public final ReadableMap A00;
    public final int A01;

    public C45132Dg(ReadableMap readableMap) {
        super(readableMap);
        this.A00 = readableMap.hasKey("frame") ? readableMap.getMap("frame") : null;
        this.A01 = readableMap.hasKey("alignment") ? readableMap.getInt("alignment") : 0;
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x0049  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x005f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A00(android.graphics.Paint r6, X.C45132Dg r7) {
        /*
            int r1 = r7.A01
            r4 = 2
            r0 = 1
            if (r1 == 0) goto L7e
            if (r1 == r0) goto L7b
            if (r1 != r4) goto Lf
            android.graphics.Paint$Align r0 = android.graphics.Paint.Align.CENTER
        Lc:
            r6.setTextAlign(r0)
        Lf:
            com.facebook.react.bridge.ReadableMap r2 = r7.A00
            if (r2 == 0) goto L73
            java.lang.String r1 = "font"
            boolean r0 = r2.hasKey(r1)
            if (r0 == 0) goto L73
            com.facebook.react.bridge.ReadableMap r5 = r2.getMap(r1)
            if (r5 == 0) goto L73
            java.lang.String r1 = "fontSize"
            boolean r0 = r5.hasKey(r1)
            if (r0 == 0) goto L78
            double r2 = r5.getDouble(r1)
            float r1 = (float) r2
        L2e:
            float r0 = r7.A02
            float r1 = r1 * r0
            r6.setTextSize(r1)
            java.lang.String r2 = "fontWeight"
            boolean r0 = r5.hasKey(r2)
            if (r0 == 0) goto L49
            java.lang.String r1 = "bold"
            java.lang.String r0 = r5.getString(r2)
            boolean r0 = r1.equals(r0)
            r3 = 1
            if (r0 != 0) goto L4a
        L49:
            r3 = 0
        L4a:
            java.lang.String r2 = "fontStyle"
            boolean r0 = r5.hasKey(r2)
            if (r0 == 0) goto L5f
            java.lang.String r1 = "italic"
            java.lang.String r0 = r5.getString(r2)
            boolean r1 = r1.equals(r0)
            r0 = 1
            if (r1 != 0) goto L60
        L5f:
            r0 = 0
        L60:
            if (r3 == 0) goto L74
            r4 = 1
            if (r0 == 0) goto L66
            r4 = 3
        L66:
            java.lang.String r0 = "fontFamily"
            java.lang.String r0 = r5.getString(r0)
            android.graphics.Typeface r0 = android.graphics.Typeface.create(r0, r4)
            r6.setTypeface(r0)
        L73:
            return
        L74:
            if (r0 != 0) goto L66
            r4 = 0
            goto L66
        L78:
            r1 = 1094713344(0x41400000, float:12.0)
            goto L2e
        L7b:
            android.graphics.Paint$Align r0 = android.graphics.Paint.Align.RIGHT
            goto Lc
        L7e:
            android.graphics.Paint$Align r0 = android.graphics.Paint.Align.LEFT
            goto Lc
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C45132Dg.A00(android.graphics.Paint, X.2Dg):void");
    }
}
