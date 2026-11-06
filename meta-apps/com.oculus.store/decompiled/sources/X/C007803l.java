package X;

import java.util.Set;

/* renamed from: X.03l, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C007803l extends C01K {
    public static final C007803l A04 = new C007803l(C1VU.A00, C12870ha.A00);
    public final Integer A02;
    public final Set A03;
    public final int A01 = -1;
    public final float A00 = -1.0f;

    public C007803l(Integer num, Set set) {
        this.A02 = num;
        this.A03 = set;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C007803l) {
                C007803l c007803l = (C007803l) obj;
                if (this.A02 != c007803l.A02 || !C12060fs.areEqual(this.A03, c007803l.A03) || Double.compare(0.0d, 0.0d) != 0 || this.A01 != c007803l.A01 || Float.compare(this.A00, c007803l.A00) != 0 || Float.compare(0.0f, 0.0f) != 0) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        Integer num = this.A02;
        return AnonymousClass001.A02(AnonymousClass001.A02((AnonymousClass002.A04(AnonymousClass001.A0C(this.A03, (C03o.A00(num).hashCode() + num.intValue()) * 31), Double.doubleToLongBits(0.0d)) + this.A01) * 31, this.A00), 0.0f) + 1237;
    }
}
