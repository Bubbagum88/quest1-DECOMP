package kotlin;

import androidx.annotation.RestrictTo;
import java.util.List;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.2lR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10642lR {
    public final String A00;
    public final List<String> A01;
    public final boolean A02;

    public final boolean equals(Object o) {
        if (this == o) {
            return true;
        }
        if (o instanceof C10642lR) {
            C10642lR c10642lR = (C10642lR) o;
            if (this.A02 == c10642lR.A02 && this.A01.equals(c10642lR.A01)) {
                String str = this.A00;
                boolean startsWith = str.startsWith("index_");
                String str2 = c10642lR.A00;
                return startsWith ? str2.startsWith("index_") : str.equals(str2);
            }
        }
        return false;
    }

    public final int hashCode() {
        String str = this.A00;
        return ((((str.startsWith("index_") ? -1184239155 : str.hashCode()) * 31) + (this.A02 ? 1 : 0)) * 31) + this.A01.hashCode();
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("Index{name='");
        A0j.append(this.A00);
        A0j.append('\'');
        A0j.append(", unique=");
        A0j.append(this.A02);
        A0j.append(", columns=");
        A0j.append(this.A01);
        return AnonymousClass001.A0c(A0j);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;ZLjava/util/List<Ljava/lang/String;>;)V */
    public C10642lR(String name, List unique, boolean columns) {
        this.A00 = name;
        this.A02 = columns;
        this.A01 = unique;
    }
}
