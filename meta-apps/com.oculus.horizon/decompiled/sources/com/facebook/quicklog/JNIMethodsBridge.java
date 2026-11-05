package com.facebook.quicklog;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.aidl.OVRServiceInterface;
import com.squareup.okhttp.internal.DiskLruCache;
import javax.annotation.Nullable;
import kotlin.AbstractC02860Xg;
import kotlin.AnonymousClass000;
import kotlin.C003303x;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class JNIMethodsBridge {
    @DoNotStrip
    public static void markerPoint(int i, int i2, String str, String[] strArr, @EventLevel int i3, long j, boolean z, @Nullable QuickPerformanceLogger quickPerformanceLogger) {
        if (quickPerformanceLogger != null) {
            int length = strArr.length;
            if (length % 3 == 0) {
                AbstractC02860Xg abstractC02860XgA93 = quickPerformanceLogger.A93(i, i2);
                abstractC02860XgA93.A02(i3);
                PointEditor pointEditorPointShouldIncludeMetadata = abstractC02860XgA93.A04(str).pointCustomTimestamp(j).pointShouldIncludeMetadata(z);
                for (int i4 = 0; i4 < length; i4 += 3) {
                    String str2 = strArr[i4];
                    String str3 = strArr[i4 + 1];
                    String str4 = strArr[i4 + 2];
                    switch (str4.hashCode()) {
                        case OVRServiceInterface.Stub.TRANSACTION_getMicrophoneAvailability /* 49 */:
                            if (!str4.equals(DiskLruCache.VERSION_1)) {
                                throw AnonymousClass000.A0H(C003303x.A02("Type entry is not supported: ", str4));
                            }
                            pointEditorPointShouldIncludeMetadata.addPointData(str2, str3);
                            break;
                        case 50:
                            if (!str4.equals("2")) {
                                throw AnonymousClass000.A0H(C003303x.A02("Type entry is not supported: ", str4));
                            }
                            pointEditorPointShouldIncludeMetadata.addPointData(str2, Integer.parseInt(str3));
                            break;
                        case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadByNameWithCb /* 51 */:
                            if (!str4.equals("3")) {
                                throw AnonymousClass000.A0H(C003303x.A02("Type entry is not supported: ", str4));
                            }
                            pointEditorPointShouldIncludeMetadata.addPointData(str2, Double.parseDouble(str3));
                            break;
                        case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadCancelByIdWithCb /* 52 */:
                            if (!str4.equals("4")) {
                                throw AnonymousClass000.A0H(C003303x.A02("Type entry is not supported: ", str4));
                            }
                            pointEditorPointShouldIncludeMetadata.addPointData(str2, !"0".equals(str3));
                            break;
                        case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadCancelByNameWithCb /* 53 */:
                            if (!str4.equals("5")) {
                                throw AnonymousClass000.A0H(C003303x.A02("Type entry is not supported: ", str4));
                            }
                            pointEditorPointShouldIncludeMetadata.addPointData(str2, str3.split(",,,"));
                            break;
                        case OVRServiceInterface.Stub.TRANSACTION_getPlatformIntegrityAttestationToken /* 54 */:
                            if (!str4.equals("6")) {
                                throw AnonymousClass000.A0H(C003303x.A02("Type entry is not supported: ", str4));
                            }
                            String[] strArrSplit = str3.split(",,,");
                            int length2 = strArrSplit.length;
                            int[] iArr = new int[length2];
                            for (int i5 = 0; i5 < length2; i5++) {
                                iArr[i5] = Integer.parseInt(strArrSplit[i5]);
                            }
                            pointEditorPointShouldIncludeMetadata.addPointData(str2, iArr);
                            break;
                        case 55:
                            if (!str4.equals("7")) {
                                throw AnonymousClass000.A0H(C003303x.A02("Type entry is not supported: ", str4));
                            }
                            String[] strArrSplit2 = str3.split(",,,");
                            int length3 = strArrSplit2.length;
                            double[] dArr = new double[length3];
                            for (int i6 = 0; i6 < length3; i6++) {
                                dArr[i6] = Double.parseDouble(strArrSplit2[i6]);
                            }
                            pointEditorPointShouldIncludeMetadata.addPointData(str2, dArr);
                            break;
                        case 56:
                            if (!str4.equals("8")) {
                                throw AnonymousClass000.A0H(C003303x.A02("Type entry is not supported: ", str4));
                            }
                            String[] strArrSplit3 = str3.split(",,,");
                            int length4 = strArrSplit3.length;
                            boolean[] zArr = new boolean[length4];
                            for (int i7 = 0; i7 < length4; i7++) {
                                zArr[i7] = DiskLruCache.VERSION_1.equals(strArrSplit3[i7]);
                            }
                            pointEditorPointShouldIncludeMetadata.addPointData(str2, zArr);
                            break;
                        default:
                            throw AnonymousClass000.A0H(C003303x.A02("Type entry is not supported: ", str4));
                    }
                }
                pointEditorPointShouldIncludeMetadata.pointEditingCompleted().markerEditingCompleted();
            }
        }
    }

    @DoNotStrip
    public static void markerPoint(int i, int i2, String str, String str2, @EventLevel int i3, long j, @Nullable QuickPerformanceLogger quickPerformanceLogger) {
        if (quickPerformanceLogger != null) {
            AbstractC02860Xg abstractC02860XgA93 = quickPerformanceLogger.A93(i, i2);
            abstractC02860XgA93.A02(i3);
            abstractC02860XgA93.A04(str).addPointData("__key", str2).pointCustomTimestamp(j).pointEditingCompleted().markerEditingCompleted();
        }
    }

    @DoNotStrip
    public static void markerPoint(int i, int i2, String str, @EventLevel int i3, long j, @Nullable QuickPerformanceLogger quickPerformanceLogger) {
        if (quickPerformanceLogger != null) {
            AbstractC02860Xg abstractC02860XgA93 = quickPerformanceLogger.A93(i, i2);
            abstractC02860XgA93.A02(i3);
            abstractC02860XgA93.A04(str).pointCustomTimestamp(j).pointEditingCompleted().markerEditingCompleted();
        }
    }
}
