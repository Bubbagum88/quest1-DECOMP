package X;

import android.view.DisplayCutout;

/* renamed from: X.24m, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C430124m {
    public final DisplayCutout A00;

    public C430124m(DisplayCutout displayCutout) {
        this.A00 = displayCutout;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return AbstractC006402v.A00(this.A00, ((C430124m) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("DisplayCutoutCompat{");
        sbA0o.append(this.A00);
        return AnonymousClass002.A0t(sbA0o);
    }
}
