package com.facebook.quicklog;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.Nullable;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class JNIMethodsBridge {
    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public static void addPointData(PointEditor pointEditor, String str, String str2, String str3) {
        char c;
        switch (str3.hashCode()) {
            case 49:
                if (str3.equals("1")) {
                    c = 0;
                    break;
                }
                c = 65535;
                break;
            case 50:
                if (str3.equals("2")) {
                    c = 2;
                    break;
                }
                c = 65535;
                break;
            case 51:
                if (str3.equals("3")) {
                    c = 4;
                    break;
                }
                c = 65535;
                break;
            case 52:
                if (str3.equals("4")) {
                    c = 6;
                    break;
                }
                c = 65535;
                break;
            case 53:
                if (str3.equals("5")) {
                    c = 1;
                    break;
                }
                c = 65535;
                break;
            case 54:
                if (str3.equals("6")) {
                    c = 3;
                    break;
                }
                c = 65535;
                break;
            case 55:
                if (str3.equals("7")) {
                    c = 5;
                    break;
                }
                c = 65535;
                break;
            case 56:
                if (str3.equals("8")) {
                    c = 7;
                    break;
                }
                c = 65535;
                break;
            default:
                c = 65535;
                break;
        }
        switch (c) {
            case 0:
                pointEditor.addPointData(str, str2);
                return;
            case 1:
                pointEditor.addPointData(str, str2.split(",,,"));
                return;
            case 2:
                pointEditor.addPointData(str, Integer.parseInt(str2));
                return;
            case 3:
                String[] split = str2.split(",,,");
                int length = split.length;
                int[] iArr = new int[length];
                for (int i = 0; i < length; i++) {
                    iArr[i] = Integer.parseInt(split[i]);
                }
                pointEditor.addPointData(str, iArr);
                return;
            case 4:
                pointEditor.addPointData(str, Double.parseDouble(str2));
                return;
            case 5:
                String[] split2 = str2.split(",,,");
                int length2 = split2.length;
                double[] dArr = new double[length2];
                for (int i2 = 0; i2 < length2; i2++) {
                    dArr[i2] = Double.parseDouble(split2[i2]);
                }
                pointEditor.addPointData(str, dArr);
                return;
            case 6:
                pointEditor.addPointData(str, !"0".equals(str2));
                return;
            case 7:
                String[] split3 = str2.split(",,,");
                int length3 = split3.length;
                boolean[] zArr = new boolean[length3];
                for (int i3 = 0; i3 < length3; i3++) {
                    zArr[i3] = "1".equals(split3[i3]);
                }
                pointEditor.addPointData(str, zArr);
                return;
            default:
                throw new IllegalArgumentException("Type entry is not supported: " + str3);
        }
    }

    @DoNotStrip
    public static void markerPoint(int i, int i2, String str, @EventLevel int i3, long j, @Nullable QuickPerformanceLogger quickPerformanceLogger) {
        if (quickPerformanceLogger != null) {
            quickPerformanceLogger.withMarker(i, i2);
            throw new NullPointerException("withLevel");
        }
    }

    @DoNotStrip
    public static void markerPoint(int i, int i2, String str, String str2, @EventLevel int i3, long j, @Nullable QuickPerformanceLogger quickPerformanceLogger) {
        if (quickPerformanceLogger != null) {
            quickPerformanceLogger.withMarker(i, i2);
            throw new NullPointerException("withLevel");
        }
    }

    @DoNotStrip
    public static void markerPoint(int i, int i2, String str, String[] strArr, @EventLevel int i3, long j, boolean z, @Nullable QuickPerformanceLogger quickPerformanceLogger) {
        if (quickPerformanceLogger != null && strArr.length % 3 == 0) {
            quickPerformanceLogger.withMarker(i, i2);
            throw new NullPointerException("withLevel");
        }
    }
}
