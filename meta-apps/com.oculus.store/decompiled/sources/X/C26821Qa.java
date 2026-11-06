package X;

import java.util.List;

/* renamed from: X.1Qa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26821Qa extends AbstractC26911Qj {
    public final List<AbstractC26911Qj> A00;
    public final String A01;

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<+LX/1Qj;>;Ljava/lang/String;ZLjava/lang/String;)V */
    public C26821Qa(String str, String str2, List list, boolean z) {
        super(z, str2);
        this.A00 = list;
        this.A01 = str;
    }

    @Override // X.AbstractC26911Qj
    public final boolean equals(Object obj) {
        if (!super.equals(obj) || !(obj instanceof C26821Qa)) {
            return false;
        }
        C26821Qa c26821Qa = (C26821Qa) obj;
        if (this.A01.equals(c26821Qa.A01)) {
            return this.A00.equals(c26821Qa.A00);
        }
        return false;
    }

    @Override // X.AbstractC26911Qj
    public final int hashCode() {
        return AnonymousClass001.A0F(this.A01, AnonymousClass001.A0C(this.A00, super.hashCode() * 31));
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AppFunctionOneOfTypeMetadata(matchOneOf=");
        sbA0o.append(this.A00);
        sbA0o.append(", isNullable=");
        AbstractC26911Qj.A00(this, sbA0o);
        return sbA0o.toString();
    }
}
