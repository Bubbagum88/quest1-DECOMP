package X;

import android.content.Context;
import android.net.Uri;
import java.util.Arrays;

/* renamed from: X.0nk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C15960nk {
    public boolean A00;
    public final double A01;
    public final Uri A02;
    public final C2A3 A03;
    public final String A04;

    public C15960nk(Context context, C2A3 c2a3, String str, double d, double d2) {
        Uri uriA01;
        this.A04 = str;
        this.A03 = c2a3;
        try {
            uriA01 = Uri.parse(str);
            if (uriA01.getScheme() == null) {
                this.A00 = true;
                uriA01 = C14860lV.A01(context, str);
            }
        } catch (NullPointerException unused) {
            this.A00 = true;
            uriA01 = C14860lV.A01(context, this.A04);
        }
        this.A02 = uriA01;
        this.A01 = d * d2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass().equals(obj.getClass())) {
                C15960nk c15960nk = (C15960nk) obj;
                if (Double.compare(c15960nk.A01, this.A01) != 0 || this.A00 != c15960nk.A00 || !this.A02.equals(c15960nk.A02) || !C12060fs.areEqual(this.A04, c15960nk.A04) || this.A03 != c15960nk.A03) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A02, this.A04, Double.valueOf(this.A01), Boolean.valueOf(this.A00), this.A03});
    }
}
