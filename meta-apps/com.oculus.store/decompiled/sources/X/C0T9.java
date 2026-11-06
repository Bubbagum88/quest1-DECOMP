package X;

import android.text.TextUtils;

/* renamed from: X.0T9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0T9 {
    public final String A00;
    public final boolean A01;
    public final boolean A02;

    public C0T9(String str, boolean z, boolean z2) {
        this.A00 = str;
        this.A01 = z;
        this.A02 = z2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && obj.getClass() == C0T9.class) {
                C0T9 c0t9 = (C0T9) obj;
                if (!TextUtils.equals(this.A00, c0t9.A00) || this.A01 != c0t9.A01 || this.A02 != c0t9.A02) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return ((((this.A00.hashCode() + 31) * 31) + (this.A01 ? 1231 : 1237)) * 31) + (this.A02 ? 1231 : 1237);
    }
}
