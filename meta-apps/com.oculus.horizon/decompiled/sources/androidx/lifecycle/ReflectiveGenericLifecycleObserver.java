package androidx.lifecycle;

import androidx.annotation.NonNull;
import java.lang.reflect.InvocationTargetException;
import java.util.List;
import java.util.Map;
import kotlin.C0E6;
import kotlin.C0E7;
import kotlin.C0E8;
import kotlin.C0ED;
import kotlin.C0EH;
import kotlin.C0GR;

/* loaded from: classes.dex */
public class ReflectiveGenericLifecycleObserver implements C0GR {
    public final C0E6 A00;
    public final Object A01;

    @Override // kotlin.C0GR
    public final void A5r(@NonNull C0ED c0ed, @NonNull C0EH c0eh) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        C0E6 c0e6 = this.A00;
        Object obj = this.A01;
        Map<C0ED, List<C0E7>> map = c0e6.A01;
        C0E6.A00(c0ed, c0eh, obj, map.get(c0ed));
        C0E6.A00(c0ed, c0eh, obj, map.get(C0ED.ON_ANY));
    }

    public ReflectiveGenericLifecycleObserver(Object obj) {
        this.A01 = obj;
        C0E8 c0e8 = C0E8.A02;
        Class<?> cls = obj.getClass();
        C0E6 c0e6 = c0e8.A00.get(cls);
        this.A00 = c0e6 == null ? C0E8.A00(c0e8, cls, null) : c0e6;
    }
}
