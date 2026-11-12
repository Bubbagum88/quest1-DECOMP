package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import java.util.Collections;
import java.util.List;
import java.util.Objects;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Sl, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Sl {
    public final int A00;

    @Nullable
    public final C0HQ A01;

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
            C0Sl c0Sl = (C0Sl) obj;
            if (this.A00 != c0Sl.A00 || !this.A04.equals(c0Sl.A04) || !Objects.equals(this.A01, c0Sl.A01) || !Objects.equals(this.A03, c0Sl.A03) || !Objects.equals(this.A02, c0Sl.A02)) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        return Objects.hash(Integer.valueOf(this.A00), this.A04, this.A01, this.A03, this.A02);
    }

    public final String A00() {
        List<String> list = this.A04;
        if (list.isEmpty()) {
            throw AnonymousClass000.A0H("Invalid AppIdentity object: no package names");
        }
        return AnonymousClass000.A0T(list.iterator());
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("AppIdentity{uid=");
        sbA0Y.append(this.A00);
        sbA0Y.append(", packageNames=");
        sbA0Y.append(this.A04);
        sbA0Y.append(", sha1=");
        C0HQ c0hq = this.A01;
        sbA0Y.append(c0hq.sha1Hash);
        sbA0Y.append(", sha2=");
        sbA0Y.append(c0hq.sha256Hash);
        sbA0Y.append(", version=");
        String str = this.A03;
        if (str == null) {
            str = OculusUserAgent.nullString;
        }
        sbA0Y.append(str);
        sbA0Y.append(", domain=");
        String str2 = this.A02;
        if (str2 == null) {
            str2 = OculusUserAgent.nullString;
        }
        sbA0Y.append(str2);
        return AnonymousClass000.A0S(sbA0Y, '}');
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<Ljava/lang/String;>;LX/0HQ;Ljava/lang/String;Ljava/lang/String;)V */
    public C0Sl(C0HQ c0hq, String str, @Nullable String str2, @Nullable List list, @Nullable int i) {
        this.A00 = i;
        this.A04 = Collections.unmodifiableList(list);
        this.A01 = c0hq;
        this.A03 = str;
        this.A02 = str2;
        if (list.isEmpty()) {
            throw AnonymousClass000.A0G("At least one package name is required");
        }
    }
}
