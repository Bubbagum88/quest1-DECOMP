package X;

import com.google.common.collect.ImmutableSet;
import java.util.Arrays;

/* renamed from: X.04S, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04S {
    public static final C04S A07 = new C04S(new C04U());
    public final ImmutableSet<Integer> A00;
    public final Double A01;
    public final Double A02;
    public final boolean A03;
    public final boolean A04;
    public final boolean A05;
    public final boolean A06;

    public C04S(C04U c04u) {
        this.A00 = c04u.A00;
        this.A02 = c04u.A02;
        this.A01 = c04u.A01;
        this.A05 = c04u.A05;
        this.A03 = c04u.A03;
        this.A04 = c04u.A04;
        this.A06 = c04u.A06;
    }

    public final boolean equals(Object obj) {
        if (!(obj instanceof C04S)) {
            return false;
        }
        C04S c04s = (C04S) obj;
        return this.A00.equals(c04s.A00) && this.A03 == c04s.A03 && AbstractC006402v.A00(this.A02, c04s.A02) && AbstractC006402v.A00(this.A01, c04s.A01) && this.A05 == c04s.A05 && this.A04 == c04s.A04 && this.A06 == c04s.A06;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A00, this.A02, this.A01, Boolean.valueOf(this.A05), Boolean.valueOf(this.A03), Boolean.valueOf(this.A04), Boolean.valueOf(this.A06)});
    }
}
