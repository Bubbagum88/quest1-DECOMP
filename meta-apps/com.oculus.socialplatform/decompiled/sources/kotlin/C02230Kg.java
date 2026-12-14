package kotlin;

import java.util.Collections;
import java.util.List;
import java.util.Set;
import java.util.WeakHashMap;

/* renamed from: X.0Kg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02230Kg {
    public boolean A00;
    public final Set<InterfaceC02350Kt> A02 = Collections.newSetFromMap(new WeakHashMap());
    public final List<InterfaceC02350Kt> A01 = AnonymousClass001.A0m();

    public final String toString() {
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(super.toString());
        A0g.append("{numRequests=");
        A0g.append(this.A02.size());
        A0g.append(", isPaused=");
        A0g.append(this.A00);
        return AnonymousClass001.A0Z("}", A0g);
    }
}
