package X;

import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import kotlin.text.Typography;

/* renamed from: X.1DR, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1DR extends C1DJ {
    public final Map A00;

    @Override // X.C0eG
    public final Iterator A03() {
        return C02000zV.A0v(this.A00);
    }

    @Override // X.C0eG
    public final Integer A04() {
        return AnonymousClass006.A08;
    }

    public final void A07(Integer num) {
        Map map = this.A00;
        if (num == null) {
            map.put("priority_diff", C1DS.A00);
        } else {
            int intValue = num.intValue();
            map.put("priority_diff", (intValue > 10 || intValue < -1) ? new C1DV(intValue) : C1DV.A01[intValue - (-1)]);
        }
    }

    @Override // X.C0eG
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return this.A00.equals(((C1DR) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // X.C0eG
    public final String toString() {
        Map map = this.A00;
        StringBuilder A0V = AnonymousClass003.A0V((map.size() << 4) + 32);
        A0V.append("{");
        Iterator A12 = AnonymousClass000.A12(map);
        int i = 0;
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            if (i > 0) {
                A0V.append(",");
            }
            i++;
            String A0T = AnonymousClass003.A0T(A17);
            A0V.append(Typography.quote);
            C01640vo.A00(A0T, A0V);
            A0V.append(Typography.quote);
            A0V.append(':');
            AnonymousClass002.A1H(A17.getValue(), A0V);
        }
        return AnonymousClass000.A0k("}", A0V);
    }

    public C1DR(C1DN c1dn) {
        super(c1dn);
        this.A00 = new LinkedHashMap();
    }
}
