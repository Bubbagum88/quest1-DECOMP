package X;

/* renamed from: X.1Qh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26891Qh extends AbstractC26911Qj {
    public final String A00;

    public C26891Qh(String str, String str2, boolean z) {
        super(z, str2);
        this.A00 = str;
    }

    @Override // X.AbstractC26911Qj
    public final boolean equals(Object obj) {
        if (super.equals(obj) && (obj instanceof C26891Qh)) {
            return this.A00.equals(((C26891Qh) obj).A00);
        }
        return false;
    }

    @Override // X.AbstractC26911Qj
    public final int hashCode() {
        return AnonymousClass001.A0F(this.A00, super.hashCode() * 31);
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AppFunctionReferenceTypeMetadata(referenceDataType=");
        sbA0o.append(this.A00);
        sbA0o.append(", isNullable=");
        sbA0o.append(this.A01);
        sbA0o.append(",description=");
        return AnonymousClass003.A0d(super.A00, sbA0o);
    }
}
