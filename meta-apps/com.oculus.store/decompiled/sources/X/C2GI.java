package X;

import java.util.AbstractCollection;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.2GI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2GI {
    public static final C2GI A00 = new C2GI();

    public static final Float A00(C441229i c441229i, float f) {
        if (c441229i == null) {
            return null;
        }
        return Float.valueOf(c441229i.A00.intValue() != 0 ? c441229i.A01(1.0f) : AbstractC46112Ji.A01(c441229i.A01(0.0f)) / f);
    }

    public static void A01(AbstractCollection abstractCollection, float f, float f2, float f3) {
        abstractCollection.add(new C47462Pu(Float.valueOf(f3 + (f * f2)), null));
    }

    public final List<C47462Pu> A02(List<C47452Pt> list, float f) {
        int i;
        int i2;
        int size = list.size();
        C47462Pu[] c47462PuArr = new C47462Pu[size];
        int i3 = 0;
        for (int i4 = 0; i4 < size; i4++) {
            c47462PuArr[i4] = new C47462Pu(null, null);
        }
        Float fA00 = A00(list.get(0).A01, f);
        float fFloatValue = fA00 != null ? fA00.floatValue() : 0.0f;
        int size2 = list.size();
        int i5 = 0;
        boolean z = false;
        while (true) {
            if (i5 >= size2) {
                break;
            }
            C47452Pt c47452Pt = list.get(i5);
            Float fA002 = A00(c47452Pt.A01, f);
            if (fA002 != null) {
                fFloatValue = Math.max(fA002.floatValue(), fFloatValue);
                c47462PuArr[i5] = new C47462Pu(Float.valueOf(fFloatValue), c47452Pt.A00);
            } else {
                if (i5 == 0) {
                    fA002 = Float.valueOf(0.0f);
                } else if (i5 == list.size() - 1) {
                    fA002 = Float.valueOf(1.0f);
                } else {
                    z = true;
                }
                fFloatValue = Math.max(fA002.floatValue(), fFloatValue);
                c47462PuArr[i5] = new C47462Pu(Float.valueOf(fFloatValue), c47452Pt.A00);
            }
            i5++;
        }
        if (z) {
            for (i = 1; i < size; i++) {
                Float f2 = c47462PuArr[i].A01;
                Float f3 = c47462PuArr[i3].A01;
                int i6 = i - i3;
                int i7 = i6 - 1;
                if (f2 != null) {
                    if (f3 != null && i7 > 0) {
                        float fFloatValue2 = f2.floatValue();
                        float fFloatValue3 = f3.floatValue();
                        float f4 = (fFloatValue2 - fFloatValue3) / i6;
                        int i8 = 1;
                        while (true) {
                            int i9 = i3 + i8;
                            c47462PuArr[i9] = new C47462Pu(Float.valueOf((i8 * f4) + fFloatValue3), list.get(i9).A00);
                            if (i8 == i7) {
                                break;
                            }
                            i8++;
                        }
                    }
                    i3 = i;
                }
            }
        }
        ArrayList arrayListA0v = AnonymousClass000.A0v(new C12850hY(c47462PuArr, false));
        int i10 = size - 1;
        int i11 = 0;
        for (int i12 = 1; i12 < i10; i12++) {
            if (c47462PuArr[i12].A00 == null && (i2 = i12 + i11) >= 1) {
                int i13 = i2 - 1;
                Float f5 = ((C47462Pu) arrayListA0v.get(i13)).A01;
                int i14 = i2 + 1;
                Float f6 = ((C47462Pu) arrayListA0v.get(i14)).A01;
                Float f7 = ((C47462Pu) arrayListA0v.get(i2)).A01;
                if (f5 != null && f6 != null && f7 != null) {
                    float fFloatValue4 = f7.floatValue();
                    float fFloatValue5 = f5.floatValue();
                    float f8 = fFloatValue4 - fFloatValue5;
                    float fFloatValue6 = f6.floatValue();
                    float f9 = fFloatValue6 - fFloatValue4;
                    float f10 = fFloatValue6 - fFloatValue5;
                    Integer num = ((C47462Pu) arrayListA0v.get(i13)).A00;
                    Integer num2 = ((C47462Pu) arrayListA0v.get(i14)).A00;
                    if (C2NV.A00(f8, f9)) {
                        arrayListA0v.remove(i2);
                        i11--;
                    } else if (C2NV.A00(f8, 0.0f)) {
                        ((C47462Pu) arrayListA0v.get(i2)).A00 = num2;
                    } else if (C2NV.A00(f9, 0.0f)) {
                        ((C47462Pu) arrayListA0v.get(i2)).A00 = num;
                    } else {
                        ArrayList arrayListA0u = AnonymousClass000.A0u(9);
                        if (f8 > f9) {
                            int i15 = 0;
                            do {
                                arrayListA0u.add(new C47462Pu(Float.valueOf(f5.floatValue() + (((i15 + 7.0f) / 13.0f) * f8)), null));
                                i15++;
                            } while (i15 < 7);
                            float fFloatValue7 = f7.floatValue();
                            A01(arrayListA0u, 0.33333334f, f9, fFloatValue7);
                            A01(arrayListA0u, f9, 0.6666667f, fFloatValue7);
                        } else {
                            float fFloatValue8 = f5.floatValue();
                            A01(arrayListA0u, 0.33333334f, f8, fFloatValue8);
                            A01(arrayListA0u, 0.6666667f, f8, fFloatValue8);
                            int i16 = 0;
                            do {
                                A01(arrayListA0u, i16 / 13.0f, f9, f7.floatValue());
                                i16++;
                            } while (i16 < 7);
                        }
                        double dLog = Math.log(0.5d) / ((float) Math.log(f8 / f10));
                        Iterator itA0H = C12060fs.A0H(arrayListA0u);
                        while (itA0H.hasNext()) {
                            C47462Pu c47462Pu = (C47462Pu) C12060fs.A0C(itA0H);
                            if (c47462Pu.A01 != null) {
                                float fPow = (float) Math.pow((r0.floatValue() - f5.floatValue()) / f10, dLog);
                                if (Math.abs(fPow) <= Float.MAX_VALUE && !Float.isNaN(fPow) && num != null) {
                                    int iIntValue = num.intValue();
                                    if (num2 != null) {
                                        c47462Pu.A00 = Integer.valueOf(AbstractC41951zk.A01(fPow, iIntValue, num2.intValue()));
                                    }
                                }
                            }
                        }
                        arrayListA0v.remove(i2);
                        arrayListA0v.addAll(i2, arrayListA0u);
                        i11 += 8;
                    }
                }
            }
        }
        return arrayListA0v;
    }
}
