package X;

import com.facebook.common.stringformat.StringFormatUtil;
import java.util.Collections;
import java.util.List;
import java.util.Objects;

/* renamed from: X.0rt, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0rt {
    public final int A00;
    public final C01450sb A01;
    public final String A02;
    public final String A03;
    public final List A04;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C0rt c0rt = (C0rt) obj;
            if (this.A00 != c0rt.A00 || !this.A04.equals(c0rt.A04) || !Objects.equals(this.A01, c0rt.A01) || !Objects.equals(this.A03, c0rt.A03) || !Objects.equals(this.A02, c0rt.A02)) {
                return false;
            }
        }
        return true;
    }

    public final String A00() {
        List list = this.A04;
        if (list.isEmpty()) {
            throw AnonymousClass000.A0Z("Invalid AppIdentity object: no package names");
        }
        return AnonymousClass001.A0y(list.iterator());
    }

    public final int hashCode() {
        return Objects.hash(Integer.valueOf(this.A00), this.A04, this.A01, this.A03, this.A02);
    }

    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("AppIdentity{uid=");
        A0o.append(this.A00);
        A0o.append(", packageNames=");
        A0o.append(this.A04);
        A0o.append(", sha1=");
        C01450sb c01450sb = this.A01;
        A0o.append(c01450sb.sha1Hash);
        A0o.append(", sha2=");
        A0o.append(c01450sb.sha256Hash);
        A0o.append(", version=");
        String str = this.A03;
        if (str == null) {
            str = StringFormatUtil.NULL_STRING;
        }
        A0o.append(str);
        A0o.append(", domain=");
        String str2 = this.A02;
        if (str2 == null) {
            str2 = StringFormatUtil.NULL_STRING;
        }
        A0o.append(str2);
        return AnonymousClass000.A0l(A0o, '}');
    }

    public C0rt(C01450sb c01450sb, String str, String str2, List list, int i) {
        this.A00 = i;
        this.A04 = Collections.unmodifiableList(list);
        this.A01 = c01450sb;
        this.A03 = str;
        this.A02 = str2;
        if (list.isEmpty()) {
            throw AnonymousClass000.A0X("At least one package name is required");
        }
    }
}
