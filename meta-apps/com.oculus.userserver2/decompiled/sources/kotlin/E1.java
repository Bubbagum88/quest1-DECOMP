package kotlin;

import androidx.lifecycle.CompositeGeneratedAdaptersObserver;
import androidx.lifecycle.ReflectiveGenericLifecycleObserver;
import androidx.lifecycle.SingleGeneratedAdapterObserver;
import java.lang.reflect.Constructor;
import java.util.List;

/* loaded from: classes.dex */
public class E1 {
    public Kc A00;
    public EnumC0072Dx A01;

    public E1(EnumC0072Dx enumC0072Dx, InterfaceC0074Dz interfaceC0074Dz) {
        Kc reflectiveGenericLifecycleObserver;
        if (interfaceC0074Dz instanceof Kc) {
            reflectiveGenericLifecycleObserver = (Kc) interfaceC0074Dz;
        } else {
            Class<?> cls = interfaceC0074Dz.getClass();
            if (E3.A00(cls) == 2) {
                List<Constructor<? extends InterfaceC0070Du>> list = E3.A00.get(cls);
                if (list.size() == 1) {
                    E3.A01(interfaceC0074Dz, list.get(0));
                    reflectiveGenericLifecycleObserver = new SingleGeneratedAdapterObserver();
                } else {
                    InterfaceC0070Du[] interfaceC0070DuArr = new InterfaceC0070Du[list.size()];
                    for (int i = 0; i < list.size(); i++) {
                        interfaceC0070DuArr[i] = E3.A01(interfaceC0074Dz, list.get(i));
                    }
                    reflectiveGenericLifecycleObserver = new CompositeGeneratedAdaptersObserver(interfaceC0070DuArr);
                }
            } else {
                reflectiveGenericLifecycleObserver = new ReflectiveGenericLifecycleObserver(interfaceC0074Dz);
            }
        }
        this.A00 = reflectiveGenericLifecycleObserver;
        this.A01 = enumC0072Dx;
    }

    public final void A00(EnumC0071Dw enumC0071Dw, E0 e0) {
        EnumC0072Dx targetState = enumC0071Dw.getTargetState();
        EnumC0072Dx enumC0072Dx = this.A01;
        if (targetState != null && targetState.compareTo(enumC0072Dx) < 0) {
            enumC0072Dx = targetState;
        }
        this.A01 = enumC0072Dx;
        this.A00.A23(enumC0071Dw, e0);
        this.A01 = targetState;
    }
}
