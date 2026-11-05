package kotlin;

import androidx.annotation.RestrictTo;
import java.util.List;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.24O, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C24O {
    public final String A00;
    public final List<String> A01;
    public final boolean A02;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof C24O) {
            C24O c24o = (C24O) obj;
            if (this.A02 == c24o.A02 && this.A01.equals(c24o.A01)) {
                String str = this.A00;
                boolean zStartsWith = str.startsWith("index_");
                String str2 = c24o.A00;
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
        StringBuilder sbA0f = AnonymousClass000.A0f("Index{name='");
        sbA0f.append(this.A00);
        sbA0f.append('\'');
        sbA0f.append(", unique=");
        sbA0f.append(this.A02);
        sbA0f.append(", columns=");
        sbA0f.append(this.A01);
        return AnonymousClass000.A0X(sbA0f);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;ZLjava/util/List<Ljava/lang/String;>;)V */
    public C24O(String str, List list, boolean z) {
        this.A00 = str;
        this.A02 = z;
        this.A01 = list;
    }
}
