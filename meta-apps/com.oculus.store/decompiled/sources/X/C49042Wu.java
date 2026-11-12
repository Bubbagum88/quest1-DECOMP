package X;

import java.security.GeneralSecurityException;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.2Wu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C49042Wu {
    public static final C49042Wu A01 = new C49042Wu();
    public final Map<Class<? extends C2YE>, C2XT<? extends C2YE>> A00 = new HashMap();

    public final synchronized <ParametersT extends C2YE> void A00(C2XT<ParametersT> creator, Class<ParametersT> parametersClass) {
        Map<Class<? extends C2YE>, C2XT<? extends C2YE>> map = this.A00;
        C2XT<? extends C2YE> c2xt = map.get(parametersClass);
        if (c2xt != null && !c2xt.equals(creator)) {
            throw new GeneralSecurityException("Different key creator for parameters class already inserted");
        }
        map.put(parametersClass, creator);
    }
}
