package X;

import androidx.lifecycle.CompositeGeneratedAdaptersObserver;
import androidx.lifecycle.ReflectiveGenericLifecycleObserver;
import androidx.lifecycle.SingleGeneratedAdapterObserver;
import java.lang.reflect.Constructor;
import java.util.List;

/* renamed from: X.0CB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CB {
    public C0SC A00;
    public C0C7 A01;

    public C0CB(C0C7 c0c7, C0C9 c0c9) {
        C0SC reflectiveGenericLifecycleObserver;
        if (c0c9 instanceof C0SC) {
            reflectiveGenericLifecycleObserver = (C0SC) c0c9;
        } else {
            Class<?> cls = c0c9.getClass();
            if (C0CD.A00(cls) == 2) {
                List list = (List) C0CD.A00.get(cls);
                if (list.size() == 1) {
                    C0CD.A01(c0c9, (Constructor) list.get(0));
                    reflectiveGenericLifecycleObserver = new SingleGeneratedAdapterObserver();
                } else {
                    C0C3[] c0c3Arr = new C0C3[list.size()];
                    for (int i = 0; i < list.size(); i++) {
                        c0c3Arr[i] = C0CD.A01(c0c9, (Constructor) list.get(i));
                    }
                    reflectiveGenericLifecycleObserver = new CompositeGeneratedAdaptersObserver(c0c3Arr);
                }
            } else {
                reflectiveGenericLifecycleObserver = new ReflectiveGenericLifecycleObserver(c0c9);
            }
        }
        this.A00 = reflectiveGenericLifecycleObserver;
        this.A01 = c0c7;
    }

    public final void A00(C0CA c0ca, C0C6 c0c6) {
        C0C7 targetState = c0c6.getTargetState();
        C0C7 c0c7 = this.A01;
        if (targetState != null && targetState.compareTo(c0c7) < 0) {
            c0c7 = targetState;
        }
        this.A01 = c0c7;
        this.A00.onStateChanged(c0ca, c0c6);
        this.A01 = targetState;
    }
}
