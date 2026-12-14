package X;

/* renamed from: X.1BY, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1BY {
    public int A00;
    public C1AR A01;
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
        C1BY c1by = (C1BY) obj;
        if (c1by.A03 != this.A03) {
            return false;
        }
        Class cls = this.A02;
        return cls != null ? c1by.A02 == cls : this.A01.equals(c1by.A01);
    }

    public final String toString() {
        StringBuilder A0O;
        Class cls = this.A02;
        if (cls != null) {
            A0O = AnonymousClass000.A0O("{class: ");
            C0S9.A19(cls, A0O);
        } else {
            A0O = AnonymousClass000.A0O("{type: ");
            A0O.append(this.A01);
        }
        A0O.append(", typed? ");
        A0O.append(this.A03);
        return AnonymousClass000.A0G("}", A0O);
    }

    public C1BY(Class cls, boolean z) {
        this.A02 = cls;
        this.A01 = null;
        this.A03 = z;
        int hashCode = cls.getName().hashCode();
        this.A00 = z ? hashCode + 1 : hashCode;
    }

    public final int hashCode() {
        return this.A00;
    }

    public C1BY(C1AR c1ar, boolean z) {
        this.A01 = c1ar;
        this.A02 = null;
        this.A03 = z;
        int hashCode = c1ar.hashCode() - 1;
        this.A00 = z ? hashCode - 1 : hashCode;
    }
}
