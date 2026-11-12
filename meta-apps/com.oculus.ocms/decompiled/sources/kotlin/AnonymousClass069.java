package kotlin;

import androidx.annotation.NonNull;

/* renamed from: X.069, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass069 {

    @NonNull
    public static final AnonymousClass069 A04 = new AnonymousClass069(0, 0, 0, 0);
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                AnonymousClass069 anonymousClass069 = (AnonymousClass069) obj;
                if (this.A00 != anonymousClass069.A00 || this.A01 != anonymousClass069.A01 || this.A02 != anonymousClass069.A02 || this.A03 != anonymousClass069.A03) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (((((this.A01 * 31) + this.A03) * 31) + this.A02) * 31) + this.A00;
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Insets{left=");
        sbA0Y.append(this.A01);
        sbA0Y.append(", top=");
        sbA0Y.append(this.A03);
        sbA0Y.append(", right=");
        sbA0Y.append(this.A02);
        sbA0Y.append(", bottom=");
        sbA0Y.append(this.A00);
        return AnonymousClass000.A0S(sbA0Y, '}');
    }

    public AnonymousClass069(int i, int i2, int i3, int i4) {
        this.A01 = i;
        this.A03 = i2;
        this.A02 = i3;
        this.A00 = i4;
    }
}
