package X;

import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableMapKeySetIterator;
import java.util.Arrays;
import java.util.List;
import java.util.Map;

/* renamed from: X.1Je, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Je {
    public static final C25421Jd A00(ReadableArray readableArray) {
        List<Object> list;
        Object objValueOf;
        Object string;
        C25421Jd c25421Jd = new C25421Jd();
        if (readableArray != null) {
            int size = readableArray.size();
            for (int i = 0; i < size; i++) {
                switch (readableArray.getType(i).ordinal()) {
                    case 0:
                        c25421Jd.A00.add(null);
                    case 1:
                        boolean z = readableArray.getBoolean(i);
                        list = c25421Jd.A00;
                        objValueOf = Boolean.valueOf(z);
                        list.add(objValueOf);
                    case 2:
                        double d = readableArray.getDouble(i);
                        list = c25421Jd.A00;
                        objValueOf = Double.valueOf(d);
                        list.add(objValueOf);
                    case 3:
                        string = readableArray.getString(i);
                        c25421Jd.A00.add(string);
                    case 4:
                        string = C1Jc.A01.A02(readableArray.getMap(i));
                        c25421Jd.A00.add(string);
                    case 5:
                        string = A00(readableArray.getArray(i));
                        c25421Jd.A00.add(string);
                    default:
                        throw C03580Fe.A00();
                }
            }
        }
        return c25421Jd;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final C1Jc A01(Object... objArr) {
        Object[] objArrCopyOf = Arrays.copyOf(objArr, objArr.length);
        C1Jc c1Jc = new C1Jc();
        int length = objArrCopyOf.length;
        if (length % 2 != 0) {
            throw new IllegalArgumentException("You must provide the same number of keys and values");
        }
        int i = length - 1;
        int i2 = 0;
        if (0 < i) {
            int i3 = i % 2;
            if (i3 < 0) {
                i3 += 2;
            }
            int i4 = i3 % 2;
            if (i4 < 0) {
                i4 += 2;
            }
            i -= i4;
        }
        if (i >= 0) {
            while (true) {
                Object objValueOf = objArrCopyOf[i2 + 1];
                if (objValueOf instanceof Number) {
                    objValueOf = Double.valueOf(((Number) objValueOf).doubleValue());
                }
                Map<String, Object> map = c1Jc.A00;
                Object obj = objArrCopyOf[i2];
                C12060fs.A0Y(obj, "null cannot be cast to non-null type kotlin.String");
                map.put(obj, objValueOf);
                if (i2 == i) {
                    break;
                }
                i2 += 2;
            }
        }
        return c1Jc;
    }

    public final C1Jc A02(ReadableMap readableMap) {
        Object objA02;
        C1Jc c1Jc = new C1Jc();
        if (readableMap != null) {
            ReadableMapKeySetIterator readableMapKeySetIteratorKeySetIterator = readableMap.keySetIterator();
            while (readableMapKeySetIteratorKeySetIterator.AAn()) {
                String strACv = readableMapKeySetIteratorKeySetIterator.ACv();
                switch (readableMap.getType(strACv).ordinal()) {
                    case 0:
                        C12060fs.A0I(c1Jc, strACv).put(strACv, null);
                        continue;
                    case 1:
                        c1Jc.putBoolean(strACv, readableMap.getBoolean(strACv));
                        continue;
                    case 2:
                        c1Jc.A00(strACv, readableMap.getDouble(strACv));
                        continue;
                    case 3:
                        c1Jc.putString(strACv, readableMap.getString(strACv));
                        continue;
                    case 4:
                        objA02 = A02(readableMap.getMap(strACv));
                        break;
                    case 5:
                        objA02 = A00(readableMap.getArray(strACv));
                        break;
                    default:
                        throw C03580Fe.A00();
                }
                C12060fs.A0I(c1Jc, strACv).put(strACv, objA02);
            }
        }
        return c1Jc;
    }
}
