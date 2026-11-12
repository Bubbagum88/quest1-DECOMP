package X;

import android.net.Uri;

/* renamed from: X.1fD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C31511fD {
    public final Uri A00;
    public final boolean A01;

    public C31511fD(boolean z, Uri uri) {
        this.A00 = uri;
        this.A01 = z;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (getClass().equals(AnonymousClass002.A0e(obj))) {
                C12060fs.A0Y(obj, "null cannot be cast to non-null type androidx.work.Constraints.ContentUriTrigger");
                C31511fD c31511fD = (C31511fD) obj;
                if (!this.A00.equals(c31511fD.A00) || this.A01 != c31511fD.A01) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A05(this.A00) + AnonymousClass002.A01(this.A01 ? 1 : 0);
    }
}
