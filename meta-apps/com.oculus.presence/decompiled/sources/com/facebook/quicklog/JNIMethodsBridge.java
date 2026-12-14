package com.facebook.quicklog;

import X.AnonymousClass000;
import X.AnonymousClass001;
import com.facebook.soloader.Elf64_Ehdr;

/* loaded from: classes.dex */
public class JNIMethodsBridge {
    public static final String BOOL = "4";
    public static final String BOOL_ARRAY = "8";
    public static final String DOUBLE = "3";
    public static final String DOUBLE_ARRAY = "7";
    public static final String INT = "2";
    public static final String INT_ARRAY = "6";
    public static final String STRING = "1";
    public static final String STRING_ARRAY = "5";
    public static final String STRING_ARRAY_SEPARATOR = ",,,";

    public static void markerPoint(int i, int i2, String str, String[] strArr, int i3, long j, boolean z, QuickPerformanceLogger quickPerformanceLogger) {
        if (quickPerformanceLogger == null || strArr.length % 3 != 0) {
            return;
        }
        quickPerformanceLogger.withMarker(i, i2);
        throw AnonymousClass001.A0l("withLevel");
    }

    public static boolean[] toBoolArray(String str) {
        String[] split = str.split(STRING_ARRAY_SEPARATOR);
        int length = split.length;
        boolean[] zArr = new boolean[length];
        for (int i = 0; i < length; i++) {
            zArr[i] = "1".equals(split[i]);
        }
        return zArr;
    }

    public static double[] toDoubleArray(String str) {
        String[] split = str.split(STRING_ARRAY_SEPARATOR);
        int length = split.length;
        double[] dArr = new double[length];
        for (int i = 0; i < length; i++) {
            dArr[i] = Double.parseDouble(split[i]);
        }
        return dArr;
    }

    public static int[] toIntArray(String str) {
        String[] split = str.split(STRING_ARRAY_SEPARATOR);
        int length = split.length;
        int[] iArr = new int[length];
        for (int i = 0; i < length; i++) {
            iArr[i] = Integer.parseInt(split[i]);
        }
        return iArr;
    }

    public static String[] toStringArray(String str) {
        return str.split(STRING_ARRAY_SEPARATOR);
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterative(DepthRegionTraversal.java:31)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visit(SwitchOverStringVisitor.java:60)
     */
    public static void addPointData(PointEditor pointEditor, String str, String str2, String str3) {
        switch (str3.hashCode()) {
            case 49:
                if (str3.equals("1")) {
                    pointEditor.addPointData(str, str2);
                    return;
                }
                break;
            case 50:
                if (str3.equals(INT)) {
                    pointEditor.addPointData(str, Integer.parseInt(str2));
                    return;
                }
                break;
            case 51:
                if (str3.equals(DOUBLE)) {
                    pointEditor.addPointData(str, Double.parseDouble(str2));
                    return;
                }
                break;
            case Elf64_Ehdr.e_ehsize /* 52 */:
                if (str3.equals(BOOL)) {
                    pointEditor.addPointData(str, !"0".equals(str2));
                    return;
                }
                break;
            case 53:
                if (str3.equals(STRING_ARRAY)) {
                    pointEditor.addPointData(str, str2.split(STRING_ARRAY_SEPARATOR));
                    return;
                }
                break;
            case Elf64_Ehdr.e_phentsize /* 54 */:
                if (str3.equals(INT_ARRAY)) {
                    pointEditor.addPointData(str, toIntArray(str2));
                    return;
                }
                break;
            case 55:
                if (str3.equals(DOUBLE_ARRAY)) {
                    pointEditor.addPointData(str, toDoubleArray(str2));
                    return;
                }
                break;
            case 56:
                if (str3.equals(BOOL_ARRAY)) {
                    pointEditor.addPointData(str, toBoolArray(str2));
                    return;
                }
                break;
        }
        throw AnonymousClass000.A0X(AnonymousClass000.A0k(str3, AnonymousClass000.A0n("Type entry is not supported: ")));
    }

    public static void markerPoint(int i, int i2, String str, int i3, long j, QuickPerformanceLogger quickPerformanceLogger) {
        if (quickPerformanceLogger != null) {
            quickPerformanceLogger.withMarker(i, i2);
            throw AnonymousClass001.A0l("withLevel");
        }
    }

    public static void markerPoint(int i, int i2, String str, String str2, int i3, long j, QuickPerformanceLogger quickPerformanceLogger) {
        if (quickPerformanceLogger != null) {
            quickPerformanceLogger.withMarker(i, i2);
            throw AnonymousClass001.A0l("withLevel");
        }
    }
}
