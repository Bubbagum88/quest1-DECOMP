package androidx.core.graphics;

import X.AnonymousClass000;
import X.AnonymousClass001;
import android.graphics.Rect;

/* loaded from: classes.dex */
public final class Insets {
    public static final Insets NONE = new Insets(0, 0, 0, 0);
    public final int bottom;
    public final int left;
    public final int right;
    public final int top;

    public boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                Insets insets = (Insets) obj;
                if (this.bottom != insets.bottom || this.left != insets.left || this.right != insets.right || this.top != insets.top) {
                }
            }
            return false;
        }
        return true;
    }

    public static Insets add(Insets insets, Insets insets2) {
        return of(insets.left + insets2.left, insets.top + insets2.top, insets.right + insets2.right, insets.bottom + insets2.bottom);
    }

    public static Insets of(int i, int i2, int i3, int i4) {
        return (i == 0 && i2 == 0 && i3 == 0 && i4 == 0) ? NONE : new Insets(i, i2, i3, i4);
    }

    public static Insets subtract(Insets insets, Insets insets2) {
        return of(insets.left - insets2.left, insets.top - insets2.top, insets.right - insets2.right, insets.bottom - insets2.bottom);
    }

    public static Insets toCompatInsets(android.graphics.Insets insets) {
        return of(insets.left, insets.top, insets.right, insets.bottom);
    }

    public int hashCode() {
        return (((((this.left * 31) + this.top) * 31) + this.right) * 31) + this.bottom;
    }

    public android.graphics.Insets toPlatformInsets() {
        return android.graphics.Insets.of(this.left, this.top, this.right, this.bottom);
    }

    public String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("Insets{left=");
        A0o.append(this.left);
        A0o.append(", top=");
        A0o.append(this.top);
        A0o.append(", right=");
        A0o.append(this.right);
        A0o.append(", bottom=");
        A0o.append(this.bottom);
        return AnonymousClass000.A0l(A0o, '}');
    }

    public Insets(int i, int i2, int i3, int i4) {
        this.left = i;
        this.top = i2;
        this.right = i3;
        this.bottom = i4;
    }

    public static Insets max(Insets insets, Insets insets2) {
        return AnonymousClass001.A0Z(insets, insets2);
    }

    public static Insets min(Insets insets, Insets insets2) {
        return AnonymousClass001.A0a(insets, insets2);
    }

    public static Insets wrap(android.graphics.Insets insets) {
        return toCompatInsets(insets);
    }

    public static Insets of(Rect rect) {
        return of(rect.left, rect.top, rect.right, rect.bottom);
    }
}
