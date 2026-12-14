package com.facebook.quicklog;

import X.AbstractC02710Qr;
import X.AnonymousClass000;
import X.AnonymousClass002;
import com.oculus.aidl.OVRServiceInterface;

/* loaded from: classes2.dex */
public class JNIMethodsBridge {
    public static void markerPoint(int i, int i2, String str, String[] strArr, int i3, long j, boolean z, QuickPerformanceLogger quickPerformanceLogger) {
        if (quickPerformanceLogger != null) {
            int length = strArr.length;
            if (length % 3 == 0) {
                AbstractC02710Qr withMarker = quickPerformanceLogger.withMarker(i, i2);
                withMarker.A02(i3);
                PointEditor pointShouldIncludeMetadata = withMarker.A04(str).pointCustomTimestamp(j).pointShouldIncludeMetadata(z);
                for (int i4 = 0; i4 < length; i4 += 3) {
                    String str2 = strArr[i4];
                    String str3 = strArr[i4 + 1];
                    String str4 = strArr[i4 + 2];
                    switch (str4.hashCode()) {
                        case OVRServiceInterface.Stub.TRANSACTION_getMicrophoneAvailability /* 49 */:
                            if (!str4.equals("1")) {
                                throw AnonymousClass000.A09(AnonymousClass002.A02("Type entry is not supported: ", str4));
                            }
                            pointShouldIncludeMetadata.addPointData(str2, str3);
                            break;
                        case 50:
                            if (!str4.equals("2")) {
                                throw AnonymousClass000.A09(AnonymousClass002.A02("Type entry is not supported: ", str4));
                            }
                            pointShouldIncludeMetadata.addPointData(str2, Integer.parseInt(str3));
                            break;
                        case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadByNameWithCb /* 51 */:
                            if (!str4.equals("3")) {
                                throw AnonymousClass000.A09(AnonymousClass002.A02("Type entry is not supported: ", str4));
                            }
                            pointShouldIncludeMetadata.addPointData(str2, Double.parseDouble(str3));
                            break;
                        case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadCancelByIdWithCb /* 52 */:
                            if (!str4.equals("4")) {
                                throw AnonymousClass000.A09(AnonymousClass002.A02("Type entry is not supported: ", str4));
                            }
                            pointShouldIncludeMetadata.addPointData(str2, !"0".equals(str3));
                            break;
                        case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadCancelByNameWithCb /* 53 */:
                            if (!str4.equals("5")) {
                                throw AnonymousClass000.A09(AnonymousClass002.A02("Type entry is not supported: ", str4));
                            }
                            pointShouldIncludeMetadata.addPointData(str2, str3.split(",,,"));
                            break;
                        case OVRServiceInterface.Stub.TRANSACTION_getPlatformIntegrityAttestationToken /* 54 */:
                            if (!str4.equals("6")) {
                                throw AnonymousClass000.A09(AnonymousClass002.A02("Type entry is not supported: ", str4));
                            }
                            String[] split = str3.split(",,,");
                            int length2 = split.length;
                            int[] iArr = new int[length2];
                            for (int i5 = 0; i5 < length2; i5++) {
                                iArr[i5] = Integer.parseInt(split[i5]);
                            }
                            pointShouldIncludeMetadata.addPointData(str2, iArr);
                            break;
                        case 55:
                            if (!str4.equals("7")) {
                                throw AnonymousClass000.A09(AnonymousClass002.A02("Type entry is not supported: ", str4));
                            }
                            String[] split2 = str3.split(",,,");
                            int length3 = split2.length;
                            double[] dArr = new double[length3];
                            for (int i6 = 0; i6 < length3; i6++) {
                                dArr[i6] = Double.parseDouble(split2[i6]);
                            }
                            pointShouldIncludeMetadata.addPointData(str2, dArr);
                            break;
                        case 56:
                            if (!str4.equals("8")) {
                                throw AnonymousClass000.A09(AnonymousClass002.A02("Type entry is not supported: ", str4));
                            }
                            String[] split3 = str3.split(",,,");
                            int length4 = split3.length;
                            boolean[] zArr = new boolean[length4];
                            for (int i7 = 0; i7 < length4; i7++) {
                                zArr[i7] = "1".equals(split3[i7]);
                            }
                            pointShouldIncludeMetadata.addPointData(str2, zArr);
                            break;
                        default:
                            throw AnonymousClass000.A09(AnonymousClass002.A02("Type entry is not supported: ", str4));
                    }
                }
                pointShouldIncludeMetadata.pointEditingCompleted().markerEditingCompleted();
            }
        }
    }

    public static void markerPoint(int i, int i2, String str, String str2, int i3, long j, QuickPerformanceLogger quickPerformanceLogger) {
        if (quickPerformanceLogger != null) {
            AbstractC02710Qr withMarker = quickPerformanceLogger.withMarker(i, i2);
            withMarker.A02(i3);
            withMarker.A04(str).addPointData("__key", str2).pointCustomTimestamp(j).pointEditingCompleted().markerEditingCompleted();
        }
    }

    public static void markerPoint(int i, int i2, String str, int i3, long j, QuickPerformanceLogger quickPerformanceLogger) {
        if (quickPerformanceLogger != null) {
            AbstractC02710Qr withMarker = quickPerformanceLogger.withMarker(i, i2);
            withMarker.A02(i3);
            withMarker.A04(str).pointCustomTimestamp(j).pointEditingCompleted().markerEditingCompleted();
        }
    }
}
