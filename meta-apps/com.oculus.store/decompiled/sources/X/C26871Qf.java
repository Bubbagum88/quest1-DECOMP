package X;

import java.util.Set;

/* renamed from: X.1Qf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26871Qf extends AbstractC26911Qj {
    public final Set<String> A00;

    /* JADX WARN: Incorrect types in method signature: (ZLjava/lang/String;Ljava/util/Set<Ljava/lang/String;>;)V */
    public C26871Qf(String str, Set set, boolean z) {
        super(z, str);
        this.A00 = set;
        if (set != null && set.isEmpty()) {
            throw AnonymousClass000.A0V("If specified, enumValues cannot be empty.");
        }
    }

    @Override // X.AbstractC26911Qj
    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof C26871Qf) {
            return super.equals(obj);
        }
        return false;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AppFunctionStringTypeMetadata(isNullable=");
        AbstractC26911Qj.A00(this, sbA0o);
        return sbA0o.toString();
    }
}
