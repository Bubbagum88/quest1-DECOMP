package com.google.gson;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C0SA;
import X.C11U;
import X.C11V;
import X.C11W;
import java.util.ArrayList;
import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicLongArray;

/* loaded from: classes2.dex */
public class IDxTAdapterShape2S0100000_1 extends C11U {
    public Object A00;
    public final int A01;

    public IDxTAdapterShape2S0100000_1(Object obj, int i) {
        this.A01 = i;
        this.A00 = obj;
    }

    @Override // X.C11U
    public final /* bridge */ /* synthetic */ Object A01(C11W c11w) {
        switch (this.A01) {
            case 0:
                if (c11w.A0F() != AnonymousClass001.A0O) {
                    return Double.valueOf(c11w.A0C());
                }
                break;
            case 1:
                if (c11w.A0F() != AnonymousClass001.A0O) {
                    return Float.valueOf((float) c11w.A0C());
                }
                break;
            case 2:
                return new AtomicLong(((Number) ((C11U) this.A00).A01(c11w)).longValue());
            case 3:
                ArrayList A0R = AnonymousClass000.A0R();
                c11w.A0J();
                while (c11w.A0P()) {
                    A0R.add(Long.valueOf(((Number) ((C11U) this.A00).A01(c11w)).longValue()));
                }
                c11w.A0L();
                int size = A0R.size();
                AtomicLongArray atomicLongArray = new AtomicLongArray(size);
                for (int i = 0; i < size; i++) {
                    atomicLongArray.set(i, C0SA.A06(A0R.get(i)));
                }
                return atomicLongArray;
            default:
                if (c11w.A0F() != AnonymousClass001.A0O) {
                    return ((C11U) this.A00).A01(c11w);
                }
                break;
        }
        c11w.A0N();
        return null;
    }

    @Override // X.C11U
    public final /* bridge */ /* synthetic */ void A02(C11V c11v, Object obj) {
        Number number;
        double floatValue;
        switch (this.A01) {
            case 0:
                number = (Number) obj;
                if (number != null) {
                    floatValue = number.doubleValue();
                    if (Double.isNaN(floatValue) && !Double.isInfinite(floatValue)) {
                        c11v.A07(number);
                        return;
                    } else {
                        StringBuilder A0L = AnonymousClass000.A0L();
                        A0L.append(floatValue);
                        throw AnonymousClass000.A09(AnonymousClass000.A0G(" is not a valid double value as per JSON specification. To override this behavior, use GsonBuilder.serializeSpecialFloatingPointValues() method.", A0L));
                    }
                }
                c11v.A05();
                return;
            case 1:
                number = (Number) obj;
                if (number != null) {
                    floatValue = number.floatValue();
                    if (Double.isNaN(floatValue)) {
                        break;
                    }
                    StringBuilder A0L2 = AnonymousClass000.A0L();
                    A0L2.append(floatValue);
                    throw AnonymousClass000.A09(AnonymousClass000.A0G(" is not a valid double value as per JSON specification. To override this behavior, use GsonBuilder.serializeSpecialFloatingPointValues() method.", A0L2));
                }
                c11v.A05();
                return;
            case 2:
                ((C11U) this.A00).A02(c11v, Long.valueOf(((AtomicLong) obj).get()));
                return;
            case 3:
                AtomicLongArray atomicLongArray = (AtomicLongArray) obj;
                C11U.A00(c11v);
                int length = atomicLongArray.length();
                for (int i = 0; i < length; i++) {
                    ((C11U) this.A00).A02(c11v, Long.valueOf(atomicLongArray.get(i)));
                }
                C11V.A03(c11v, "]", 1, 2);
                return;
            default:
                if (obj != null) {
                    ((C11U) this.A00).A02(c11v, obj);
                    return;
                }
                c11v.A05();
                return;
        }
    }
}
