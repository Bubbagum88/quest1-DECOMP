package X;

import java.security.GeneralSecurityException;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.2X5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2X5 {
    public final Map<C2WU, C2X6<?, ?>> A00;
    public final Map<Class<?>, InterfaceC49052Ww<?, ?>> A01;

    public C2X5(Map map, Map map2) {
        this.A00 = new HashMap(map);
        this.A01 = new HashMap(map2);
    }

    public final <KeyT extends C2XR, PrimitiveT> PrimitiveT A00(KeyT keyt, Class<PrimitiveT> cls) throws GeneralSecurityException {
        C2WU c2wu = new C2WU(keyt.getClass(), cls);
        Map<C2WU, C2X6<?, ?>> map = this.A00;
        if (map.containsKey(c2wu)) {
            return (PrimitiveT) map.get(c2wu).A02.A2r(keyt);
        }
        StringBuilder sb = new StringBuilder("No PrimitiveConstructor for ");
        sb.append(c2wu);
        sb.append(" available, see https://developers.google.com/tink/faq/registration_errors");
        throw new GeneralSecurityException(sb.toString());
    }
}
