package X;

import java.util.ArrayList;
import java.util.List;

/* renamed from: X.1Dj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C24671Dj {
    public final List<InterfaceC24751Dw> A00 = new ArrayList();

    public final C1E1 A00() {
        List<InterfaceC24751Dw> list = this.A00;
        if (list.isEmpty()) {
            return null;
        }
        return (C1E1) list.get(list.size() - 1);
    }

    public final void A01() {
        List<InterfaceC24751Dw> list = this.A00;
        if (!(!list.isEmpty())) {
            throw new IllegalStateException();
        }
        list.remove(list.size() - 1);
    }
}
