package X;

import java.security.GeneralSecurityException;
import java.util.HashMap;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.2X4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2X4 {
    public static C2X4 A01 = new C2X4();
    public final AtomicReference<C2X5> A00 = new AtomicReference<>(new C2X5(new HashMap(), new HashMap()));

    public final synchronized <KeyT extends C2XR, PrimitiveT> void A00(C2X6<KeyT, PrimitiveT> constructor) {
        AtomicReference<C2X5> atomicReference = this.A00;
        C2X5 c2x5 = atomicReference.get();
        HashMap map = new HashMap(c2x5.A00);
        HashMap map2 = new HashMap(c2x5.A01);
        C2WU c2wu = new C2WU(constructor.A00, constructor.A01);
        if (map.containsKey(c2wu)) {
            Object obj = map.get(c2wu);
            if (!obj.equals(constructor) || !constructor.equals(obj)) {
                StringBuilder sb = new StringBuilder("Attempt to register non-equal PrimitiveConstructor object for already existing object of type: ");
                sb.append(c2wu);
                throw new GeneralSecurityException(sb.toString());
            }
        } else {
            map.put(c2wu, constructor);
        }
        atomicReference.set(new C2X5(map, map2));
    }

    public final synchronized <InputPrimitiveT, WrapperPrimitiveT> void A01(InterfaceC49052Ww<InputPrimitiveT, WrapperPrimitiveT> wrapper) {
        AtomicReference<C2X5> atomicReference = this.A00;
        C2X5 c2x5 = atomicReference.get();
        HashMap map = new HashMap(c2x5.A00);
        HashMap map2 = new HashMap(c2x5.A01);
        Class<WrapperPrimitiveT> clsA8y = wrapper.A8y();
        if (map2.containsKey(clsA8y)) {
            Object obj = map2.get(clsA8y);
            if (!obj.equals(wrapper) || !wrapper.equals(obj)) {
                StringBuilder sb = new StringBuilder("Attempt to register non-equal PrimitiveWrapper object or input class object for already existing object of type");
                sb.append(clsA8y);
                throw new GeneralSecurityException(sb.toString());
            }
        } else {
            map2.put(clsA8y, wrapper);
        }
        atomicReference.set(new C2X5(map, map2));
    }
}
