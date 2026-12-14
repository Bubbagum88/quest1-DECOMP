package X;

import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;

/* renamed from: X.08E, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08E {
    public static ThreadLocal A00 = new ThreadLocal() { // from class: X.08F
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Object initialValue() {
            return new double[16];
        }
    };

    public static void A01(ReadableArray readableArray, double[] dArr) {
        double cos;
        char c;
        double sin;
        char c2;
        double[] dArr2 = (double[]) A00.get();
        A02(dArr);
        if (readableArray.size() == 16 && readableArray.getType(0) == ReadableType.Number) {
            for (int i = 0; i < readableArray.size(); i++) {
                dArr[i] = readableArray.getDouble(i);
            }
            return;
        }
        int size = readableArray.size();
        for (int i2 = 0; i2 < size; i2++) {
            ReadableMap map = readableArray.getMap(i2);
            String A57 = map.keySetIterator().A57();
            A02(dArr2);
            if ("matrix".equals(A57)) {
                ReadableArray array = map.getArray(A57);
                int i3 = 0;
                do {
                    dArr2[i3] = array.getDouble(i3);
                    i3++;
                } while (i3 < 16);
            } else {
                if ("perspective".equals(A57)) {
                    cos = (-1.0d) / map.getDouble(A57);
                    c = 11;
                } else {
                    if ("rotateX".equals(A57)) {
                        double A002 = A00(map, A57);
                        cos = Math.cos(A002);
                        dArr2[5] = cos;
                        double sin2 = Math.sin(A002);
                        dArr2[6] = sin2;
                        sin = -sin2;
                        c2 = '\t';
                    } else if ("rotateY".equals(A57)) {
                        double A003 = A00(map, A57);
                        cos = Math.cos(A003);
                        dArr2[0] = cos;
                        sin = Math.sin(A003);
                        dArr2[2] = -sin;
                        c2 = '\b';
                    } else {
                        if ("rotate".equals(A57) || "rotateZ".equals(A57)) {
                            double A004 = A00(map, A57);
                            cos = Math.cos(A004);
                            dArr2[0] = cos;
                            double sin3 = Math.sin(A004);
                            dArr2[1] = sin3;
                            dArr2[4] = -sin3;
                        } else if ("scale".equals(A57)) {
                            cos = map.getDouble(A57);
                            dArr2[0] = cos;
                        } else if ("scaleX".equals(A57)) {
                            dArr2[0] = map.getDouble(A57);
                        } else if ("scaleY".equals(A57)) {
                            cos = map.getDouble(A57);
                        } else if ("translate".equals(A57)) {
                            ReadableArray array2 = map.getArray(A57);
                            double d = array2.getDouble(0);
                            double d2 = array2.getDouble(1);
                            cos = array2.size() > 2 ? array2.getDouble(2) : 0.0d;
                            dArr2[12] = d;
                            dArr2[13] = d2;
                            c = 14;
                        } else if ("translateX".equals(A57)) {
                            dArr2[12] = map.getDouble(A57);
                            dArr2[13] = 0.0d;
                        } else if ("translateY".equals(A57)) {
                            cos = map.getDouble(A57);
                            dArr2[12] = 0.0d;
                            c = '\r';
                        } else if ("skewX".equals(A57)) {
                            cos = Math.tan(A00(map, A57));
                            c = 4;
                        } else {
                            if (!"skewY".equals(A57)) {
                                throw C000200j.A00("Unsupported transform type: ", A57);
                            }
                            cos = Math.tan(A00(map, A57));
                            c = 1;
                        }
                        c = 5;
                    }
                    dArr2[c2] = sin;
                    c = '\n';
                }
                dArr2[c] = cos;
            }
            double d3 = dArr[0];
            double d4 = dArr[1];
            double d5 = dArr[2];
            double d6 = dArr[3];
            double d7 = dArr[4];
            double d8 = dArr[5];
            double d9 = dArr[6];
            double d10 = dArr[7];
            double d11 = dArr[8];
            double d12 = dArr[9];
            double d13 = dArr[10];
            double d14 = dArr[11];
            double d15 = dArr[12];
            double d16 = dArr[13];
            double d17 = dArr[14];
            double d18 = dArr[15];
            double d19 = dArr2[0];
            double d20 = dArr2[1];
            double d21 = dArr2[2];
            double d22 = dArr2[3];
            dArr[0] = (d19 * d3) + (d20 * d7) + (d21 * d11) + (d22 * d15);
            dArr[1] = (d19 * d4) + (d20 * d8) + (d21 * d12) + (d22 * d16);
            dArr[2] = (d19 * d5) + (d20 * d9) + (d21 * d13) + (d22 * d17);
            dArr[3] = (d19 * d6) + (d20 * d10) + (d21 * d14) + (d22 * d18);
            double d23 = dArr2[4];
            double d24 = dArr2[5];
            double d25 = dArr2[6];
            double d26 = dArr2[7];
            dArr[4] = (d23 * d3) + (d24 * d7) + (d25 * d11) + (d26 * d15);
            dArr[5] = (d23 * d4) + (d24 * d8) + (d25 * d12) + (d26 * d16);
            dArr[6] = (d23 * d5) + (d24 * d9) + (d25 * d13) + (d26 * d17);
            dArr[7] = (d23 * d6) + (d24 * d10) + (d25 * d14) + (d26 * d18);
            double d27 = dArr2[8];
            double d28 = dArr2[9];
            double d29 = dArr2[10];
            double d30 = dArr2[11];
            dArr[8] = (d27 * d3) + (d28 * d7) + (d29 * d11) + (d30 * d15);
            dArr[9] = (d27 * d4) + (d28 * d8) + (d29 * d12) + (d30 * d16);
            dArr[10] = (d27 * d5) + (d28 * d9) + (d29 * d13) + (d30 * d17);
            dArr[11] = (d27 * d6) + (d28 * d10) + (d29 * d14) + (d30 * d18);
            double d31 = dArr2[12];
            double d32 = dArr2[13];
            double d33 = dArr2[14];
            double d34 = dArr2[15];
            dArr[12] = (d3 * d31) + (d7 * d32) + (d11 * d33) + (d15 * d34);
            dArr[13] = (d4 * d31) + (d8 * d32) + (d12 * d33) + (d16 * d34);
            dArr[14] = (d5 * d31) + (d9 * d32) + (d13 * d33) + (d17 * d34);
            dArr[15] = (d31 * d6) + (d32 * d10) + (d33 * d14) + (d34 * d18);
        }
    }

    public static void A02(double[] dArr) {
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

    public static double A00(ReadableMap readableMap, String str) {
        boolean z = true;
        if (readableMap.getType(str) != ReadableType.String) {
            return readableMap.getDouble(str);
        }
        String string = readableMap.getString(str);
        if (string.endsWith("rad")) {
            string = string.substring(0, string.length() - 3);
        } else if (string.endsWith("deg")) {
            string = string.substring(0, string.length() - 3);
            z = false;
        }
        double parseFloat = Float.parseFloat(string);
        return !z ? (parseFloat * 3.141592653589793d) / 180.0d : parseFloat;
    }
}
