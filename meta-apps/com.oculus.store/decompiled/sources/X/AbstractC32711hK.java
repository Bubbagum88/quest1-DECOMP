package X;

/* renamed from: X.1hK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC32711hK {
    public static final C31221ef A01 = new C31221ef("NO_THREAD_ELEMENTS");
    public static final C2O2<Object, InterfaceC32671hG, Object> A00 = new C03980Gx(6);
    public static final C2O2<InterfaceC32731hM<?>, InterfaceC32671hG, InterfaceC32731hM<?>> A02 = new C03980Gx(7);
    public static final C2O2<C32721hL, InterfaceC32671hG, C32721hL> A03 = new C03980Gx(8);

    public static final Object A00(Object obj, InterfaceC31911fw interfaceC31911fw) {
        if (obj == null) {
            obj = interfaceC31911fw.A55(0, A00);
            C12060fs.A0O(obj);
        }
        if (obj == 0) {
            return A01;
        }
        if (obj instanceof Integer) {
            return interfaceC31911fw.A55(new C32721hL(interfaceC31911fw, ((Number) obj).intValue()), A03);
        }
        C32701hJ c32701hJ = (C32701hJ) ((InterfaceC32731hM) obj);
        ThreadLocal<T> threadLocal = c32701hJ.A01;
        Object obj2 = threadLocal.get();
        threadLocal.set(c32701hJ.A00);
        return obj2;
    }

    public static final void A01(Object obj, InterfaceC31911fw interfaceC31911fw) {
        if (obj == A01) {
            return;
        }
        if (!(obj instanceof C32721hL)) {
            Object objA55 = interfaceC31911fw.A55(null, A02);
            C12060fs.A0Y(objA55, "null cannot be cast to non-null type kotlinx.coroutines.ThreadContextElement<kotlin.Any?>");
            ((C32701hJ) ((InterfaceC32731hM) objA55)).A01.set(obj);
            return;
        }
        C32721hL c32721hL = (C32721hL) obj;
        InterfaceC32731hM<Object>[] interfaceC32731hMArr = c32721hL.A03;
        int length = interfaceC32731hMArr.length - 1;
        if (length < 0) {
            return;
        }
        while (true) {
            int i = length - 1;
            InterfaceC32731hM<Object> interfaceC32731hM = interfaceC32731hMArr[length];
            C12060fs.A0O(interfaceC32731hM);
            ((C32701hJ) interfaceC32731hM).A01.set(c32721hL.A02[length]);
            if (i < 0) {
                return;
            } else {
                length = i;
            }
        }
    }
}
