package com.facebook.quicklog;

import X.AbstractC10410d4;
import X.AbstractC11420ej;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C12060fs;
import X.C12750hO;
import X.C12890hc;
import java.util.List;
import java.util.ListIterator;

/* loaded from: classes.dex */
public final class JNIMethodsBridge {
    public static final JNIMethodsBridge INSTANCE = new JNIMethodsBridge();

    public static final void markerPoint(int i, int i2, String str, String[] strArr, int i3, long j, boolean z, QuickPerformanceLogger quickPerformanceLogger) {
        C12060fs.A0P(str, 2);
        C12060fs.A0P(strArr, 3);
        if (quickPerformanceLogger != null) {
            int length = strArr.length;
            if (length % 3 == 0) {
                MarkerEditor markerEditorWithMarker = quickPerformanceLogger.withMarker(i, i2);
                markerEditorWithMarker.withLevel(i3);
                PointEditor pointEditorPointShouldIncludeMetadata = markerEditorWithMarker.pointEditor(str).pointCustomTimestamp(j).pointShouldIncludeMetadata(z);
                C12060fs.A0L(pointEditorPointShouldIncludeMetadata);
                for (int i4 = 0; i4 < length; i4 += 3) {
                    String str2 = strArr[i4];
                    String str3 = strArr[i4 + 1];
                    String str4 = strArr[i4 + 2];
                    switch (str4.hashCode()) {
                        case 49:
                            if (!str4.equals("1")) {
                                throw new IllegalArgumentException(AbstractC10410d4.A0G("Type entry is not supported: ", str4));
                            }
                            pointEditorPointShouldIncludeMetadata.addPointData(str2, str3);
                            break;
                        case 50:
                            if (!str4.equals("2")) {
                                throw new IllegalArgumentException(AbstractC10410d4.A0G("Type entry is not supported: ", str4));
                            }
                            pointEditorPointShouldIncludeMetadata.addPointData(str2, Long.parseLong(str3));
                            break;
                        case 51:
                            if (!str4.equals("3")) {
                                throw new IllegalArgumentException(AbstractC10410d4.A0G("Type entry is not supported: ", str4));
                            }
                            pointEditorPointShouldIncludeMetadata.addPointData(str2, Double.parseDouble(str3));
                            break;
                        case 52:
                            if (!str4.equals("4")) {
                                throw new IllegalArgumentException(AbstractC10410d4.A0G("Type entry is not supported: ", str4));
                            }
                            pointEditorPointShouldIncludeMetadata.addPointData(str2, !"0".equals(str3));
                            break;
                        case 53:
                            if (!str4.equals("5")) {
                                throw new IllegalArgumentException(AbstractC10410d4.A0G("Type entry is not supported: ", str4));
                            }
                            pointEditorPointShouldIncludeMetadata.addPointData(str2, toStringArray(str3));
                            break;
                        case 54:
                            if (!str4.equals("6")) {
                                throw new IllegalArgumentException(AbstractC10410d4.A0G("Type entry is not supported: ", str4));
                            }
                            String[] stringArray = toStringArray(str3);
                            int length2 = stringArray.length;
                            long[] jArr = new long[length2];
                            for (int i5 = 0; i5 < length2; i5++) {
                                jArr[i5] = Long.parseLong(stringArray[i5]);
                            }
                            pointEditorPointShouldIncludeMetadata.addPointData(str2, jArr);
                            break;
                        case 55:
                            if (!str4.equals("7")) {
                                throw new IllegalArgumentException(AbstractC10410d4.A0G("Type entry is not supported: ", str4));
                            }
                            String[] stringArray2 = toStringArray(str3);
                            int length3 = stringArray2.length;
                            double[] dArr = new double[length3];
                            for (int i6 = 0; i6 < length3; i6++) {
                                dArr[i6] = Double.parseDouble(stringArray2[i6]);
                            }
                            pointEditorPointShouldIncludeMetadata.addPointData(str2, dArr);
                            break;
                        case 56:
                            if (!str4.equals("8")) {
                                throw new IllegalArgumentException(AbstractC10410d4.A0G("Type entry is not supported: ", str4));
                            }
                            String[] stringArray3 = toStringArray(str3);
                            int length4 = stringArray3.length;
                            boolean[] zArr = new boolean[length4];
                            for (int i7 = 0; i7 < length4; i7++) {
                                zArr[i7] = "1".equals(stringArray3[i7]);
                            }
                            pointEditorPointShouldIncludeMetadata.addPointData(str2, zArr);
                            break;
                        default:
                            throw new IllegalArgumentException(AbstractC10410d4.A0G("Type entry is not supported: ", str4));
                    }
                }
                pointEditorPointShouldIncludeMetadata.pointEditingCompleted().markerEditingCompleted();
            }
        }
    }

    public static final String[] toStringArray(String str) {
        List listA0J;
        List<String> listA00 = new C12750hO(",,,").A00(str, 0);
        if (listA00.isEmpty()) {
            listA0J = C12890hc.A00;
        } else {
            ListIterator listIteratorA0w = AnonymousClass001.A0w(listA00);
            while (listIteratorA0w.hasPrevious()) {
                if (AnonymousClass002.A0M(listIteratorA0w) != 0) {
                    listA0J = AbstractC11420ej.A0J(listA00, listIteratorA0w);
                    break;
                }
            }
            listA0J = C12890hc.A00;
        }
        return AnonymousClass001.A1b(listA0J, 0);
    }

    public static final void markerPoint(int i, int i2, String str, String str2, int i3, long j, QuickPerformanceLogger quickPerformanceLogger) {
        MarkerEditor markerEditorWithMarker;
        PointEditor pointEditorAddPointData;
        PointEditor pointEditorPointCustomTimestamp;
        MarkerEditor markerEditorPointEditingCompleted;
        C12060fs.A0P(str, 2);
        C12060fs.A0P(str2, 3);
        if (quickPerformanceLogger != null && (markerEditorWithMarker = quickPerformanceLogger.withMarker(i, i2)) != null) {
            markerEditorWithMarker.withLevel(i3);
            PointEditor pointEditor = markerEditorWithMarker.pointEditor(str);
            if (pointEditor != null && (pointEditorAddPointData = pointEditor.addPointData("__key", str2)) != null && (pointEditorPointCustomTimestamp = pointEditorAddPointData.pointCustomTimestamp(j)) != null && (markerEditorPointEditingCompleted = pointEditorPointCustomTimestamp.pointEditingCompleted()) != null) {
                markerEditorPointEditingCompleted.markerEditingCompleted();
            }
        }
    }

    public static final void markerPoint(int i, int i2, String str, int i3, long j, QuickPerformanceLogger quickPerformanceLogger) {
        MarkerEditor markerEditorWithMarker;
        PointEditor pointEditorPointCustomTimestamp;
        MarkerEditor markerEditorPointEditingCompleted;
        C12060fs.A0P(str, 2);
        if (quickPerformanceLogger != null && (markerEditorWithMarker = quickPerformanceLogger.withMarker(i, i2)) != null) {
            markerEditorWithMarker.withLevel(i3);
            PointEditor pointEditor = markerEditorWithMarker.pointEditor(str);
            if (pointEditor != null && (pointEditorPointCustomTimestamp = pointEditor.pointCustomTimestamp(j)) != null && (markerEditorPointEditingCompleted = pointEditorPointCustomTimestamp.pointEditingCompleted()) != null) {
                markerEditorPointEditingCompleted.markerEditingCompleted();
            }
        }
    }
}
