package X;

import androidx.media3.common.util.Util;

/* renamed from: X.0T6, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0T6 {
    public final String A00;
    public final String A01;

    public C0T6(String str, String str2) {
        this.A00 = Util.A0L(str);
        this.A01 = str2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C0T6 c0t6 = (C0T6) obj;
                if (!AbstractC006402v.A00(this.A00, c0t6.A00) || !AbstractC006402v.A00(this.A01, c0t6.A01)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A07(this.A01) + AnonymousClass002.A0G(this.A00);
    }
}
