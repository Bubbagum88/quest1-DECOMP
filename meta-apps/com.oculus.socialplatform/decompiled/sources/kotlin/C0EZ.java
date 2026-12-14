package kotlin;

import androidx.lifecycle.CompositeGeneratedAdaptersObserver;
import androidx.lifecycle.FullLifecycleObserverAdapter;
import androidx.lifecycle.ReflectiveGenericLifecycleObserver;
import androidx.lifecycle.SingleGeneratedAdapterObserver;
import java.lang.reflect.Constructor;
import java.util.List;

/* renamed from: X.0EZ, reason: invalid class name */
/* loaded from: classes.dex */
public class C0EZ {
    public C0vC A00;
    public C0EV A01;

    public C0EZ(C0EV c0ev, C0EX c0ex) {
        C0vC reflectiveGenericLifecycleObserver;
        C0vD c0vD;
        C0vC c0vC;
        boolean z = c0ex instanceof C0vD;
        if (c0ex instanceof C0vC) {
            if (z) {
                c0vD = (C0vD) c0ex;
                c0vC = (C0vC) c0ex;
                reflectiveGenericLifecycleObserver = new FullLifecycleObserverAdapter(c0vD, c0vC);
            } else {
                reflectiveGenericLifecycleObserver = (C0vC) c0ex;
            }
        } else if (z) {
            c0vD = (C0vD) c0ex;
            c0vC = null;
            reflectiveGenericLifecycleObserver = new FullLifecycleObserverAdapter(c0vD, c0vC);
        } else {
            Class<?> cls = c0ex.getClass();
            if (C01470Eb.A00(cls) == 2) {
                List A0u = AnonymousClass001.A0u(cls, C01470Eb.A00);
                if (A0u.size() == 1) {
                    C01470Eb.A01(c0ex, (Constructor) A0u.get(0));
                    reflectiveGenericLifecycleObserver = new SingleGeneratedAdapterObserver();
                } else {
                    C0ER[] c0erArr = new C0ER[A0u.size()];
                    for (int i = 0; i < A0u.size(); i++) {
                        c0erArr[i] = C01470Eb.A01(c0ex, (Constructor) A0u.get(i));
                    }
                    reflectiveGenericLifecycleObserver = new CompositeGeneratedAdaptersObserver(c0erArr);
                }
            } else {
                reflectiveGenericLifecycleObserver = new ReflectiveGenericLifecycleObserver(c0ex);
            }
        }
        this.A00 = reflectiveGenericLifecycleObserver;
        this.A01 = c0ev;
    }

    public final void A00(C0EY c0ey, C0EU c0eu) {
        C0EV targetState = c0eu.getTargetState();
        C0EV c0ev = this.A01;
        if (targetState != null && targetState.compareTo(c0ev) < 0) {
            c0ev = targetState;
        }
        this.A01 = c0ev;
        this.A00.onStateChanged(c0ey, c0eu);
        this.A01 = targetState;
    }
}
