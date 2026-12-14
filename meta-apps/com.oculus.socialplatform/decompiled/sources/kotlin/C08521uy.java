package kotlin;

/* renamed from: X.1uy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08521uy {
    public int A00;
    public C0qE A01;
    public Class<?> A02;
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
        C08521uy c08521uy = (C08521uy) obj;
        if (c08521uy.A03 != this.A03) {
            return false;
        }
        Class<?> cls = this.A02;
        return cls != null ? c08521uy.A02 == cls : this.A01.equals(c08521uy.A01);
    }

    public final int hashCode() {
        return this.A00;
    }

    public final String toString() {
        StringBuilder A0j;
        Class<?> cls = this.A02;
        if (cls != null) {
            A0j = AnonymousClass001.A0j("{class: ");
            AnonymousClass001.A1C(cls, A0j);
        } else {
            A0j = AnonymousClass001.A0j("{type: ");
            A0j.append(this.A01);
        }
        A0j.append(", typed? ");
        A0j.append(this.A03);
        return AnonymousClass001.A0Z("}", A0j);
    }

    public C08521uy(Class<?> cls, boolean z) {
        this.A02 = cls;
        this.A01 = null;
        this.A03 = z;
        int hashCode = cls.getName().hashCode();
        this.A00 = z ? hashCode + 1 : hashCode;
    }

    public C08521uy(C0qE c0qE, boolean z) {
        this.A01 = c0qE;
        this.A02 = null;
        this.A03 = z;
        int hashCode = c0qE.hashCode() - 1;
        this.A00 = z ? hashCode - 1 : hashCode;
    }
}
