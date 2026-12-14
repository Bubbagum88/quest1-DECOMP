package X;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.impl.UnwrappingBeanSerializer;

/* renamed from: X.1AN, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1AN extends C19u {
    public final C1ED A00;

    public C1AN(AnonymousClass162 anonymousClass162, C1AN c1an, C1ED c1ed) {
        super(anonymousClass162, c1an);
        this.A00 = c1ed;
    }

    @Override // X.C19u
    public final void A05(JsonSerializer jsonSerializer) {
        super.A05(jsonSerializer);
        JsonSerializer jsonSerializer2 = this.A02;
        if (jsonSerializer2 != null) {
            C1ED c1ed = this.A00;
            if (jsonSerializer2 instanceof UnwrappingBeanSerializer) {
                c1ed = new C14081Ch(c1ed, ((UnwrappingBeanSerializer) jsonSerializer2).A00);
            }
            this.A02 = jsonSerializer2.A06(c1ed);
        }
    }

    public C1AN(C19u c19u, C1ED c1ed) {
        super(c19u.A06, c19u);
        this.A00 = c1ed;
    }
}
