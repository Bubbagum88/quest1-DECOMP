package kotlin;

import android.os.Binder;
import java.util.Objects;
import javax.annotation.Nullable;

/* renamed from: X.1hQ, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1hQ {
    public final int A00 = Binder.getCallingUid();
    public final int A01;

    public final boolean equals(@Nullable Object obj) {
        if (obj != null) {
            return obj == this || this.A01 == obj.hashCode();
        }
        return false;
    }

    public C1hQ() {
        int callingPid = Binder.getCallingPid();
        Object[] objArrA1S = C04790l0.A1S();
        C04780kz.A1Q(Integer.valueOf(this.A00), objArrA1S, callingPid);
        this.A01 = Objects.hash(objArrA1S);
    }

    public final int hashCode() {
        return this.A01;
    }
}
