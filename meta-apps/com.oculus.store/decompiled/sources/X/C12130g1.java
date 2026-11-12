package X;

import java.util.Arrays;
import java.util.regex.Pattern;

/* renamed from: X.0g1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12130g1 {
    public static final InterfaceC16980pn<Pattern> A02 = new C36021nD(new C16310oR(7));
    public final int A00;
    public final int A01;

    public C12130g1(int i, int i2) {
        this.A00 = i;
        this.A01 = i2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (getClass().equals(AnonymousClass002.A0e(obj))) {
                C12060fs.A0Y(obj, "null cannot be cast to non-null type com.facebook.imagepipeline.common.BytesRange");
                C12130g1 c12130g1 = (C12130g1) obj;
                if (this.A00 != c12130g1.A00 || this.A01 != c12130g1.A01) {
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
        String strValueOf = i == Integer.MAX_VALUE ? "" : String.valueOf(i);
        int i2 = this.A01;
        return String.format(null, "%s-%s", Arrays.copyOf(new Object[]{strValueOf, i2 == Integer.MAX_VALUE ? "" : String.valueOf(i2)}, 2));
    }
}
