package X;

import java.util.List;
import java.util.Map;

/* renamed from: X.1Qb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26831Qb extends AbstractC26911Qj {
    public final String A00;
    public final List<String> A01;
    public final Map<String, AbstractC26911Qj> A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<Ljava/lang/String;+LX/1Qj;>;Ljava/util/List<Ljava/lang/String;>;Ljava/lang/String;ZLjava/lang/String;)V */
    public C26831Qb(String str, String str2, List list, Map map, boolean z) {
        super(z, str2);
        C12060fs.A0T(map, list);
        this.A02 = map;
        this.A01 = list;
        this.A00 = str;
    }

    @Override // X.AbstractC26911Qj
    public final boolean equals(Object obj) {
        if (!super.equals(obj) || !(obj instanceof C26831Qb)) {
            return false;
        }
        C26831Qb c26831Qb = (C26831Qb) obj;
        return this.A02.equals(c26831Qb.A02) && this.A01.equals(c26831Qb.A01) && C12060fs.areEqual(this.A00, c26831Qb.A00);
    }

    @Override // X.AbstractC26911Qj
    public final int hashCode() {
        int iA06 = AnonymousClass000.A06(this.A01, AnonymousClass001.A0C(this.A02, super.hashCode() * 31));
        String str = this.A00;
        return str != null ? AnonymousClass001.A0F(str, iA06 * 31) : iA06;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AppFunctionObjectTypeMetadata(properties=");
        sbA0o.append(this.A02);
        sbA0o.append(", required=");
        sbA0o.append(this.A01);
        sbA0o.append(", qualifiedName=");
        sbA0o.append(this.A00);
        sbA0o.append(", isNullable=");
        sbA0o.append(super.A01);
        sbA0o.append(",description=");
        return AnonymousClass003.A0d(super.A00, sbA0o);
    }
}
