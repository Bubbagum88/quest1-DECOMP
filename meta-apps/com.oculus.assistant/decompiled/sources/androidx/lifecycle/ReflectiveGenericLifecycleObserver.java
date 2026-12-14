package androidx.lifecycle;

import X.C0BC;
import X.C0BE;
import X.C0BK;
import X.C0BO;
import X.C0QI;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public class ReflectiveGenericLifecycleObserver implements C0QI {
    public final C0BC A00;
    public final Object A01;

    @Override // X.C0QI
    public final void A4r(C0BK c0bk, C0BO c0bo) {
        C0BC c0bc = this.A00;
        Object obj = this.A01;
        Map map = c0bc.A01;
        C0BC.A00(c0bk, c0bo, obj, (List) map.get(c0bk));
        C0BC.A00(c0bk, c0bo, obj, (List) map.get(C0BK.ON_ANY));
    }

    public ReflectiveGenericLifecycleObserver(Object obj) {
        this.A01 = obj;
        C0BE c0be = C0BE.A02;
        Class<?> cls = obj.getClass();
        C0BC c0bc = (C0BC) c0be.A00.get(cls);
        this.A00 = c0bc == null ? C0BE.A00(c0be, cls, null) : c0bc;
    }
}
