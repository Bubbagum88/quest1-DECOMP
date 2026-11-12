package X;

/* renamed from: X.1Qg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26881Qg extends AbstractC26911Qj {
    public final AbstractC26911Qj A00;

    public C26881Qg(AbstractC26911Qj abstractC26911Qj, String str, boolean z) {
        super(z, str);
        this.A00 = abstractC26911Qj;
    }

    @Override // X.AbstractC26911Qj
    public final boolean equals(Object obj) {
        if (super.equals(obj) && (obj instanceof C26881Qg)) {
            return this.A00.equals(((C26881Qg) obj).A00);
        }
        return false;
    }

    @Override // X.AbstractC26911Qj
    public final int hashCode() {
        return AnonymousClass000.A06(this.A00, super.hashCode() * 31);
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AppFunctionArrayTypeMetadataDocument(itemType=");
        sbA0o.append(this.A00);
        sbA0o.append(", isNullable=");
        sbA0o.append(this.A01);
        sbA0o.append(",description=");
        return AnonymousClass003.A0d(super.A00, sbA0o);
    }
}
