package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Collections;
import java.util.List;
import java.util.Objects;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.5C, reason: invalid class name */
/* loaded from: classes.dex */
public final class C5C {
    public final int A00;

    @Nullable
    public final AF A01;

    @Nullable
    public final String A02;

    @Nullable
    public final String A03;
    public final List<String> A04;

    public final boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C5C c5c = (C5C) obj;
            if (this.A00 != c5c.A00 || !this.A04.equals(c5c.A04) || !Objects.equals(this.A01, c5c.A01) || !Objects.equals(this.A03, c5c.A03) || !Objects.equals(this.A02, c5c.A02)) {
                return false;
            }
        }
        return true;
    }

    public final String A00() {
        List<String> list = this.A04;
        if (list.isEmpty()) {
            throw AnonymousClass00.A0A("Invalid AppIdentity object: no package names");
        }
        return AnonymousClass00.A0I(list.iterator());
    }

    public final int hashCode() {
        return Objects.hash(Integer.valueOf(this.A00), this.A04, this.A01, this.A03, this.A02);
    }

    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("AppIdentity{uid=");
        A0N.append(this.A00);
        A0N.append(", packageNames=");
        A0N.append(this.A04);
        A0N.append(", sha1=");
        AF af = this.A01;
        A0N.append(af.sha1Hash);
        A0N.append(", sha2=");
        A0N.append(af.sha256Hash);
        A0N.append(", version=");
        String str = this.A03;
        if (str == null) {
            str = "null";
        }
        A0N.append(str);
        A0N.append(", domain=");
        String str2 = this.A02;
        if (str2 == null) {
            str2 = "null";
        }
        A0N.append(str2);
        return AnonymousClass00.A0H(A0N);
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<Ljava/lang/String;>;LX/AF;Ljava/lang/String;Ljava/lang/String;)V */
    public C5C(AF af, String str, @Nullable String str2, @Nullable List list, @Nullable int i) {
        this.A00 = i;
        this.A04 = Collections.unmodifiableList(list);
        this.A01 = af;
        this.A03 = str;
        this.A02 = str2;
        if (list.isEmpty()) {
            throw AnonymousClass00.A08("At least one package name is required");
        }
    }
}
