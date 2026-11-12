package X;

import java.lang.ref.WeakReference;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;

/* renamed from: X.0eR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C11240eR {
    public final C11250eS A00;
    public final C06050Pd<EnumC11260eT> A01;
    public final WeakReference<C11250eS> A02;
    public final Map<InterfaceC11270eU, C2O1<EnumC11260eT, C2RN>> A03;

    public C11240eR(C11250eS c11250eS, boolean z) {
        this.A02 = z ? new WeakReference<>(c11250eS) : null;
        this.A00 = z ? null : c11250eS;
        this.A01 = new C06050Pd<>(EnumC11260eT.A03);
        this.A03 = new LinkedHashMap();
    }

    public final void A00(InterfaceC11270eU interfaceC11270eU) {
        C11250eS c11250eS;
        WeakReference<C11250eS> weakReference = this.A02;
        if ((weakReference == null || (c11250eS = weakReference.get()) == null) && (c11250eS = this.A00) == null) {
            return;
        }
        A01(interfaceC11270eU);
        C14540ks c14540ks = new C14540ks(interfaceC11270eU, 32);
        this.A03.put(interfaceC11270eU, c14540ks);
        this.A01.A01(c11250eS, c14540ks);
    }

    public final void A01(InterfaceC11270eU interfaceC11270eU) {
        C11250eS c11250eS;
        C2O1<EnumC11260eT, C2RN> c2o1Remove;
        List<C2O1<EnumC11260eT, C2RN>> list;
        WeakReference<C11250eS> weakReference = this.A02;
        if (((weakReference == null || (c11250eS = weakReference.get()) == null) && (c11250eS = this.A00) == null) || (c2o1Remove = this.A03.remove(interfaceC11270eU)) == null || (list = this.A01.A01.get(c11250eS)) == null) {
            return;
        }
        list.remove(c2o1Remove);
    }
}
