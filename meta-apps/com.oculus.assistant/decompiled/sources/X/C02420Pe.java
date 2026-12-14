package X;

import android.os.Binder;
import java.util.Arrays;

/* renamed from: X.0Pe, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02420Pe {
    public final int A00;
    public final int A01;

    public final boolean equals(Object obj) {
        if (obj != null) {
            return obj == this || this.A01 == obj.hashCode();
        }
        return false;
    }

    public C02420Pe() {
        int callingUid = Binder.getCallingUid();
        this.A00 = callingUid;
        this.A01 = Arrays.hashCode(new Object[]{Integer.valueOf(callingUid), Integer.valueOf(Binder.getCallingPid())});
    }

    public final int hashCode() {
        return this.A01;
    }
}
