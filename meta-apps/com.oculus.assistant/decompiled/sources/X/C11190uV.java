package X;

import androidx.recyclerview.widget.RecyclerView;
import java.util.Locale;

/* renamed from: X.0uV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11190uV implements Comparable {
    public final float A00;
    public final String A01;

    public final boolean equals(Object obj) {
        if (obj == null || !(obj instanceof C11190uV)) {
            return false;
        }
        C11190uV c11190uV = (C11190uV) obj;
        return c11190uV.A00 == this.A00 && c11190uV.A01.compareTo(this.A01) == 0;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Object obj) {
        float f = this.A00 - ((C11190uV) obj).A00;
        if (f < RecyclerView.DECELERATION_RATE) {
            return -1;
        }
        return AnonymousClass000.A0j((f > RecyclerView.DECELERATION_RATE ? 1 : (f == RecyclerView.DECELERATION_RATE ? 0 : -1))) ? 1 : 0;
    }

    public final String toString() {
        return String.format(Locale.US, "%s", this.A01);
    }

    public C11190uV(Integer num, String str, float f) {
        this.A01 = str;
        this.A00 = f;
    }

    public final int hashCode() {
        StringBuilder A0L = AnonymousClass000.A0L();
        A0L.append(this.A01);
        A0L.append(this.A00);
        return A0L.toString().hashCode();
    }

    public C11190uV(String str, float f) {
        this.A01 = str;
        this.A00 = f;
    }
}
