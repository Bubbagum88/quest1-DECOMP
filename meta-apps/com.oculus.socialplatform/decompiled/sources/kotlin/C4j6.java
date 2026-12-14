package kotlin;

import android.os.Binder;
import java.util.Arrays;
import javax.annotation.Nullable;

/* renamed from: X.4j6, reason: invalid class name */
/* loaded from: classes3.dex */
public class C4j6 {
    public final int A00;
    public final int A01;

    public final boolean equals(@Nullable Object obj) {
        if (obj != null) {
            return obj == this || this.A01 == obj.hashCode();
        }
        return false;
    }

    public C4j6() {
        int callingUid = Binder.getCallingUid();
        this.A00 = callingUid;
        this.A01 = Arrays.hashCode(new Object[]{Integer.valueOf(callingUid), Integer.valueOf(Binder.getCallingPid())});
    }

    public final int hashCode() {
        return this.A01;
    }
}
