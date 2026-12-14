package X;

import java.util.Arrays;

/* renamed from: X.0rS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10860rS {
    public static final C10860rS A02 = new C10860rS(false);
    public static final C10860rS A03 = new C10860rS(true);
    public final int A00 = -1;
    public final boolean A01;

    public C10860rS(boolean z) {
        this.A01 = z;
    }

    public final boolean equals(Object obj) {
        if (obj != this) {
            return (obj instanceof C10860rS) && this.A01 == ((C10860rS) obj).A01;
        }
        return true;
    }

    public final int hashCode() {
        Boolean valueOf = Boolean.valueOf(this.A01);
        return ((AnonymousClass000.A05(-1) + 31) * 31) + (valueOf != null ? valueOf.hashCode() : 0);
    }

    public final String toString() {
        String format = String.format(null, "%d defer:%b", Arrays.copyOf(new Object[]{-1, Boolean.valueOf(this.A01)}, 2));
        C0U5.A01(format);
        return format;
    }
}
