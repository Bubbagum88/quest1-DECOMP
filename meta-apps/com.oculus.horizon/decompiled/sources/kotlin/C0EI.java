package kotlin;

import androidx.lifecycle.CompositeGeneratedAdaptersObserver;
import androidx.lifecycle.ReflectiveGenericLifecycleObserver;
import androidx.lifecycle.SingleGeneratedAdapterObserver;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.util.List;

/* renamed from: X.0EI, reason: invalid class name */
/* loaded from: classes.dex */
public class C0EI {
    public C0GR A00;
    public C0EE A01;

    public C0EI(C0EE c0ee, C0EG c0eg) throws IllegalAccessException, InstantiationException, IllegalArgumentException, InvocationTargetException {
        C0GR reflectiveGenericLifecycleObserver;
        if (c0eg instanceof C0GR) {
            reflectiveGenericLifecycleObserver = (C0GR) c0eg;
        } else {
            Class<?> cls = c0eg.getClass();
            if (C0EK.A00(cls) == 2) {
                List<Constructor<? extends C0EA>> list = C0EK.A00.get(cls);
                if (list.size() == 1) {
                    C0EK.A01(c0eg, list.get(0));
                    reflectiveGenericLifecycleObserver = new SingleGeneratedAdapterObserver();
                } else {
                    C0EA[] c0eaArr = new C0EA[list.size()];
                    for (int i = 0; i < list.size(); i++) {
                        c0eaArr[i] = C0EK.A01(c0eg, list.get(i));
                    }
                    reflectiveGenericLifecycleObserver = new CompositeGeneratedAdaptersObserver(c0eaArr);
                }
            } else {
                reflectiveGenericLifecycleObserver = new ReflectiveGenericLifecycleObserver(c0eg);
            }
        }
        this.A00 = reflectiveGenericLifecycleObserver;
        this.A01 = c0ee;
    }

    public final void A00(C0ED c0ed, C0EH c0eh) {
        C0EE targetState = c0ed.getTargetState();
        C0EE c0ee = this.A01;
        if (targetState != null && targetState.compareTo(c0ee) < 0) {
            c0ee = targetState;
        }
        this.A01 = c0ee;
        this.A00.A5r(c0ed, c0eh);
        this.A01 = targetState;
    }
}
