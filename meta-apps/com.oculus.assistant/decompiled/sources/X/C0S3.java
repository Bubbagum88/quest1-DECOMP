package X;

import java.util.Arrays;
import java.util.Collections;
import java.util.List;

/* renamed from: X.0S3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0S3 {
    public final int A00;
    public final C0RP A01;
    public final String A02;
    public final String A03;
    public final List A04;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C0S3 c0s3 = (C0S3) obj;
            if (this.A00 != c0s3.A00 || !this.A04.equals(c0s3.A04) || !C04J.A00(this.A01, c0s3.A01) || !C04J.A00(this.A03, c0s3.A03) || !C04J.A00(this.A02, c0s3.A02)) {
                return false;
            }
        }
        return true;
    }

    public final String A00() {
        List list = this.A04;
        if (list.isEmpty()) {
            throw AnonymousClass000.A0A("Invalid AppIdentity object: no package names");
        }
        return AnonymousClass000.A0K(list.iterator());
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{Integer.valueOf(this.A00), this.A04, this.A01, this.A03, this.A02});
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("AppIdentity{uid=");
        A0O.append(this.A00);
        A0O.append(", packageNames=");
        A0O.append(this.A04);
        A0O.append(", sha1=");
        C0RP c0rp = this.A01;
        A0O.append(c0rp.sha1Hash);
        A0O.append(", sha2=");
        A0O.append(c0rp.sha256Hash);
        A0O.append(", version=");
        String str = this.A03;
        if (str == null) {
            str = "null";
        }
        A0O.append(str);
        A0O.append(", domain=");
        String str2 = this.A02;
        A0O.append(str2 != null ? str2 : "null");
        return AnonymousClass000.A0I(A0O);
    }

    public C0S3(C0RP c0rp, String str, String str2, List list, int i) {
        this.A00 = i;
        this.A04 = Collections.unmodifiableList(list);
        this.A01 = c0rp;
        this.A03 = str;
        this.A02 = str2;
        if (list.isEmpty()) {
            throw AnonymousClass000.A09("At least one package name is required");
        }
    }
}
