package kotlin;

import androidx.annotation.NonNull;
import java.util.Objects;

/* renamed from: X.08u, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C009608u<F, S> {
    public final F A00;
    public final S A01;

    public final boolean equals(Object obj) {
        if (!(obj instanceof C009608u)) {
            return false;
        }
        C009608u c009608u = (C009608u) obj;
        return Objects.equals(c009608u.A00, this.A00) && Objects.equals(c009608u.A01, this.A01);
    }

    public final int hashCode() {
        int iA02 = AnonymousClass000.A02(this.A00);
        S s = this.A01;
        return iA02 ^ (s != null ? s.hashCode() : 0);
    }

    @NonNull
    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("Pair{");
        sbA0f.append(this.A00);
        sbA0f.append(" ");
        sbA0f.append(this.A01);
        return AnonymousClass000.A0U("}", sbA0f);
    }

    public C009608u(F f, S s) {
        this.A00 = f;
        this.A01 = s;
    }
}
