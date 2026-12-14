package X;

/* renamed from: X.0Zm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03980Zm {
    public int A00;
    public C0LL A01;
    public Class A02;
    public boolean A03;

    public final boolean equals(Object obj) {
        if (obj == null) {
            return false;
        }
        if (obj == this) {
            return true;
        }
        if (obj.getClass() != getClass()) {
            return false;
        }
        C03980Zm c03980Zm = (C03980Zm) obj;
        if (c03980Zm.A03 != this.A03) {
            return false;
        }
        Class cls = this.A02;
        return cls != null ? c03980Zm.A02 == cls : this.A01.equals(c03980Zm.A01);
    }

    public final int hashCode() {
        return this.A00;
    }

    public final String toString() {
        StringBuilder A0h;
        Class cls = this.A02;
        if (cls != null) {
            A0h = AnonymousClass000.A0h("{class: ");
            AnonymousClass000.A13(cls, A0h);
        } else {
            A0h = AnonymousClass000.A0h("{type: ");
            A0h.append(this.A01);
        }
        A0h.append(", typed? ");
        A0h.append(this.A03);
        return AnonymousClass000.A0P("}", A0h);
    }

    public C03980Zm(Class cls, boolean z) {
        this.A02 = cls;
        this.A01 = null;
        this.A03 = z;
        int hashCode = cls.getName().hashCode();
        this.A00 = z ? hashCode + 1 : hashCode;
    }

    public C03980Zm(C0LL c0ll, boolean z) {
        this.A01 = c0ll;
        this.A02 = null;
        this.A03 = z;
        int hashCode = c0ll.hashCode() - 1;
        this.A00 = z ? hashCode - 1 : hashCode;
    }
}
