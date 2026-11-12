package X;

/* renamed from: X.1b5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29231b5 implements InterfaceC29451bS {
    public final /* synthetic */ AbstractC29341bG A00;
    public final /* synthetic */ Class A01;
    public final /* synthetic */ Class A02;

    public C29231b5(AbstractC29341bG abstractC29341bG, Class cls, Class cls2) {
        this.A02 = cls;
        this.A01 = cls2;
        this.A00 = abstractC29341bG;
    }

    @Override // X.InterfaceC29451bS
    public final <T> AbstractC29341bG<T> A37(C28991ah c28991ah, C29281bA<T> c29281bA) {
        Class<? super T> cls = c29281bA.A01;
        if (cls == this.A02 || cls == this.A01) {
            return this.A00;
        }
        return null;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("Factory[type=");
        AnonymousClass001.A18(this.A01, sbA0o);
        sbA0o.append("+");
        AnonymousClass001.A18(this.A02, sbA0o);
        sbA0o.append(",adapter=");
        sbA0o.append(this.A00);
        return AnonymousClass002.A0s(sbA0o);
    }
}
