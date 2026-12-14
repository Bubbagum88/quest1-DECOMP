package X;

import com.facebook.inject.ApplicationScoped;
import java.util.concurrent.ConcurrentHashMap;

@ApplicationScoped
/* renamed from: X.1cR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC16931cR implements InterfaceC01920Im {
    public static final ConcurrentHashMap A00 = new ConcurrentHashMap();

    @Deprecated
    public static Object A00(InterfaceC17041dK interfaceC17041dK, int i) {
        Object obj;
        ConcurrentHashMap concurrentHashMap = A00;
        Integer valueOf = Integer.valueOf(i);
        Object obj2 = concurrentHashMap.get(valueOf);
        if (obj2 != null) {
            return obj2;
        }
        ConcurrentHashMap concurrentHashMap2 = C16951cT.A00;
        concurrentHashMap2.putIfAbsent(valueOf, valueOf);
        Object obj3 = concurrentHashMap2.get(valueOf);
        synchronized (obj3) {
            obj = concurrentHashMap.get(obj3);
            if (obj == null) {
                interfaceC17041dK.getScope(ApplicationScoped.class);
                throw AnonymousClass000.A0I("enterScope");
            }
        }
        return obj;
    }
}
