package kotlin;

import java.util.ArrayList;
import java.util.HashMap;

/* renamed from: X.2Ws, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2Ws {
    public final ArrayList<C2YJ> A00 = AnonymousClass000.A0j();
    public final HashMap<String, Integer> A01 = AnonymousClass000.A0l();

    public final void A00(C2Vn c2Vn, C2VD c2vd) {
        ArrayList<C2YJ> arrayList = this.A00;
        Integer numValueOf = Integer.valueOf(arrayList.size());
        arrayList.add(new C2YJ(c2Vn, c2vd));
        HashMap<String, Integer> map = this.A01;
        map.put(c2Vn._propName, numValueOf);
        map.put(((C2W4) c2vd)._typePropertyName, numValueOf);
    }
}
