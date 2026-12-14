package X;

/* renamed from: X.0sD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11270sD extends AbstractC11280sE {
    public final void finalize() {
        try {
            synchronized (this) {
                if (!this.A00) {
                    C11290sF c11290sF = this.A02;
                    Object A01 = c11290sF.A01();
                    C0GF.A09("DefaultCloseableReference", "Finalized without closing: %x %x (type = %s)", C06920gn.A0Q(this), C06920gn.A0Q(c11290sF), A01 == null ? null : AnonymousClass000.A0K(A01));
                    this.A01.A76(c11290sF, this.A03);
                    close();
                }
            }
        } finally {
            super.finalize();
        }
    }

    @Override // X.AbstractC11280sE
    public final /* bridge */ /* synthetic */ Object clone() {
        return A04();
    }

    public C11270sD(InterfaceC11310sH interfaceC11310sH, C11290sF c11290sF, Throwable th) {
        super(interfaceC11310sH, c11290sF, th);
    }

    public C11270sD(InterfaceC11310sH interfaceC11310sH, InterfaceC11340sK interfaceC11340sK, Object obj) {
        super(interfaceC11310sH, interfaceC11340sK, obj);
    }
}
