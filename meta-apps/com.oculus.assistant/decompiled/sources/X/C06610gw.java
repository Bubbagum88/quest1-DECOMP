package X;

import java.util.Map;

/* renamed from: X.0gw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06610gw {
    public final Map A00;

    public final boolean equals(Object obj) {
        return this == obj || ((obj instanceof C06610gw) && C02940Rv.A0D(this.A00, ((C06610gw) obj).A00));
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("GuardrailsConfigSet(guardrailConfigs=");
        A0O.append(this.A00);
        return AnonymousClass000.A0J(A0O, ')');
    }

    public C06610gw(Map map) {
        this.A00 = map;
    }
}
