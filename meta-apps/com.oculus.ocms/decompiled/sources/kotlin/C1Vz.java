package kotlin;

import androidx.annotation.RestrictTo;
import java.util.Set;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1Vz, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Vz {
    public final Set<C05371Wm> A00 = C04780kz.A11();

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return this.A00.equals(((C1Vz) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }
}
