package kotlin;

import androidx.annotation.RestrictTo;
import java.util.Set;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2CO, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2CO {
    public final Set<C2Ck> A00 = AnonymousClass001.A03();

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return this.A00.equals(((C2CO) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }
}
