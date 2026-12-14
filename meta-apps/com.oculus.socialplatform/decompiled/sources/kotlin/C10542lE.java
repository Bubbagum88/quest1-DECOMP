package kotlin;

import androidx.annotation.RestrictTo;
import java.util.Set;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2lE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10542lE {
    public final Set<C10522lC> A00 = AnonymousClass001.A0q();

    public final boolean equals(Object o) {
        if (this == o) {
            return true;
        }
        if (o == null || getClass() != o.getClass()) {
            return false;
        }
        return this.A00.equals(((C10542lE) o).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }
}
