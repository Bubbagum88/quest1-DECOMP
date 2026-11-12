package kotlin;

import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.05F, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05F extends AnonymousClass085<C05F> {
    public final Map<String, AbstractC02430Th> A00;

    @Override // kotlin.AbstractC02430Th
    public final Iterator<AbstractC02430Th> A01() {
        return this.A00.values().iterator();
    }

    @Override // kotlin.AbstractC02430Th
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return this.A00.equals(((C05F) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // kotlin.AbstractC02430Th
    public final String toString() {
        Map<String, AbstractC02430Th> map = this.A00;
        StringBuilder sbA0V = AnonymousClass000.A0V((map.size() << 4) + 32);
        sbA0V.append("{");
        Iterator itA0g = AnonymousClass000.A0g(map);
        int i = 0;
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            if (i > 0) {
                sbA0V.append(",");
            }
            i++;
            String str = (String) entryA0h.getKey();
            sbA0V.append('\"');
            C001800p.A00(str, sbA0V);
            sbA0V.append('\"');
            sbA0V.append(':');
            sbA0V.append(((AbstractC02430Th) entryA0h.getValue()).toString());
        }
        return AnonymousClass000.A0Q("}", sbA0V);
    }

    public C05F(C0T4 c0t4) {
        super(c0t4);
        this.A00 = new LinkedHashMap();
    }
}
