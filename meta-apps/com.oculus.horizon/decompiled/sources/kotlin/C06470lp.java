package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import java.util.Collections;
import java.util.List;
import java.util.Objects;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0lp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06470lp {
    public final int A00;

    @Nullable
    public final C0l7 A01;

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
            C06470lp c06470lp = (C06470lp) obj;
            if (this.A00 != c06470lp.A00 || !this.A04.equals(c06470lp.A04) || !Objects.equals(this.A01, c06470lp.A01) || !Objects.equals(this.A03, c06470lp.A03) || !Objects.equals(this.A02, c06470lp.A02)) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        Object[] objArr = new Object[5];
        AnonymousClass000.A1E(objArr, this.A00);
        objArr[1] = this.A04;
        objArr[2] = this.A01;
        objArr[3] = this.A03;
        objArr[4] = this.A02;
        return Objects.hash(objArr);
    }

    public static String A00(@Nullable C06470lp c06470lp) {
        return c06470lp == null ? "no_app_identity" : c06470lp.A01() == null ? OculusUserAgent.nullString : c06470lp.A01();
    }

    public final String A01() {
        List<String> list = this.A04;
        if (list.isEmpty()) {
            throw AnonymousClass000.A0J("Invalid AppIdentity object: no package names");
        }
        return AnonymousClass000.A0Z(list.iterator());
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("AppIdentity{uid=");
        sbA0f.append(this.A00);
        sbA0f.append(", packageNames=");
        sbA0f.append(this.A04);
        sbA0f.append(", sha1=");
        C0l7 c0l7 = this.A01;
        sbA0f.append(c0l7.sha1Hash);
        sbA0f.append(", sha2=");
        sbA0f.append(c0l7.sha256Hash);
        sbA0f.append(", version=");
        String str = this.A03;
        if (str == null) {
            str = OculusUserAgent.nullString;
        }
        sbA0f.append(str);
        sbA0f.append(", domain=");
        String str2 = this.A02;
        if (str2 == null) {
            str2 = OculusUserAgent.nullString;
        }
        sbA0f.append(str2);
        return AnonymousClass000.A0X(sbA0f);
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<Ljava/lang/String;>;LX/0l7;Ljava/lang/String;Ljava/lang/String;)V */
    public C06470lp(C0l7 c0l7, String str, @Nullable String str2, @Nullable List list, @Nullable int i) {
        this.A00 = i;
        this.A04 = Collections.unmodifiableList(list);
        this.A01 = c0l7;
        this.A03 = str;
        this.A02 = str2;
        if (list.isEmpty()) {
            throw AnonymousClass000.A0H("At least one package name is required");
        }
    }
}
