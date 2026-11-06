package kotlin;

import androidx.lifecycle.CompositeGeneratedAdaptersObserver;
import androidx.lifecycle.ReflectiveGenericLifecycleObserver;
import androidx.lifecycle.SingleGeneratedAdapterObserver;
import java.lang.reflect.Constructor;
import java.util.List;

/* renamed from: X.0Dz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C01030Dz {
    public C0VX A00;
    public EnumC00990Dv A01;

    public C01030Dz(EnumC00990Dv enumC00990Dv, InterfaceC01010Dx interfaceC01010Dx) {
        C0VX reflectiveGenericLifecycleObserver;
        if (interfaceC01010Dx instanceof C0VX) {
            reflectiveGenericLifecycleObserver = (C0VX) interfaceC01010Dx;
        } else {
            Class<?> cls = interfaceC01010Dx.getClass();
            if (C0E1.A00(cls) == 2) {
                List<Constructor<? extends InterfaceC00970Ds>> list = C0E1.A00.get(cls);
                if (list.size() == 1) {
                    C0E1.A01(interfaceC01010Dx, list.get(0));
                    reflectiveGenericLifecycleObserver = new SingleGeneratedAdapterObserver();
                } else {
                    InterfaceC00970Ds[] interfaceC00970DsArr = new InterfaceC00970Ds[list.size()];
                    for (int i = 0; i < list.size(); i++) {
                        interfaceC00970DsArr[i] = C0E1.A01(interfaceC01010Dx, list.get(i));
                    }
                    reflectiveGenericLifecycleObserver = new CompositeGeneratedAdaptersObserver(interfaceC00970DsArr);
                }
            } else {
                reflectiveGenericLifecycleObserver = new ReflectiveGenericLifecycleObserver(interfaceC01010Dx);
            }
        }
        this.A00 = reflectiveGenericLifecycleObserver;
        this.A01 = enumC00990Dv;
    }

    public final void A00(C0Du c0Du, InterfaceC01020Dy interfaceC01020Dy) {
        EnumC00990Dv targetState = c0Du.getTargetState();
        EnumC00990Dv enumC00990Dv = this.A01;
        if (targetState != null && targetState.compareTo(enumC00990Dv) < 0) {
            enumC00990Dv = targetState;
        }
        this.A01 = enumC00990Dv;
        this.A00.A4u(c0Du, interfaceC01020Dy);
        this.A01 = targetState;
    }
}
