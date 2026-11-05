package kotlin;

import java.util.Iterator;
import java.util.Map;

/* renamed from: X.2TQ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2TQ extends C2TT<C2TQ> {
    public final Map<String, C2TS> A00;

    @Override // kotlin.C2TS
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return this.A00.equals(((C2TQ) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // kotlin.C2TS
    public final String toString() {
        Map<String, C2TS> map = this.A00;
        StringBuilder sbA0c = AnonymousClass000.A0c((map.size() << 4) + 32);
        sbA0c.append("{");
        Iterator itA0n = AnonymousClass000.A0n(map);
        int i = 0;
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            if (i > 0) {
                sbA0c.append(",");
            }
            i++;
            String strA0a = AnonymousClass000.A0a(entryA0p);
            sbA0c.append('\"');
            C05260h1.A00(strA0a, sbA0c);
            sbA0c.append('\"');
            sbA0c.append(':');
            sbA0c.append(((C2TS) entryA0p.getValue()).toString());
        }
        return AnonymousClass000.A0U("}", sbA0c);
    }

    public C2TQ(C2Ta c2Ta) {
        super(c2Ta);
        this.A00 = C08540qd.A0r();
    }
}
