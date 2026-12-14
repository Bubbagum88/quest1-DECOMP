package X;

import java.util.ArrayList;
import java.util.HashMap;

/* renamed from: X.1BX, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1BX {
    public final ArrayList A00 = AnonymousClass000.A0R();
    public final HashMap A01 = AnonymousClass000.A0T();

    public final void A00(C1A5 c1a5, C19J c19j) {
        ArrayList arrayList = this.A00;
        Integer valueOf = Integer.valueOf(arrayList.size());
        arrayList.add(new C1Cu(c1a5, c19j));
        HashMap hashMap = this.A01;
        hashMap.put(c1a5._propName, valueOf);
        hashMap.put(((C1AS) c19j)._typePropertyName, valueOf);
    }
}
