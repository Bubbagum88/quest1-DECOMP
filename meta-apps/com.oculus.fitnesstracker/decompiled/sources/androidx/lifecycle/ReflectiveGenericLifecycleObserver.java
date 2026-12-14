package androidx.lifecycle;

import X.C01210Bz;
import X.C0C1;
import X.C0C6;
import X.C0CA;
import X.C0SC;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public class ReflectiveGenericLifecycleObserver implements C0SC {
    public final C01210Bz A00;
    public final Object A01;

    @Override // X.C0SC
    public final void onStateChanged(C0CA c0ca, C0C6 c0c6) {
        C01210Bz c01210Bz = this.A00;
        Object obj = this.A01;
        Map map = c01210Bz.A01;
        C01210Bz.A00(c0c6, c0ca, obj, (List) map.get(c0c6));
        C01210Bz.A00(c0c6, c0ca, obj, (List) map.get(C0C6.ON_ANY));
    }

    public ReflectiveGenericLifecycleObserver(Object obj) {
        this.A01 = obj;
        C0C1 c0c1 = C0C1.A02;
        Class<?> cls = obj.getClass();
        C01210Bz c01210Bz = (C01210Bz) c0c1.A00.get(cls);
        this.A00 = c01210Bz == null ? C0C1.A00(c0c1, cls, null) : c01210Bz;
    }
}
