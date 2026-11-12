package X;

/* renamed from: X.2fZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C52262fZ implements InterfaceC29451bS {
    public final int $t;
    public final Object A00;
    public final Object A01;

    public C52262fZ(AbstractC29341bG abstractC29341bG, Class cls, int i) {
        this.$t = i;
        this.A00 = cls;
        this.A01 = abstractC29341bG;
    }

    @Override // X.InterfaceC29451bS
    public final <T> AbstractC29341bG<T> A37(C28991ah c28991ah, C29281bA<T> c29281bA) {
        if (this.$t == 0) {
            if (c29281bA.A01 == this.A00) {
                return (AbstractC29341bG) this.A01;
            }
            return null;
        }
        Class<? super T> cls = c29281bA.A01;
        if (((Class) this.A00).isAssignableFrom(cls)) {
            return new C29251b7(this, cls);
        }
        return null;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o(this.$t != 0 ? "Factory[typeHierarchy=" : "Factory[type=");
        AnonymousClass001.A18((Class) this.A00, sbA0o);
        sbA0o.append(",adapter=");
        sbA0o.append(this.A01);
        return AnonymousClass002.A0s(sbA0o);
    }
}
