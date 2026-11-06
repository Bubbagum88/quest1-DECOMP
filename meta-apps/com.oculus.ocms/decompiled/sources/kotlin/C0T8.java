package kotlin;

import java.io.Serializable;
import java.util.HashMap;
import java.util.LinkedHashSet;
import java.util.List;

/* renamed from: X.0T8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0T8 extends C0D4 implements Serializable {
    public static final long serialVersionUID = 1;
    public LinkedHashSet<C04X> _registeredSubtypes;

    public static final void A00(AbstractC02480To abstractC02480To, C0TX c0tx, C0TI c0ti, C04X c04x, C0T8 c0t8, HashMap map) {
        String strA0U;
        if (c04x._name == null && (strA0U = abstractC02480To.A0U(c0ti)) != null) {
            c04x = new C04X(c04x._class, strA0U);
        }
        if (map.containsKey(c04x)) {
            if (c04x._name == null || ((C04X) map.get(c04x))._name != null) {
                return;
            }
            map.put(c04x, c04x);
            return;
        }
        map.put(c04x, c04x);
        List<C04X> listA0Z = abstractC02480To.A0Z(c0ti);
        if (listA0Z == null || listA0Z.isEmpty()) {
            return;
        }
        for (C04X c04x2 : listA0Z) {
            C0TI c0tiA01 = C0TI.A01(abstractC02480To, c0tx, c04x2._class);
            if (c04x2._name == null) {
                c04x2 = new C04X(c04x2._class, abstractC02480To.A0U(c0tiA01));
            }
            A00(abstractC02480To, c0tx, c0tiA01, c04x2, c0t8, map);
        }
    }
}
