package X;

import java.util.Arrays;
import java.util.Collections;
import java.util.List;

/* renamed from: X.0Gq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01690Gq {
    public final int A00;
    public final C05800dp A01;
    public final String A02;
    public final String A03;
    public final List A04;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C01690Gq c01690Gq = (C01690Gq) obj;
            if (this.A00 != c01690Gq.A00 || !this.A04.equals(c01690Gq.A04) || !C002304n.A00(this.A01, c01690Gq.A01) || !C002304n.A00(this.A03, c01690Gq.A03) || !C002304n.A00(this.A02, c01690Gq.A02)) {
                return false;
            }
        }
        return true;
    }

    public final String A00() {
        List list = this.A04;
        if (list.isEmpty()) {
            throw AnonymousClass000.A0G("Invalid AppIdentity object: no package names");
        }
        return AnonymousClass000.A0T(list.iterator());
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{Integer.valueOf(this.A00), this.A04, this.A01, this.A03, this.A02});
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("AppIdentity{uid=");
        A0h.append(this.A00);
        A0h.append(", packageNames=");
        A0h.append(this.A04);
        A0h.append(", sha1=");
        C05800dp c05800dp = this.A01;
        A0h.append(c05800dp.sha1Hash);
        A0h.append(", sha2=");
        A0h.append(c05800dp.sha256Hash);
        A0h.append(", version=");
        String str = this.A03;
        if (str == null) {
            str = "null";
        }
        A0h.append(str);
        A0h.append(", domain=");
        String str2 = this.A02;
        A0h.append(str2 != null ? str2 : "null");
        return AnonymousClass000.A0S(A0h);
    }

    public C01690Gq(C05800dp c05800dp, String str, String str2, List list, int i) {
        this.A00 = i;
        this.A04 = Collections.unmodifiableList(list);
        this.A01 = c05800dp;
        this.A03 = str;
        this.A02 = str2;
        if (list.isEmpty()) {
            throw AnonymousClass000.A0E("At least one package name is required");
        }
    }
}
