package androidx.lifecycle;

import androidx.annotation.NonNull;
import java.lang.reflect.InvocationTargetException;
import java.util.List;
import java.util.Map;
import kotlin.C00930Do;
import kotlin.C00940Dp;
import kotlin.C00950Dq;
import kotlin.C0Du;
import kotlin.C0VX;
import kotlin.InterfaceC01020Dy;

/* loaded from: classes.dex */
public class ReflectiveGenericLifecycleObserver implements C0VX {
    public final C00930Do A00;
    public final Object A01;

    @Override // kotlin.C0VX
    public final void A4u(@NonNull C0Du c0Du, @NonNull InterfaceC01020Dy interfaceC01020Dy) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        C00930Do c00930Do = this.A00;
        Object obj = this.A01;
        Map<C0Du, List<C00940Dp>> map = c00930Do.A01;
        C00930Do.A00(c0Du, interfaceC01020Dy, obj, map.get(c0Du));
        C00930Do.A00(c0Du, interfaceC01020Dy, obj, map.get(C0Du.ON_ANY));
    }

    public ReflectiveGenericLifecycleObserver(Object obj) {
        this.A01 = obj;
        C00950Dq c00950Dq = C00950Dq.A02;
        Class<?> cls = obj.getClass();
        C00930Do c00930Do = c00950Dq.A00.get(cls);
        this.A00 = c00930Do == null ? C00950Dq.A00(c00950Dq, cls, null) : c00930Do;
    }
}
