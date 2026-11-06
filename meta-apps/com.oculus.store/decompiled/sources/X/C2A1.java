package X;

import java.util.List;

/* renamed from: X.2A1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2A1 implements InterfaceC39391ta {
    public final List A00;

    public C2A1(List list) {
        if (!(!list.isEmpty())) {
            throw AnonymousClass002.A0f("List of suppliers is empty!");
        }
        this.A00 = list;
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof C2A1) {
            return C2BI.A00(this.A00, ((C2A1) obj).A00);
        }
        return false;
    }

    @Override // X.InterfaceC39391ta
    public final /* bridge */ /* synthetic */ Object get() {
        return new C29N(this);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        C28F c28f = new C28F(AnonymousClass000.A0g(this));
        C28F.A00(c28f, this.A00, "list");
        return c28f.toString();
    }
}
