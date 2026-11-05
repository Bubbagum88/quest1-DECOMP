package kotlin;

import android.os.Binder;
import java.util.Objects;
import javax.annotation.Nullable;

/* renamed from: X.0mZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C06740mZ {
    public final int A00 = Binder.getCallingUid();
    public final int A01;

    public final boolean equals(@Nullable Object obj) {
        if (obj != null) {
            return obj == this || this.A01 == obj.hashCode();
        }
        return false;
    }

    public C06740mZ() {
        int callingPid = Binder.getCallingPid();
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        AnonymousClass000.A1E(objArrA1Z, this.A00);
        AnonymousClass000.A1F(objArrA1Z, callingPid);
        this.A01 = Objects.hash(objArrA1Z);
    }

    public final int hashCode() {
        return this.A01;
    }
}
