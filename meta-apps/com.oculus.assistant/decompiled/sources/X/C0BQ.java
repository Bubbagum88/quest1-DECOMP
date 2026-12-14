package X;

import androidx.lifecycle.CompositeGeneratedAdaptersObserver;
import androidx.lifecycle.ReflectiveGenericLifecycleObserver;
import androidx.lifecycle.SingleGeneratedAdapterObserver;
import java.lang.reflect.Constructor;
import java.util.List;

/* renamed from: X.0BQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BQ {
    public C0QI A00;
    public C0BL A01;

    public C0BQ(C0BL c0bl, C0BN c0bn) {
        C0QI reflectiveGenericLifecycleObserver;
        if (c0bn instanceof C0QI) {
            reflectiveGenericLifecycleObserver = (C0QI) c0bn;
        } else {
            Class<?> cls = c0bn.getClass();
            if (C0BS.A00(cls) == 2) {
                List list = (List) C0BS.A00.get(cls);
                if (list.size() == 1) {
                    C0BS.A01(c0bn, (Constructor) list.get(0));
                    reflectiveGenericLifecycleObserver = new SingleGeneratedAdapterObserver();
                } else {
                    C0BH[] c0bhArr = new C0BH[list.size()];
                    for (int i = 0; i < list.size(); i++) {
                        c0bhArr[i] = C0BS.A01(c0bn, (Constructor) list.get(i));
                    }
                    reflectiveGenericLifecycleObserver = new CompositeGeneratedAdaptersObserver(c0bhArr);
                }
            } else {
                reflectiveGenericLifecycleObserver = new ReflectiveGenericLifecycleObserver(c0bn);
            }
        }
        this.A00 = reflectiveGenericLifecycleObserver;
        this.A01 = c0bl;
    }

    public final void A00(C0BK c0bk, C0BO c0bo) {
        C0BL targetState = c0bk.getTargetState();
        C0BL c0bl = this.A01;
        if (targetState != null && targetState.compareTo(c0bl) < 0) {
            c0bl = targetState;
        }
        this.A01 = c0bl;
        this.A00.A4r(c0bk, c0bo);
        this.A01 = targetState;
    }
}
