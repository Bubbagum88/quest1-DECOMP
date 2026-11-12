package X;

import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.151, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass151 {
    public final Map<String, Object> A00 = new LinkedHashMap();

    public static void A00(Map map, Map map2) {
        Iterator itA10 = AnonymousClass002.A10(map2);
        while (itA10.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
            String strA0m = AnonymousClass001.A0m(entryA0x);
            Object value = entryA0x.getValue();
            C12060fs.A0P(strA0m, 0);
            if (value == null) {
                value = null;
            } else {
                C36411nq c36411nqA12 = AnonymousClass000.A12(value.getClass());
                if (!A01(Boolean.TYPE, c36411nqA12) && !A01(Byte.TYPE, c36411nqA12) && !A01(Integer.TYPE, c36411nqA12) && !A01(Long.TYPE, c36411nqA12) && !A01(Float.TYPE, c36411nqA12) && !A01(Double.TYPE, c36411nqA12) && !A01(String.class, c36411nqA12) && !A01(Boolean[].class, c36411nqA12) && !A01(Byte[].class, c36411nqA12) && !A01(Integer[].class, c36411nqA12) && !A01(Long[].class, c36411nqA12) && !A01(Float[].class, c36411nqA12) && !A01(Double[].class, c36411nqA12) && !A01(String[].class, c36411nqA12)) {
                    if (A01(boolean[].class, c36411nqA12)) {
                        boolean[] zArr = (boolean[]) value;
                        int length = zArr.length;
                        Boolean[] boolArr = new Boolean[length];
                        for (int i = 0; i < length; i++) {
                            boolArr[i] = Boolean.valueOf(zArr[i]);
                        }
                        value = boolArr;
                    } else if (A01(byte[].class, c36411nqA12)) {
                        byte[] bArr = (byte[]) value;
                        int length2 = bArr.length;
                        Byte[] bArr2 = new Byte[length2];
                        for (int i2 = 0; i2 < length2; i2++) {
                            bArr2[i2] = Byte.valueOf(bArr[i2]);
                        }
                        value = bArr2;
                    } else if (A01(int[].class, c36411nqA12)) {
                        int[] iArr = (int[]) value;
                        int length3 = iArr.length;
                        Integer[] numArr = new Integer[length3];
                        for (int i3 = 0; i3 < length3; i3++) {
                            numArr[i3] = AnonymousClass000.A0Z(iArr, i3);
                        }
                        value = numArr;
                    } else if (A01(long[].class, c36411nqA12)) {
                        long[] jArr = (long[]) value;
                        int length4 = jArr.length;
                        Long[] lArr = new Long[length4];
                        for (int i4 = 0; i4 < length4; i4++) {
                            lArr[i4] = Long.valueOf(jArr[i4]);
                        }
                        value = lArr;
                    } else if (A01(float[].class, c36411nqA12)) {
                        float[] fArr = (float[]) value;
                        int length5 = fArr.length;
                        Float[] fArr2 = new Float[length5];
                        for (int i5 = 0; i5 < length5; i5++) {
                            fArr2[i5] = Float.valueOf(fArr[i5]);
                        }
                        value = fArr2;
                    } else {
                        if (!A01(double[].class, c36411nqA12)) {
                            throw AnonymousClass000.A0V(AnonymousClass002.A0l(c36411nqA12, " has invalid type ", AnonymousClass001.A0r("Key ", strA0m)));
                        }
                        double[] dArr = (double[]) value;
                        int length6 = dArr.length;
                        Double[] dArr2 = new Double[length6];
                        for (int i6 = 0; i6 < length6; i6++) {
                            dArr2[i6] = Double.valueOf(dArr[i6]);
                        }
                        value = dArr2;
                    }
                }
            }
            map.put(strA0m, value);
        }
    }

    public static boolean A01(Class cls, Object obj) {
        return obj.equals(new C36411nq(cls));
    }
}
