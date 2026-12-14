package kotlin;

import android.os.Binder;
import java.util.Objects;
import javax.annotation.Nullable;

/* renamed from: X.0r, reason: invalid class name */
/* loaded from: classes.dex */
public class C0r {
    public final int A00 = Binder.getCallingUid();
    public final int A01 = Objects.hash(AnonymousClass00.A0h(this.A00, Binder.getCallingPid()));

    public final boolean equals(@Nullable Object obj) {
        if (obj != null) {
            return obj == this || this.A01 == obj.hashCode();
        }
        return false;
    }

    public final int hashCode() {
        return this.A01;
    }
}
