package kotlin;

import androidx.annotation.NonNull;

/* renamed from: X.6B, reason: invalid class name */
/* loaded from: classes.dex */
public final class C6B {

    @NonNull
    public static final C6B A04 = new C6B(0, 0, 0, 0);
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C6B c6b = (C6B) obj;
                if (this.A00 != c6b.A00 || this.A01 != c6b.A01 || this.A02 != c6b.A02 || this.A03 != c6b.A03) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (((((this.A01 * 31) + this.A03) * 31) + this.A02) * 31) + this.A00;
    }

    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("Insets{left=");
        A0N.append(this.A01);
        A0N.append(", top=");
        A0N.append(this.A03);
        A0N.append(", right=");
        A0N.append(this.A02);
        A0N.append(", bottom=");
        A0N.append(this.A00);
        return AnonymousClass00.A0H(A0N);
    }

    public C6B(int i, int i2, int i3, int i4) {
        this.A01 = i;
        this.A03 = i2;
        this.A02 = i3;
        this.A00 = i4;
    }
}
