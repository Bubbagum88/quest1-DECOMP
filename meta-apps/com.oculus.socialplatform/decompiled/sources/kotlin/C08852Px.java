package kotlin;

import androidx.annotation.NonNull;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.2Px, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08852Px {
    public Map<String, Object> A00 = AnonymousClass001.A0p();

    /* JADX WARN: Incorrect return type in method signature: (Ljava/util/Map<Ljava/lang/String;Ljava/lang/Object;>;)LX/2Px; */
    /* JADX WARN: Multi-variable type inference failed */
    @NonNull
    public final void A00(@NonNull Map values) {
        Iterator A0t = AnonymousClass001.A0t(values);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            Object key = A0w.getKey();
            Object value = A0w.getValue();
            if (value == null) {
                this.A00.put(key, null);
            } else {
                Class<?> cls = value.getClass();
                if (cls == Boolean.class || cls == Byte.class || cls == Integer.class || cls == Long.class || cls == Float.class || cls == Double.class || cls == String.class || cls == Boolean[].class || cls == Byte[].class || cls == Integer[].class || cls == Long[].class || cls == Float[].class || cls == Double[].class || cls == String[].class) {
                    this.A00.put(key, value);
                } else if (cls == boolean[].class) {
                    Map<String, Object> map = this.A00;
                    boolean[] zArr = (boolean[]) value;
                    int length = zArr.length;
                    Boolean[] boolArr = new Boolean[length];
                    for (int i = 0; i < length; i++) {
                        boolArr[i] = Boolean.valueOf(zArr[i]);
                    }
                    map.put(key, boolArr);
                } else if (cls == byte[].class) {
                    Map<String, Object> map2 = this.A00;
                    byte[] bArr = (byte[]) value;
                    int length2 = bArr.length;
                    Byte[] bArr2 = new Byte[length2];
                    for (int i2 = 0; i2 < length2; i2++) {
                        bArr2[i2] = Byte.valueOf(bArr[i2]);
                    }
                    map2.put(key, bArr2);
                } else if (cls == int[].class) {
                    Map<String, Object> map3 = this.A00;
                    int[] iArr = (int[]) value;
                    int length3 = iArr.length;
                    Integer[] numArr = new Integer[length3];
                    for (int i3 = 0; i3 < length3; i3++) {
                        numArr[i3] = Integer.valueOf(iArr[i3]);
                    }
                    map3.put(key, numArr);
                } else if (cls == long[].class) {
                    Map<String, Object> map4 = this.A00;
                    long[] jArr = (long[]) value;
                    int length4 = jArr.length;
                    Long[] lArr = new Long[length4];
                    for (int i4 = 0; i4 < length4; i4++) {
                        lArr[i4] = Long.valueOf(jArr[i4]);
                    }
                    map4.put(key, lArr);
                } else if (cls == float[].class) {
                    Map<String, Object> map5 = this.A00;
                    float[] fArr = (float[]) value;
                    int length5 = fArr.length;
                    Float[] fArr2 = new Float[length5];
                    for (int i5 = 0; i5 < length5; i5++) {
                        fArr2[i5] = Float.valueOf(fArr[i5]);
                    }
                    map5.put(key, fArr2);
                } else {
                    if (cls != double[].class) {
                        throw AnonymousClass001.A0M(String.format("Key %s has invalid type %s", key, cls));
                    }
                    Map<String, Object> map6 = this.A00;
                    double[] dArr = (double[]) value;
                    int length6 = dArr.length;
                    Double[] dArr2 = new Double[length6];
                    for (int i6 = 0; i6 < length6; i6++) {
                        dArr2[i6] = Double.valueOf(dArr[i6]);
                    }
                    map6.put(key, dArr2);
                }
            }
        }
    }
}
