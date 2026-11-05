package kotlin;

import com.fasterxml.jackson.annotation.JsonTypeName;
import java.io.Serializable;
import java.util.Collections;
import java.util.HashMap;
import java.util.LinkedHashSet;
import java.util.List;

/* renamed from: X.2W0, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2W0 extends C2XQ implements Serializable {
    public static final long serialVersionUID = 1;
    public LinkedHashSet<C2XC> _registeredSubtypes;

    public static final void A00(C2Vl c2Vl, C2WK c2wk, C2Vf c2Vf, C2XC c2xc, C2W0 c2w0, HashMap map) {
        JsonTypeName jsonTypeName;
        JsonTypeName jsonTypeName2;
        String strValue;
        if (c2xc._name == null && (c2Vl instanceof C2Vg) && (jsonTypeName2 = (JsonTypeName) c2Vf.A0F(JsonTypeName.class)) != null && (strValue = jsonTypeName2.value()) != null) {
            c2xc = new C2XC(c2xc._class, strValue);
        }
        if (map.containsKey(c2xc)) {
            if (c2xc._name == null || ((C2XC) map.get(c2xc))._name != null) {
                return;
            }
            map.put(c2xc, c2xc);
            return;
        }
        map.put(c2xc, c2xc);
        List<C2XC> listA0C = c2Vl.A0C(c2Vf);
        if (listA0C == null || listA0C.isEmpty()) {
            return;
        }
        for (C2XC c2xc2 : listA0C) {
            C2Vf c2Vf2 = new C2Vf(c2Vl, c2wk, c2xc2._class, Collections.emptyList());
            if (c2xc2._name == null) {
                c2xc2 = new C2XC(c2xc2._class, (!(c2Vl instanceof C2Vg) || (jsonTypeName = (JsonTypeName) c2Vf2.A0F(JsonTypeName.class)) == null) ? null : jsonTypeName.value());
            }
            A00(c2Vl, c2wk, c2Vf2, c2xc2, c2w0, map);
        }
    }
}
