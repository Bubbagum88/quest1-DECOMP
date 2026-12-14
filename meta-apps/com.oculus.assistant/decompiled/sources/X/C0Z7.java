package X;

/* renamed from: X.0Z7, reason: invalid class name */
/* loaded from: classes2.dex */
public class C0Z7 {
    public boolean A00;
    public boolean A01;
    public boolean A02;
    public boolean A03;
    public String A04;

    public C0Z7() {
        this(null, false, false, false, false);
    }

    public final int A00() {
        if (this instanceof C0ZK) {
            C0ZK c0zk = (C0ZK) this;
            if (C0bF.A04()) {
                return 3;
            }
            return c0zk.A00;
        }
        if (this.A02 || !this.A01 || this.A00 || !this.A03) {
            return this.A02 ^ true ? 3 : 1;
        }
        return 2;
    }

    public final boolean A01() {
        return this instanceof C0ZK ? ((C0ZK) this).A01 : this.A02 || !this.A00;
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("Shell state: packageName=");
        A0O.append(this.A04);
        A0O.append(", isShell=");
        A0O.append(this.A02);
        A0O.append(", isSysPackage=");
        A0O.append(this.A03);
        A0O.append(", hasFocus=");
        A0O.append(this.A00);
        A0O.append(", isFocusAware=");
        A0O.append(this.A01);
        return A0O.toString();
    }

    public C0Z7(String str, boolean z, boolean z2, boolean z3, boolean z4) {
        this.A04 = str;
        this.A02 = z;
        this.A03 = z2;
        this.A00 = z3;
        this.A01 = z4;
    }
}
