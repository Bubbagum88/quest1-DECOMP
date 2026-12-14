package X;

import android.content.Context;
import android.text.BoringLayout;
import android.text.Spannable;
import android.text.TextPaint;
import android.util.LruCache;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableArray;
import java.util.List;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.0JN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JN {
    public static final TextPaint A01 = new TextPaint(1);
    public static final LruCache A02 = new LruCache(100);
    public static final ConcurrentHashMap A00 = new ConcurrentHashMap();

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0010, code lost:
    
        if (r15 < com.facebook.react.uimanager.BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static android.text.Layout A02(android.text.BoringLayout.Metrics r12, android.text.Spannable r13, X.EnumC08140jr r14, float r15, int r16, int r17, boolean r18) {
        /*
            r8 = r13
            int r3 = r13.length()
            X.0jr r0 = X.EnumC08140jr.UNDEFINED
            r1 = 1
            r13 = 0
            r2 = 0
            r6 = r15
            if (r14 == r0) goto L12
            int r4 = (r15 > r13 ? 1 : (r15 == r13 ? 0 : -1))
            r0 = 0
            if (r4 >= 0) goto L13
        L12:
            r0 = 1
        L13:
            android.text.TextPaint r9 = X.C0JN.A01
            r14 = r12
            if (r12 != 0) goto L7a
            float r7 = android.text.Layout.getDesiredWidth(r8, r9)
        L1c:
            r12 = 1065353216(0x3f800000, float:1.0)
            r5 = r16
            r4 = r17
            r15 = r18
            if (r14 != 0) goto L49
            if (r0 != 0) goto L32
            boolean r0 = X.C08220k6.A00(r7)
            if (r0 != 0) goto L69
            int r0 = (r7 > r6 ? 1 : (r7 == r6 ? 0 : -1))
            if (r0 > 0) goto L69
        L32:
            double r0 = (double) r7
            double r0 = java.lang.Math.ceil(r0)
            int r6 = (int) r0
            android.text.StaticLayout$Builder r0 = android.text.StaticLayout.Builder.obtain(r8, r2, r3, r9, r6)
            android.text.StaticLayout$Builder r0 = X.AnonymousClass000.A09(r0, r5, r15)
            android.text.StaticLayout$Builder r0 = r0.setHyphenationFrequency(r4)
        L44:
            android.text.StaticLayout r0 = r0.build()
            return r0
        L49:
            if (r0 != 0) goto L52
            int r0 = r14.width
            float r0 = (float) r0
            int r0 = (r0 > r6 ? 1 : (r0 == r6 ? 0 : -1))
            if (r0 > 0) goto L69
        L52:
            int r10 = r14.width
            if (r10 >= 0) goto L62
            java.lang.String r1 = "TextLayoutManager"
            java.lang.String r0 = "Text width is invalid: "
            java.lang.String r0 = X.C000200j.A0C(r0, r10)
            X.C06700g2.A00(r0, r1)
            r10 = 0
        L62:
            android.text.Layout$Alignment r11 = android.text.Layout.Alignment.ALIGN_NORMAL
            android.text.BoringLayout r0 = android.text.BoringLayout.make(r8, r9, r10, r11, r12, r13, r14, r15)
            return r0
        L69:
            int r0 = (int) r6
            android.text.StaticLayout$Builder r0 = android.text.StaticLayout.Builder.obtain(r8, r2, r3, r9, r0)
            android.text.StaticLayout$Builder r0 = X.AnonymousClass000.A09(r0, r5, r15)
            android.text.StaticLayout$Builder r0 = r0.setHyphenationFrequency(r4)
            r0.setUseLineSpacingFromFallbacks(r1)
            goto L44
        L7a:
            r7 = 2143289344(0x7fc00000, float:NaN)
            goto L1c
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0JN.A02(android.text.BoringLayout$Metrics, android.text.Spannable, X.0jr, float, int, int, boolean):android.text.Layout");
    }

    public static float A00(C006008i c006008i, String str, float f) {
        ReadableMap readableMap = c006008i.A00;
        return (!readableMap.hasKey(str) || readableMap.isNull(str)) ? f : (float) readableMap.getDouble(str);
    }

    /* JADX WARN: Code restructure failed: missing block: B:38:0x00a1, code lost:
    
        if (r8 > r18) goto L40;
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x00c2, code lost:
    
        if (r13 > r19) goto L50;
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x014e, code lost:
    
        if (r2 != false) goto L76;
     */
    /* JADX WARN: Removed duplicated region for block: B:41:0x00aa  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x00b6  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x00cf  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static long A01(android.content.Context r11, com.facebook.react.bridge.ReadableMap r12, com.facebook.react.bridge.ReadableMap r13, X.C0Ia r14, X.EnumC08140jr r15, X.EnumC08140jr r16, float[] r17, float r18, float r19) {
        /*
            Method dump skipped, instructions count: 372
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0JN.A01(android.content.Context, com.facebook.react.bridge.ReadableMap, com.facebook.react.bridge.ReadableMap, X.0Ia, X.0jr, X.0jr, float[], float, float):long");
    }

    /* JADX WARN: Code restructure failed: missing block: B:148:0x02f1, code lost:
    
        if (Float.NaN > r25) goto L146;
     */
    /* JADX WARN: Code restructure failed: missing block: B:155:0x0305, code lost:
    
        if (Float.NaN > r25) goto L154;
     */
    /* JADX WARN: Removed duplicated region for block: B:106:0x01ea  */
    /* JADX WARN: Removed duplicated region for block: B:109:0x020e  */
    /* JADX WARN: Removed duplicated region for block: B:112:0x021a  */
    /* JADX WARN: Removed duplicated region for block: B:119:0x0257  */
    /* JADX WARN: Removed duplicated region for block: B:166:0x0251 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:167:0x0320  */
    /* JADX WARN: Removed duplicated region for block: B:178:0x033f  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x00d5  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x010c  */
    /* JADX WARN: Removed duplicated region for block: B:54:0x011c  */
    /* JADX WARN: Removed duplicated region for block: B:59:0x0132  */
    /* JADX WARN: Removed duplicated region for block: B:74:0x015d  */
    /* JADX WARN: Removed duplicated region for block: B:77:0x0165  */
    /* JADX WARN: Removed duplicated region for block: B:89:0x01a9  */
    /* JADX WARN: Removed duplicated region for block: B:92:0x01b2  */
    /* JADX WARN: Removed duplicated region for block: B:99:0x01c7  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static android.text.Spannable A03(android.content.Context r36, com.facebook.react.bridge.ReadableMap r37, X.C0Ia r38) {
        /*
            Method dump skipped, instructions count: 905
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0JN.A03(android.content.Context, com.facebook.react.bridge.ReadableMap, X.0Ia):android.text.Spannable");
    }

    public static WritableArray A04(Context context, ReadableMap readableMap, ReadableMap readableMap2, float f) {
        TextPaint textPaint = A01;
        Spannable A03 = A03(context, readableMap, null);
        return C0IP.A00(context, A02(BoringLayout.isBoring(A03, textPaint), A03, EnumC08140jr.EXACTLY, f, C0J1.A03(readableMap2.getString("textBreakStrategy")), C0J1.A03(readableMap2.getString("android_hyphenationFrequency")), readableMap2.hasKey("includeFontPadding") ? readableMap2.getBoolean("includeFontPadding") : true), textPaint, A03);
    }

    public static String A05(C006008i c006008i, String str) {
        ReadableMap readableMap = c006008i.A00;
        if (readableMap.hasKey(str)) {
            return readableMap.getString(str);
        }
        return null;
    }

    public static void A06(C0IV c0iv, List list, int i, int i2) {
        list.add(new C0JJ(c0iv, i, i2));
    }

    public static boolean A07(ReadableMap readableMap) {
        ReadableArray array = readableMap.getArray("fragments");
        return array.size() > 0 && C0J1.A02(array.getMap(0).getMap("textAttributes").getString("layoutDirection")) == 1;
    }
}
