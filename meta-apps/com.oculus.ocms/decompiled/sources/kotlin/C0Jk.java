package kotlin;

import java.util.ArrayList;
import java.util.HashMap;

/* renamed from: X.0Jk, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Jk {
    public final ArrayList<C0Kr> A00 = AnonymousClass000.A0c();
    public final HashMap<String, Integer> A01 = AnonymousClass000.A0e();

    public final void A00(AbstractC01040Ec abstractC01040Ec, C0DG c0dg) {
        ArrayList<C0Kr> arrayList = this.A00;
        Integer numValueOf = Integer.valueOf(arrayList.size());
        arrayList.add(new C0Kr(abstractC01040Ec, c0dg));
        HashMap<String, Integer> map = this.A01;
        map.put(abstractC01040Ec._propName, numValueOf);
        map.put(((C0T6) c0dg)._typePropertyName, numValueOf);
    }
}
