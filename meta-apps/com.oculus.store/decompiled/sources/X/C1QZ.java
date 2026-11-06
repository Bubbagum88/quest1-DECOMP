package X;

import java.util.Set;

/* renamed from: X.1QZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1QZ extends AbstractC26911Qj {
    public final Set<Integer> A00;

    /* JADX WARN: Incorrect types in method signature: (ZLjava/lang/String;Ljava/util/Set<Ljava/lang/Integer;>;)V */
    public C1QZ(String str, Set set, boolean z) {
        super(z, str);
        this.A00 = set;
        if (set != null && set.isEmpty()) {
            throw AnonymousClass000.A0V("If specified, enumValues cannot be empty.");
        }
    }

    @Override // X.AbstractC26911Qj
    public final boolean equals(Object obj) {
        return this == obj || ((obj instanceof C1QZ) && super.equals(obj) && C12060fs.areEqual(this.A00, ((C1QZ) obj).A00));
    }

    @Override // X.AbstractC26911Qj
    public final int hashCode() {
        return AnonymousClass002.A0C(Boolean.valueOf(this.A01), super.A00, this.A00);
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AppFunctionIntTypeMetadata(isNullable=");
        sbA0o.append(this.A01);
        sbA0o.append(", description=");
        sbA0o.append(super.A00);
        sbA0o.append(", enumValues=");
        return AnonymousClass003.A0X(this.A00, sbA0o);
    }
}
