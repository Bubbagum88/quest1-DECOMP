package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Collections;
import java.util.List;
import java.util.Objects;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class NH {
    public final int A00;

    @Nullable
    public final String A01;

    @Nullable
    public final String A02;
    public final List<String> A03;

    @Nullable
    public final NP A04;

    public final boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            NH nh = (NH) obj;
            if (this.A00 != nh.A00 || !this.A03.equals(nh.A03) || !Objects.equals(this.A04, nh.A04) || !Objects.equals(this.A02, nh.A02) || !Objects.equals(this.A01, nh.A01)) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        return Objects.hash(Integer.valueOf(this.A00), this.A03, this.A04, this.A02, this.A01);
    }

    public final String toString() {
        StringBuilder A0C = AnonymousClass00.A0C("AppIdentity{uid=");
        A0C.append(this.A00);
        A0C.append(", packageNames=");
        A0C.append(this.A03);
        A0C.append(", sha1=");
        NP np = this.A04;
        A0C.append(np.sha1Hash);
        A0C.append(", sha2=");
        A0C.append(np.sha256Hash);
        A0C.append(", version=");
        String str = this.A02;
        if (str == null) {
            str = "null";
        }
        A0C.append(str);
        A0C.append(", domain=");
        String str2 = this.A01;
        if (str2 == null) {
            str2 = "null";
        }
        A0C.append(str2);
        A0C.append('}');
        return A0C.toString();
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<Ljava/lang/String;>;LX/NP;Ljava/lang/String;Ljava/lang/String;)V */
    public NH(NP np, String str, @Nullable String str2, @Nullable List list, @Nullable int i) {
        this.A00 = i;
        this.A03 = Collections.unmodifiableList(list);
        this.A04 = np;
        this.A02 = str;
        this.A01 = str2;
        if (list.isEmpty()) {
            throw new IllegalArgumentException("At least one package name is required");
        }
    }
}
