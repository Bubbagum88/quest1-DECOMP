package kotlin;

import java.util.ArrayList;
import java.util.HashMap;

/* renamed from: X.1BU, reason: invalid class name */
/* loaded from: classes.dex */
public class C1BU {
    public final ArrayList<C1BV> A00 = AnonymousClass001.A0m();
    public final HashMap<String, Integer> A01 = AnonymousClass001.A0p();

    public final void A00(C0pw c0pw, C1sX c1sX) {
        ArrayList<C1BV> arrayList = this.A00;
        Integer valueOf = Integer.valueOf(arrayList.size());
        arrayList.add(new C1BV(c0pw, c1sX));
        HashMap<String, Integer> hashMap = this.A01;
        hashMap.put(c0pw.A0D(), valueOf);
        hashMap.put(c1sX.A0B(), valueOf);
    }
}
