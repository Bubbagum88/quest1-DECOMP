package X;

import android.content.Context;
import android.text.BoringLayout;
import android.text.Spannable;
import android.text.TextPaint;
import android.util.LruCache;
import com.facebook.react.bridge.WritableArray;
import java.util.List;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.0JW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JW {
    public static final TextPaint A00 = new TextPaint(1);
    public static final LruCache A01 = new LruCache(100);
    public static final ConcurrentHashMap A02 = new ConcurrentHashMap();

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0010, code lost:
    
        if (r15 < com.facebook.react.uimanager.BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static android.text.Layout A01(android.text.BoringLayout.Metrics r12, android.text.Spannable r13, X.EnumC08140jr r14, float r15, int r16, int r17, boolean r18) {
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
            android.text.TextPaint r9 = X.C0JW.A00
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
            java.lang.String r1 = "TextLayoutManagerMapBuffer"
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
        throw new UnsupportedOperationException("Method not decompiled: X.C0JW.A01(android.text.BoringLayout$Metrics, android.text.Spannable, X.0jr, float, int, int, boolean):android.text.Layout");
    }

    public static boolean A05(C0QD c0qd) {
        C0QD mapBuffer = c0qd.getMapBuffer(2);
        if (mapBuffer.getCount() == 0) {
            return false;
        }
        C0QD mapBuffer2 = mapBuffer.getMapBuffer(0).getMapBuffer(5);
        return mapBuffer2.contains(21) && C0J1.A02(mapBuffer2.getString(21)) == 1;
    }

    /* JADX WARN: Code restructure failed: missing block: B:34:0x0091, code lost:
    
        if (r7 > r19) goto L36;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x00b2, code lost:
    
        if (r13 > r20) goto L46;
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x013e, code lost:
    
        if (r2 != false) goto L72;
     */
    /* JADX WARN: Removed duplicated region for block: B:37:0x009a  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x00a6  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x00bf  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static long A00(android.content.Context r12, X.C0QD r13, X.C0QD r14, X.C0Ia r15, X.EnumC08140jr r16, X.EnumC08140jr r17, float[] r18, float r19, float r20) {
        /*
            Method dump skipped, instructions count: 356
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0JW.A00(android.content.Context, X.0QD, X.0QD, X.0Ia, X.0jr, X.0jr, float[], float, float):long");
    }

    /* JADX WARN: Code restructure failed: missing block: B:359:0x03e2, code lost:
    
        if (Float.NaN > r21) goto L211;
     */
    /* JADX WARN: Code restructure failed: missing block: B:366:0x03f6, code lost:
    
        if (Float.NaN > r21) goto L219;
     */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static android.text.Spannable A02(android.content.Context r39, X.C0QD r40, X.C0Ia r41) {
        /*
            Method dump skipped, instructions count: 1228
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0JW.A02(android.content.Context, X.0QD, X.0Ia):android.text.Spannable");
    }

    public static WritableArray A03(Context context, C0QD c0qd, C0QD c0qd2, float f) {
        TextPaint textPaint = A00;
        Spannable A022 = A02(context, c0qd, null);
        return C0IP.A00(context, A01(BoringLayout.isBoring(A022, textPaint), A022, EnumC08140jr.EXACTLY, f, C0J1.A03(c0qd2.getString(2)), C0J1.A03(c0qd2.getString(5)), c0qd2.contains(4) ? c0qd2.getBoolean(4) : true), textPaint, A022);
    }

    public static void A04(C0IV c0iv, List list, int i, int i2) {
        list.add(new C0JU(c0iv, i, i2));
    }
}
