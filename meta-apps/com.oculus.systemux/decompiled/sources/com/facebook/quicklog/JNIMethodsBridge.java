package com.facebook.quicklog;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.Nullable;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class JNIMethodsBridge {
    @DoNotStrip
    static void markerPoint(int i, int i2, String str, @EventLevel int i3, long j, @Nullable QuickPerformanceLogger quickPerformanceLogger) {
        if (quickPerformanceLogger != null) {
            quickPerformanceLogger.withMarker(i, i2).withLevel(i3).pointEditor(str).pointCustomTimestamp(j).pointEditingCompleted().markerEditingCompleted();
        }
    }

    @DoNotStrip
    static void markerPoint(int i, int i2, String str, String str2, @EventLevel int i3, long j, @Nullable QuickPerformanceLogger quickPerformanceLogger) {
        if (quickPerformanceLogger != null) {
            quickPerformanceLogger.withMarker(i, i2).withLevel(i3).pointEditor(str).addPointData("__key", str2).pointCustomTimestamp(j).pointEditingCompleted().markerEditingCompleted();
        }
    }

    @DoNotStrip
    static void markerPoint(int i, int i2, String str, String[] strArr, @EventLevel int i3, long j, boolean z, @Nullable QuickPerformanceLogger quickPerformanceLogger) {
        if (quickPerformanceLogger == null || strArr.length % 3 != 0) {
            return;
        }
        PointEditor pointEditorPointShouldIncludeMetadata = quickPerformanceLogger.withMarker(i, i2).withLevel(i3).pointEditor(str).pointCustomTimestamp(j).pointShouldIncludeMetadata(z);
        for (int i4 = 0; i4 < strArr.length; i4 += 3) {
            addPointData(pointEditorPointShouldIncludeMetadata, strArr[i4], strArr[i4 + 1], strArr[i4 + 2]);
        }
        pointEditorPointShouldIncludeMetadata.pointEditingCompleted().markerEditingCompleted();
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0059  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static void addPointData(com.facebook.quicklog.PointEditor r2, java.lang.String r3, java.lang.String r4, java.lang.String r5) {
        /*
            int r0 = r5.hashCode()
            r1 = 1
            switch(r0) {
                case 49: goto L4f;
                case 50: goto L45;
                case 51: goto L3b;
                case 52: goto L31;
                case 53: goto L27;
                case 54: goto L1d;
                case 55: goto L13;
                case 56: goto L9;
                default: goto L8;
            }
        L8:
            goto L59
        L9:
            java.lang.String r0 = "8"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L59
            r0 = 7
            goto L5a
        L13:
            java.lang.String r0 = "7"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L59
            r0 = 5
            goto L5a
        L1d:
            java.lang.String r0 = "6"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L59
            r0 = 3
            goto L5a
        L27:
            java.lang.String r0 = "5"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L59
            r0 = 1
            goto L5a
        L31:
            java.lang.String r0 = "4"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L59
            r0 = 6
            goto L5a
        L3b:
            java.lang.String r0 = "3"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L59
            r0 = 4
            goto L5a
        L45:
            java.lang.String r0 = "2"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L59
            r0 = 2
            goto L5a
        L4f:
            java.lang.String r0 = "1"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L59
            r0 = 0
            goto L5a
        L59:
            r0 = -1
        L5a:
            switch(r0) {
                case 0: goto Laf;
                case 1: goto La7;
                case 2: goto L9f;
                case 3: goto L97;
                case 4: goto L8f;
                case 5: goto L87;
                case 6: goto L7c;
                case 7: goto L74;
                default: goto L5d;
            }
        L5d:
            java.lang.IllegalArgumentException r2 = new java.lang.IllegalArgumentException
            java.lang.StringBuilder r3 = new java.lang.StringBuilder
            r3.<init>()
            java.lang.String r4 = "Type entry is not supported: "
            r3.append(r4)
            r3.append(r5)
            java.lang.String r3 = r3.toString()
            r2.<init>(r3)
            throw r2
        L74:
            boolean[] r4 = toBoolArray(r4)
            r2.addPointData(r3, r4)
            goto Lb2
        L7c:
            java.lang.String r5 = "0"
            boolean r4 = r5.equals(r4)
            r4 = r4 ^ r1
            r2.addPointData(r3, r4)
            goto Lb2
        L87:
            double[] r4 = toDoubleArray(r4)
            r2.addPointData(r3, r4)
            goto Lb2
        L8f:
            double r4 = java.lang.Double.parseDouble(r4)
            r2.addPointData(r3, r4)
            goto Lb2
        L97:
            int[] r4 = toIntArray(r4)
            r2.addPointData(r3, r4)
            goto Lb2
        L9f:
            int r4 = java.lang.Integer.parseInt(r4)
            r2.addPointData(r3, r4)
            goto Lb2
        La7:
            java.lang.String[] r4 = toStringArray(r4)
            r2.addPointData(r3, r4)
            goto Lb2
        Laf:
            r2.addPointData(r3, r4)
        Lb2:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.quicklog.JNIMethodsBridge.addPointData(com.facebook.quicklog.PointEditor, java.lang.String, java.lang.String, java.lang.String):void");
    }

    private static String[] toStringArray(String str) {
        return str.split(",,,");
    }

    private static int[] toIntArray(String str) {
        String[] stringArray = toStringArray(str);
        int[] iArr = new int[stringArray.length];
        for (int i = 0; i < stringArray.length; i++) {
            iArr[i] = Integer.parseInt(stringArray[i]);
        }
        return iArr;
    }

    private static double[] toDoubleArray(String str) {
        String[] stringArray = toStringArray(str);
        double[] dArr = new double[stringArray.length];
        for (int i = 0; i < stringArray.length; i++) {
            dArr[i] = Double.parseDouble(stringArray[i]);
        }
        return dArr;
    }

    private static boolean[] toBoolArray(String str) {
        String[] stringArray = toStringArray(str);
        boolean[] zArr = new boolean[stringArray.length];
        for (int i = 0; i < stringArray.length; i++) {
            zArr[i] = "1".equals(stringArray[i]);
        }
        return zArr;
    }
}
