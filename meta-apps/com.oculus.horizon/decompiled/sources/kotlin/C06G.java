package kotlin;

import android.graphics.Insets;
import androidx.annotation.NonNull;
import androidx.annotation.RequiresApi;

/* renamed from: X.06G, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06G {

    @NonNull
    public static final C06G A04 = new C06G(0, 0, 0, 0);
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C06G c06g = (C06G) obj;
                if (this.A00 != c06g.A00 || this.A01 != c06g.A01 || this.A02 != c06g.A02 || this.A03 != c06g.A03) {
                }
            }
            return false;
        }
        return true;
    }

    @NonNull
    public static C06G A00(int i, int i2, int i3, int i4) {
        return (i == 0 && i2 == 0 && i3 == 0 && i4 == 0) ? A04 : new C06G(i, i2, i3, i4);
    }

    @NonNull
    @RequiresApi(api = 29)
    public final Insets A01() {
        return Insets.of(this.A01, this.A03, this.A02, this.A00);
    }

    public final int hashCode() {
        return (((((this.A01 * 31) + this.A03) * 31) + this.A02) * 31) + this.A00;
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("Insets{left=");
        sbA0f.append(this.A01);
        sbA0f.append(", top=");
        sbA0f.append(this.A03);
        sbA0f.append(", right=");
        sbA0f.append(this.A02);
        sbA0f.append(", bottom=");
        sbA0f.append(this.A00);
        return AnonymousClass000.A0X(sbA0f);
    }

    public C06G(int i, int i2, int i3, int i4) {
        this.A01 = i;
        this.A03 = i2;
        this.A02 = i3;
        this.A00 = i4;
    }
}
