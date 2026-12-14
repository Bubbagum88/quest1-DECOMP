package androidx.lifecycle;

import androidx.annotation.NonNull;
import java.util.List;
import java.util.Map;
import kotlin.C0068Dr;
import kotlin.C0069Ds;
import kotlin.Dq;
import kotlin.E0;
import kotlin.EnumC0071Dw;
import kotlin.Kc;

/* loaded from: classes.dex */
public class ReflectiveGenericLifecycleObserver implements Kc {
    public final Dq A00;
    public final Object A01;

    @Override // kotlin.Kc
    public final void A23(@NonNull EnumC0071Dw enumC0071Dw, @NonNull E0 e0) {
        Dq dq = this.A00;
        Object obj = this.A01;
        Map<EnumC0071Dw, List<C0068Dr>> map = dq.A01;
        Dq.A00(enumC0071Dw, e0, obj, map.get(enumC0071Dw));
        Dq.A00(enumC0071Dw, e0, obj, map.get(EnumC0071Dw.ON_ANY));
    }

    public ReflectiveGenericLifecycleObserver(Object obj) {
        this.A01 = obj;
        C0069Ds c0069Ds = C0069Ds.A02;
        Class<?> cls = obj.getClass();
        Dq dq = c0069Ds.A00.get(cls);
        this.A00 = dq == null ? C0069Ds.A00(c0069Ds, cls, null) : dq;
    }
}
