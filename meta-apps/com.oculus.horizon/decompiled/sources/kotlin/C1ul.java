package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.1ul, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1ul {
    public Map<String, Object> A00 = AnonymousClass000.A0l();

    @NonNull
    @RestrictTo({C02h.LIBRARY_GROUP})
    public final void A00(@NonNull Object obj, @Nullable String str) {
        if (obj == null) {
            this.A00.put(str, null);
            return;
        }
        Class<?> cls = obj.getClass();
        if (cls == Boolean.class || cls == Byte.class || cls == Integer.class || cls == Long.class || cls == Float.class || cls == Double.class || cls == String.class || cls == Boolean[].class || cls == Byte[].class || cls == Integer[].class || cls == Long[].class || cls == Float[].class || cls == Double[].class || cls == String[].class) {
            this.A00.put(str, obj);
            return;
        }
        if (cls == boolean[].class) {
            Map<String, Object> map = this.A00;
            boolean[] zArr = (boolean[]) obj;
            int length = zArr.length;
            Boolean[] boolArr = new Boolean[length];
            for (int i = 0; i < length; i++) {
                C08530qc.A1P(boolArr, i, zArr[i]);
            }
            map.put(str, boolArr);
            return;
        }
        if (cls == byte[].class) {
            Map<String, Object> map2 = this.A00;
            byte[] bArr = (byte[]) obj;
            int length2 = bArr.length;
            Byte[] bArr2 = new Byte[length2];
            for (int i2 = 0; i2 < length2; i2++) {
                C08540qd.A1R(bArr2, bArr[i2], i2);
            }
            map2.put(str, bArr2);
            return;
        }
        if (cls == int[].class) {
            Map<String, Object> map3 = this.A00;
            int[] iArr = (int[]) obj;
            int length3 = iArr.length;
            Integer[] numArr = new Integer[length3];
            for (int i3 = 0; i3 < length3; i3++) {
                AnonymousClass000.A1G(numArr, iArr[i3], i3);
            }
            map3.put(str, numArr);
            return;
        }
        if (cls == long[].class) {
            Map<String, Object> map4 = this.A00;
            long[] jArr = (long[]) obj;
            int length4 = jArr.length;
            Long[] lArr = new Long[length4];
            for (int i4 = 0; i4 < length4; i4++) {
                AnonymousClass000.A1H(lArr, i4, jArr[i4]);
            }
            map4.put(str, lArr);
            return;
        }
        if (cls == float[].class) {
            Map<String, Object> map5 = this.A00;
            float[] fArr = (float[]) obj;
            int length5 = fArr.length;
            Float[] fArr2 = new Float[length5];
            for (int i5 = 0; i5 < length5; i5++) {
                fArr2[i5] = Float.valueOf(fArr[i5]);
            }
            map5.put(str, fArr2);
            return;
        }
        if (cls != double[].class) {
            Object[] objArrA1Z = AnonymousClass000.A1Z();
            AnonymousClass000.A1I(objArrA1Z, str, cls);
            throw AnonymousClass000.A0H(String.format("Key %s has invalid type %s", objArrA1Z));
        }
        Map<String, Object> map6 = this.A00;
        double[] dArr = (double[]) obj;
        int length6 = dArr.length;
        Double[] dArr2 = new Double[length6];
        for (int i6 = 0; i6 < length6; i6++) {
            dArr2[i6] = Double.valueOf(dArr[i6]);
        }
        map6.put(str, dArr2);
    }

    /* JADX WARN: Incorrect return type in method signature: (Ljava/util/Map<Ljava/lang/String;Ljava/lang/Object;>;)LX/1ul; */
    @NonNull
    public final void A01(@NonNull Map map) {
        Iterator itA0n = AnonymousClass000.A0n(map);
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            A00(entryA0p.getValue(), AnonymousClass000.A0a(entryA0p));
        }
    }
}
