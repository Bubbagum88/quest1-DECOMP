package X;

import android.content.res.Resources;

/* renamed from: X.1a6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C28641a6 {
    public final Resources.Theme A00;
    public final Resources A01;

    public C28641a6(Resources.Theme theme, Resources resources) {
        this.A01 = resources;
        this.A00 = theme;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C28641a6 c28641a6 = (C28641a6) obj;
                if (!this.A01.equals(c28641a6.A01) || !AbstractC006402v.A00(this.A00, c28641a6.A00)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0D(this.A01, this.A00);
    }
}
