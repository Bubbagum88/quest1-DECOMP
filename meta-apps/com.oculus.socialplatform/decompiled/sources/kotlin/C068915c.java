package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.15c, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C068915c {
    public final int A00;

    @Nullable
    public final C16N A01;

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
            C068915c c068915c = (C068915c) obj;
            if (this.A00 != c068915c.A00 || !this.A04.equals(c068915c.A04) || !C06Y.A00(this.A01, c068915c.A01) || !C06Y.A00(this.A03, c068915c.A03) || !C06Y.A00(this.A02, c068915c.A02)) {
                return false;
            }
        }
        return true;
    }

    public final String A00() {
        List<String> list = this.A04;
        if (list.isEmpty()) {
            throw AnonymousClass001.A0N("Invalid AppIdentity object: no package names");
        }
        return AnonymousClass001.A0d(list.iterator());
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{Integer.valueOf(this.A00), this.A04, this.A01, this.A03, this.A02});
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("AppIdentity{uid=");
        A0j.append(this.A00);
        A0j.append(", packageNames=");
        A0j.append(this.A04);
        A0j.append(", sha1=");
        C16N c16n = this.A01;
        A0j.append(c16n.sha1Hash);
        A0j.append(", sha2=");
        A0j.append(c16n.sha256Hash);
        A0j.append(", version=");
        String str = this.A03;
        if (str == null) {
            str = "null";
        }
        A0j.append(str);
        A0j.append(", domain=");
        String str2 = this.A02;
        A0j.append(str2 != null ? str2 : "null");
        return AnonymousClass001.A0c(A0j);
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<Ljava/lang/String;>;LX/16N;Ljava/lang/String;Ljava/lang/String;)V */
    public C068915c(C16N c16n, String str, @Nullable String str2, @Nullable List list, @Nullable int i) {
        this.A00 = i;
        this.A04 = Collections.unmodifiableList(list);
        this.A01 = c16n;
        this.A03 = str;
        this.A02 = str2;
        if (list.isEmpty()) {
            throw AnonymousClass001.A0M("At least one package name is required");
        }
    }
}
