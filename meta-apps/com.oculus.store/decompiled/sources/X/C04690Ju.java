package X;

import com.google.common.base.Objects;
import java.util.Arrays;

/* renamed from: X.0Ju, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04690Ju {
    public final int A00;
    public final int A01;
    public final String A02;
    public final String A03;

    public C04690Ju(int i, int i2, String str, String str2) {
        this.A03 = str;
        this.A02 = str2;
        this.A00 = i;
        this.A01 = i2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C04690Ju) {
                C04690Ju c04690Ju = (C04690Ju) obj;
                if (this.A00 != c04690Ju.A00 || this.A01 != c04690Ju.A01 || !Objects.equal(this.A03, c04690Ju.A03) || !Objects.equal(this.A02, c04690Ju.A02)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A03, this.A02, Integer.valueOf(this.A00), Integer.valueOf(this.A01)});
    }
}
