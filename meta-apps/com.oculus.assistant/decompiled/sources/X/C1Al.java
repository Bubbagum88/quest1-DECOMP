package X;

import com.fasterxml.jackson.annotation.JsonTypeName;
import java.io.Serializable;
import java.util.Collections;
import java.util.HashMap;
import java.util.LinkedHashSet;
import java.util.List;

/* renamed from: X.1Al, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Al extends AbstractC14071Cc implements Serializable {
    public static final long serialVersionUID = 1;
    public LinkedHashSet _registeredSubtypes;

    public static final void A00(C19w c19w, C1B8 c1b8, C19o c19o, C1C3 c1c3, C1Al c1Al, HashMap hashMap) {
        JsonTypeName jsonTypeName;
        JsonTypeName jsonTypeName2;
        String value;
        if (c1c3._name == null && (c19w instanceof C13961As) && (jsonTypeName2 = (JsonTypeName) c19o.A0G(JsonTypeName.class)) != null && (value = jsonTypeName2.value()) != null) {
            c1c3 = new C1C3(c1c3._class, value);
        }
        if (hashMap.containsKey(c1c3)) {
            if (c1c3._name == null || ((C1C3) hashMap.get(c1c3))._name != null) {
                return;
            }
            hashMap.put(c1c3, c1c3);
            return;
        }
        hashMap.put(c1c3, c1c3);
        List<C1C3> A0I = c19w.A0I(c19o);
        if (A0I == null || A0I.isEmpty()) {
            return;
        }
        for (C1C3 c1c32 : A0I) {
            C19o c19o2 = new C19o(c19w, c1b8, c1c32._class, Collections.emptyList());
            if (c1c32._name == null) {
                c1c32 = new C1C3(c1c32._class, (!(c19w instanceof C13961As) || (jsonTypeName = (JsonTypeName) c19o2.A0G(JsonTypeName.class)) == null) ? null : jsonTypeName.value());
            }
            A00(c19w, c1b8, c19o2, c1c32, c1Al, hashMap);
        }
    }
}
