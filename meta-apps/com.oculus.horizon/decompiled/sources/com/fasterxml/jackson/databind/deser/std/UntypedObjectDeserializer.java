package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.util.ArrayList;
import java.util.LinkedHashMap;
import kotlin.AnonymousClass000;
import kotlin.C08540qd;
import kotlin.C0OW;
import kotlin.C2Us;
import kotlin.C2Ut;
import kotlin.C2V1;
import kotlin.C2V8;
import kotlin.EnumC05350hH;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class UntypedObjectDeserializer extends StdDeserializer<Object> {
    public static final long serialVersionUID = 1;
    public static final Object[] A01 = C08540qd.A1Z();
    public static final UntypedObjectDeserializer A00 = new UntypedObjectDeserializer();

    public UntypedObjectDeserializer() {
        super((Class<?>) Object.class);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
        EnumC05350hH enumC05350hHA0W = c0ow.A0W();
        switch (enumC05350hHA0W.ordinal()) {
            case 1:
            case 5:
                if (enumC05350hHA0W == EnumC05350hH.START_OBJECT) {
                    enumC05350hHA0W = c0ow.A0e();
                }
                EnumC05350hH enumC05350hH = EnumC05350hH.FIELD_NAME;
                if (enumC05350hHA0W != enumC05350hH) {
                    return new LinkedHashMap(4);
                }
                String strA0h = c0ow.A0h();
                c0ow.A0e();
                Object objA0R = A0R(c0ow, c2v8);
                if (c0ow.A0e() != enumC05350hH) {
                    LinkedHashMap linkedHashMap = new LinkedHashMap(4);
                    linkedHashMap.put(strA0h, objA0R);
                    return linkedHashMap;
                }
                String strA0h2 = c0ow.A0h();
                c0ow.A0e();
                Object objA0R2 = A0R(c0ow, c2v8);
                if (c0ow.A0e() != enumC05350hH) {
                    LinkedHashMap linkedHashMap2 = new LinkedHashMap(4);
                    linkedHashMap2.put(strA0h, objA0R);
                    linkedHashMap2.put(strA0h2, objA0R2);
                    return linkedHashMap2;
                }
                LinkedHashMap linkedHashMapA0r = C08540qd.A0r();
                linkedHashMapA0r.put(strA0h, objA0R);
                linkedHashMapA0r.put(strA0h2, objA0R2);
                do {
                    String strA0h3 = c0ow.A0h();
                    c0ow.A0e();
                    linkedHashMapA0r.put(strA0h3, A0R(c0ow, c2v8));
                } while (c0ow.A0e() != EnumC05350hH.END_OBJECT);
                return linkedHashMapA0r;
            case 2:
            case 4:
            default:
                c2v8.A0D();
                throw null;
            case 3:
                boolean zA0H = c2v8.A0H(C2V1.USE_JAVA_ARRAY_FOR_JSON_ARRAY);
                EnumC05350hH enumC05350hHA0e = c0ow.A0e();
                EnumC05350hH enumC05350hH2 = EnumC05350hH.END_ARRAY;
                if (zA0H) {
                    if (enumC05350hHA0e == enumC05350hH2) {
                        return A01;
                    }
                    C2Us c2UsA08 = StdDeserializer.A08(c2v8);
                    Object[] objArrA01 = c2UsA08.A01();
                    int i = 0;
                    while (true) {
                        Object objA0R3 = A0R(c0ow, c2v8);
                        if (i >= objArrA01.length) {
                            objArrA01 = c2UsA08.A02(objArrA01);
                            i = 0;
                        }
                        int i2 = i + 1;
                        objArrA01[i] = objA0R3;
                        if (c0ow.A0e() == enumC05350hH2) {
                            int i3 = c2UsA08.A00 + i2;
                            Object[] objArr = new Object[i3];
                            C2Us.A00(c2UsA08, objArr, objArrA01, i3, i2);
                            return objArr;
                        }
                        i = i2;
                    }
                } else {
                    if (enumC05350hHA0e == enumC05350hH2) {
                        return AnonymousClass000.A0k(4);
                    }
                    C2Us c2UsA082 = StdDeserializer.A08(c2v8);
                    Object[] objArrA012 = c2UsA082.A01();
                    int i4 = 0;
                    int i5 = 0;
                    while (true) {
                        Object objA0R4 = A0R(c0ow, c2v8);
                        i4++;
                        if (i5 >= objArrA012.length) {
                            objArrA012 = c2UsA082.A02(objArrA012);
                            i5 = 0;
                        }
                        int i6 = i5 + 1;
                        objArrA012[i5] = objA0R4;
                        if (c0ow.A0e() == enumC05350hH2) {
                            ArrayList arrayListA0k = AnonymousClass000.A0k(i4 + (i4 >> 3) + 1);
                            C2Ut c2Ut = c2UsA082.A01;
                            while (true) {
                                int i7 = 0;
                                if (c2Ut == null) {
                                    while (i7 < i6) {
                                        arrayListA0k.add(objArrA012[i7]);
                                        i7++;
                                    }
                                    return arrayListA0k;
                                }
                                Object[] objArr2 = c2Ut.A01;
                                int length = objArr2.length;
                                while (i7 < length) {
                                    arrayListA0k.add(objArr2[i7]);
                                    i7++;
                                }
                                c2Ut = c2Ut.A00;
                            }
                        } else {
                            i5 = i6;
                        }
                    }
                }
            case 6:
                return c0ow.A0Q();
            case 7:
                return c0ow.A0h();
            case 8:
                return c2v8.A0H(C2V1.USE_BIG_INTEGER_FOR_INTS) ? c0ow.A0S() : c0ow.A0P();
            case 9:
                return c2v8.A0H(C2V1.USE_BIG_DECIMAL_FOR_FLOATS) ? c0ow.A0R() : Double.valueOf(c0ow.A0I());
            case 10:
                return Boolean.TRUE;
            case 11:
                return Boolean.FALSE;
            case 12:
                return null;
        }
    }
}
