package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0hs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05470hs {
    public final Class A00;

    public final boolean equals(@Nullable Object obj) {
        if (obj == null) {
            return false;
        }
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C05470hs)) {
            return false;
        }
        String canonicalName = this.A00.getCanonicalName();
        return canonicalName != null && canonicalName.equals(((C05470hs) obj).A00.getCanonicalName());
    }

    public final int hashCode() {
        Class cls = this.A00;
        if (cls.getCanonicalName() == null) {
            return 0;
        }
        return cls.getCanonicalName().hashCode();
    }

    public C05470hs(Class cls) {
        this.A00 = cls;
    }
}
