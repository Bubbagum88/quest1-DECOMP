package X;

import java.util.Arrays;

/* renamed from: X.13l, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C145813l {
    public static final C14B A02 = new C145713k(new C146413r());
    public final int A00;
    public final int A01;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C145813l) {
                C145813l c145813l = (C145813l) obj;
                if (this.A00 != c145813l.A00 || this.A01 != c145813l.A01) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (this.A00 * 31) + this.A01;
    }

    public final String toString() {
        int i = this.A00;
        String valueOf = i == Integer.MAX_VALUE ? "" : String.valueOf(i);
        int i2 = this.A01;
        String format = String.format(null, "%s-%s", Arrays.copyOf(new Object[]{valueOf, i2 == Integer.MAX_VALUE ? "" : String.valueOf(i2)}, 2));
        C0U5.A01(format);
        return format;
    }

    public C145813l(int i, int i2) {
        this.A00 = i;
        this.A01 = i2;
    }
}
