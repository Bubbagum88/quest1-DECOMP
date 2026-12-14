package X;

import java.util.ArrayList;
import java.util.HashMap;

/* renamed from: X.0ac, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04430ac {
    public final ArrayList A00 = AnonymousClass000.A0i();
    public final HashMap A01 = AnonymousClass000.A0j();

    public final void A00(C0AF c0af, C0a1 c0a1) {
        ArrayList arrayList = this.A00;
        Integer valueOf = Integer.valueOf(arrayList.size());
        arrayList.add(new C04420ab(c0af, c0a1));
        HashMap hashMap = this.A01;
        hashMap.put(c0af._propName, valueOf);
        hashMap.put(((C0JV) c0a1)._typePropertyName, valueOf);
    }
}
