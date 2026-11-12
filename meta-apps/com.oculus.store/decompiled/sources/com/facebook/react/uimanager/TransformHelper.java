package com.facebook.react.uimanager;

import X.AbstractC10410d4;
import X.C12060fs;
import X.C38911sY;
import com.facebook.react.bridge.NativeArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;

/* loaded from: classes.dex */
public final class TransformHelper {
    public static final TransformHelper INSTANCE = new TransformHelper();
    public static final ThreadLocal<double[]> helperMatrix;

    static {
        C38911sY.A00();
        helperMatrix = new ThreadLocal<double[]>() { // from class: X.2Nu
            @Override // java.lang.ThreadLocal
            public final /* bridge */ /* synthetic */ double[] initialValue() {
                return new double[16];
            }
        };
    }

    public static final void A00(double[] dArr) {
        C12060fs.A0P(dArr, 0);
        dArr[14] = 0.0d;
        dArr[13] = 0.0d;
        dArr[12] = 0.0d;
        dArr[11] = 0.0d;
        dArr[9] = 0.0d;
        dArr[8] = 0.0d;
        dArr[7] = 0.0d;
        dArr[6] = 0.0d;
        dArr[4] = 0.0d;
        dArr[3] = 0.0d;
        dArr[2] = 0.0d;
        dArr[1] = 0.0d;
        dArr[15] = 1.0d;
        dArr[10] = 1.0d;
        dArr[5] = 1.0d;
        dArr[0] = 1.0d;
    }

    public static final void A01(double[] dArr, double[] dArr2, double[] dArr3) {
        C12060fs.A0P(dArr3, 2);
        double d = dArr2[0];
        double d2 = dArr2[1];
        double d3 = dArr2[2];
        double d4 = dArr2[3];
        double d5 = dArr2[4];
        double d6 = dArr2[5];
        double d7 = dArr2[6];
        double d8 = dArr2[7];
        double d9 = dArr2[8];
        double d10 = dArr2[9];
        double d11 = dArr2[10];
        double d12 = dArr2[11];
        double d13 = dArr2[12];
        double d14 = dArr2[13];
        double d15 = dArr2[14];
        double d16 = dArr2[15];
        double d17 = dArr3[0];
        double d18 = dArr3[1];
        double d19 = dArr3[2];
        double d20 = dArr3[3];
        dArr[0] = (d17 * d) + (d18 * d5) + (d19 * d9) + (d20 * d13);
        dArr[1] = (d17 * d2) + (d18 * d6) + (d19 * d10) + (d20 * d14);
        dArr[2] = (d17 * d3) + (d18 * d7) + (d19 * d11) + (d20 * d15);
        dArr[3] = (d17 * d4) + (d18 * d8) + (d19 * d12) + (d20 * d16);
        double d21 = dArr3[4];
        double d22 = dArr3[5];
        double d23 = dArr3[6];
        double d24 = dArr3[7];
        dArr[4] = (d21 * d) + (d22 * d5) + (d23 * d9) + (d24 * d13);
        dArr[5] = (d21 * d2) + (d22 * d6) + (d23 * d10) + (d24 * d14);
        dArr[6] = (d21 * d3) + (d22 * d7) + (d23 * d11) + (d24 * d15);
        dArr[7] = (d21 * d4) + (d22 * d8) + (d23 * d12) + (d24 * d16);
        double d25 = dArr3[8];
        double d26 = dArr3[9];
        double d27 = dArr3[10];
        double d28 = dArr3[11];
        dArr[8] = (d25 * d) + (d26 * d5) + (d27 * d9) + (d28 * d13);
        dArr[9] = (d25 * d2) + (d26 * d6) + (d27 * d10) + (d28 * d14);
        dArr[10] = (d25 * d3) + (d26 * d7) + (d27 * d11) + (d28 * d15);
        dArr[11] = (d25 * d4) + (d26 * d8) + (d27 * d12) + (d28 * d16);
        double d29 = dArr3[12];
        double d30 = dArr3[13];
        double d31 = dArr3[14];
        double d32 = dArr3[15];
        dArr[12] = (d * d29) + (d5 * d30) + (d9 * d31) + (d13 * d32);
        dArr[13] = (d2 * d29) + (d6 * d30) + (d10 * d31) + (d14 * d32);
        dArr[14] = (d3 * d29) + (d7 * d30) + (d11 * d31) + (d15 * d32);
        dArr[15] = (d29 * d4) + (d30 * d8) + (d31 * d12) + (d32 * d16);
    }

    public static final native void nativeProcessTransform(NativeArray nativeArray, double[] dArr, float f, float f2, NativeArray nativeArray2);

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:47:0x0121  */
    /* JADX WARN: Removed duplicated region for block: B:94:0x0260  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void processTransform(com.facebook.react.bridge.ReadableArray r20, double[] r21, float r22, float r23, com.facebook.react.bridge.ReadableArray r24) {
        /*
            Method dump skipped, instructions count: 850
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.uimanager.TransformHelper.processTransform(com.facebook.react.bridge.ReadableArray, double[], float, float, com.facebook.react.bridge.ReadableArray):void");
    }

    public final double convertToRadians$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_uimanager_uimanagerAndroid(ReadableMap readableMap, String str) throws NumberFormatException {
        boolean z = true;
        if (readableMap.getType(str) != ReadableType.String) {
            return readableMap.getDouble(str);
        }
        String string = readableMap.getString(str);
        C12060fs.A0O(string);
        if (string.endsWith("rad")) {
            int length = string.length();
            int i = length - 3;
            if (i < 0) {
                i = 0;
            }
            if (i > length) {
                i = length;
            }
            string = string.substring(0, i);
        } else if (string.endsWith("deg")) {
            int length2 = string.length();
            int i2 = length2 - 3;
            if (i2 < 0) {
                i2 = 0;
            }
            if (i2 > length2) {
                i2 = length2;
            }
            string = string.substring(0, i2);
            z = false;
        }
        double d = Double.parseDouble(string);
        return !z ? (d * 3.141592653589793d) / 180.0d : d;
    }

    public final double parseTranslateValue$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_uimanager_uimanagerAndroid(String str, double d) {
        try {
            if (!str.endsWith("%")) {
                return Double.parseDouble(str);
            }
            int length = str.length();
            int i = length - 1;
            if (i < 0) {
                i = 0;
            }
            if (i > length) {
                i = length;
            }
            return (Double.parseDouble(str.substring(0, i)) * d) / 100.0d;
        } catch (NumberFormatException unused) {
            AbstractC10410d4.A0d("Invalid translate value: ", str);
            return 0.0d;
        }
    }
}
