package kotlin;

import android.graphics.Insets;
import androidx.annotation.NonNull;
import androidx.annotation.RequiresApi;

/* renamed from: X.06a, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C004906a {

    @NonNull
    public static final C004906a A04 = new C004906a(0, 0, 0, 0);
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C004906a c004906a = (C004906a) obj;
                if (this.A00 != c004906a.A00 || this.A01 != c004906a.A01 || this.A02 != c004906a.A02 || this.A03 != c004906a.A03) {
                }
            }
            return false;
        }
        return true;
    }

    @NonNull
    public static C004906a A00(int i, int i2, int i3, int i4) {
        return (i == 0 && i2 == 0 && i3 == 0 && i4 == 0) ? A04 : new C004906a(i, i2, i3, i4);
    }

    @NonNull
    @RequiresApi(api = 29)
    public static C004906a A01(@NonNull Insets insets) {
        return A00(insets.left, insets.top, insets.right, insets.bottom);
    }

    @NonNull
    @RequiresApi(api = 29)
    public final Insets A02() {
        return Insets.of(this.A01, this.A03, this.A02, this.A00);
    }

    public final int hashCode() {
        return (((((this.A01 * 31) + this.A03) * 31) + this.A02) * 31) + this.A00;
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("Insets{left=");
        A0j.append(this.A01);
        A0j.append(", top=");
        A0j.append(this.A03);
        A0j.append(", right=");
        A0j.append(this.A02);
        A0j.append(", bottom=");
        A0j.append(this.A00);
        return AnonymousClass001.A0c(A0j);
    }

    public C004906a(int i, int i2, int i3, int i4) {
        this.A01 = i;
        this.A03 = i2;
        this.A02 = i3;
        this.A00 = i4;
    }
}
