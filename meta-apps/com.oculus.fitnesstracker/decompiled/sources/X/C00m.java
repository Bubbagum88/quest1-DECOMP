package X;

import android.content.Context;
import android.net.Uri;
import java.util.Arrays;

/* renamed from: X.00m, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00m {
    public double A00;
    public Uri A01;
    public String A02;
    public boolean A03;

    private Uri A00(Context context) {
        this.A03 = true;
        int A01 = C007909f.A00().A01(context, this.A02);
        return A01 > 0 ? new Uri.Builder().scheme("res").path(String.valueOf(A01)).build() : Uri.EMPTY;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C00m c00m = (C00m) obj;
            if (Double.compare(c00m.A00, this.A00) != 0 || this.A03 != c00m.A03 || !C002304n.A00(this.A01, c00m.A01) || !C002304n.A00(this.A02, c00m.A02)) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A01, this.A02, Double.valueOf(this.A00), Boolean.valueOf(this.A03)});
    }

    public C00m(Context context, String str, double d, double d2) {
        Uri A00;
        this.A02 = str;
        this.A00 = d * d2;
        try {
            A00 = Uri.parse(str);
            if (A00.getScheme() == null) {
                A00 = A00(context);
            }
        } catch (Exception unused) {
            A00 = A00(context);
        }
        this.A01 = A00;
    }
}
