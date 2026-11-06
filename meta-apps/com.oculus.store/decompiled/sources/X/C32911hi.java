package X;

import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;

/* renamed from: X.1hi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C32911hi implements InterfaceC33651j4 {
    public final Map<C34181kD, C34911lQ> A00 = new LinkedHashMap();

    @Override // X.InterfaceC33651j4
    public final boolean A2v(C34181kD c34181kD) {
        C12060fs.A0P(c34181kD, 0);
        return this.A00.containsKey(c34181kD);
    }

    @Override // X.InterfaceC33651j4
    public final C34911lQ AKD(C34181kD c34181kD) {
        C12060fs.A0P(c34181kD, 0);
        return this.A00.remove(c34181kD);
    }

    @Override // X.InterfaceC33651j4
    public final List<C34911lQ> AKE(String str) {
        C12060fs.A0P(str, 0);
        Map<C34181kD, C34911lQ> map = this.A00;
        LinkedHashMap linkedHashMap = new LinkedHashMap();
        for (Map.Entry<C34181kD, C34911lQ> entry : map.entrySet()) {
            if (str.equals(entry.getKey().A01)) {
                linkedHashMap.put(entry.getKey(), entry.getValue());
            }
        }
        Iterator it = linkedHashMap.keySet().iterator();
        while (it.hasNext()) {
            map.remove(it.next());
        }
        return AbstractC11420ej.A0F(linkedHashMap.values());
    }

    @Override // X.InterfaceC33651j4
    public final C34911lQ ANS(C34181kD c34181kD) {
        C12060fs.A0P(c34181kD, 0);
        Map<C34181kD, C34911lQ> map = this.A00;
        C34911lQ c34911lQ = map.get(c34181kD);
        if (c34911lQ == null) {
            c34911lQ = new C34911lQ(c34181kD);
            map.put(c34181kD, c34911lQ);
        }
        return c34911lQ;
    }
}
