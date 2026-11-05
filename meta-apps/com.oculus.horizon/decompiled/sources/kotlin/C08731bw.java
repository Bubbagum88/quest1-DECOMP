package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Arrays;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* renamed from: X.1bw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08731bw {
    public long A00;
    public long A01;

    public final boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C08731bw c08731bw = (C08731bw) obj;
            if (this.A00 != c08731bw.A00 || this.A01 != c08731bw.A01) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        objArrA1Z[0] = Long.valueOf(this.A00);
        objArrA1Z[1] = Long.valueOf(this.A01);
        return Arrays.hashCode(objArrA1Z);
    }
}
