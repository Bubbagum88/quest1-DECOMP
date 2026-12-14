package X;

import java.util.ArrayList;
import java.util.HashMap;

/* renamed from: X.1HC, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1HC {
    public final ArrayList A00 = AnonymousClass000.A0v();
    public final HashMap A01 = AnonymousClass001.A11();

    public final void A00(C1Gr c1Gr, AbstractC02621Fy abstractC02621Fy) {
        ArrayList arrayList = this.A00;
        Integer valueOf = Integer.valueOf(arrayList.size());
        arrayList.add(new C1HG(c1Gr, abstractC02621Fy));
        HashMap hashMap = this.A01;
        hashMap.put(c1Gr._propName, valueOf);
        hashMap.put(((AbstractC02761Hf) abstractC02621Fy)._typePropertyName, valueOf);
    }
}
