package kotlin;

import androidx.annotation.RestrictTo;
import java.util.List;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.1Tt, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Tt {
    public final String A00;
    public final List<String> A01;
    public final boolean A02;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof C1Tt) {
            C1Tt c1Tt = (C1Tt) obj;
            if (this.A02 == c1Tt.A02 && this.A01.equals(c1Tt.A01)) {
                String str = this.A00;
                boolean zStartsWith = str.startsWith("index_");
                String str2 = c1Tt.A00;
                return zStartsWith ? str2.startsWith("index_") : str.equals(str2);
            }
        }
        return false;
    }

    public final int hashCode() {
        String str = this.A00;
        return ((((str.startsWith("index_") ? "index_".hashCode() : str.hashCode()) * 31) + (this.A02 ? 1 : 0)) * 31) + this.A01.hashCode();
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Index{name='");
        sbA0Y.append(this.A00);
        sbA0Y.append('\'');
        sbA0Y.append(", unique=");
        sbA0Y.append(this.A02);
        sbA0Y.append(", columns=");
        sbA0Y.append(this.A01);
        return AnonymousClass000.A0S(sbA0Y, '}');
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;ZLjava/util/List<Ljava/lang/String;>;)V */
    public C1Tt(String str, List list, boolean z) {
        this.A00 = str;
        this.A02 = z;
        this.A01 = list;
    }
}
