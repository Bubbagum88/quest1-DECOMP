package X;

import com.google.common.base.Objects;

/* renamed from: X.10m, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C219910m {
    public final int A00;
    public final AnonymousClass111 A01;
    public final String A02;
    public final String A03 = "localizable.json";
    public final String A04;

    public C219910m(AnonymousClass111 anonymousClass111, String str, int i) {
        this.A02 = str;
        this.A00 = i;
        this.A01 = anonymousClass111;
        StringBuilder sbA0u = AnonymousClass002.A0u("localizable.json");
        sbA0u.append(":");
        sbA0u.append(str);
        this.A04 = AnonymousClass002.A0n(":", sbA0u, i);
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C219910m c219910m = (C219910m) obj;
                if (this.A00 != c219910m.A00 || !Objects.equal(this.A02, c219910m.A02)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass002.A0C("localizable.json", this.A02, Integer.valueOf(this.A00));
    }
}
