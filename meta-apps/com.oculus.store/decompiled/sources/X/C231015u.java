package X;

import com.google.android.play.core.integrity.IntegrityServiceException;
import java.util.Set;

/* renamed from: X.15u, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C231015u {
    public static final Set<Integer> A02 = AbstractC11460en.A03(new Integer[]{-8, -12, -100, -17});
    public final Set<Integer> A00;
    public final boolean A01;

    public C231015u(boolean z) {
        Set<Integer> set = A02;
        C12060fs.A0P(set, 1);
        this.A01 = z;
        this.A00 = set;
    }

    public final boolean A00(Exception exc) {
        if (this.A01 && (exc instanceof IntegrityServiceException)) {
            return this.A00.contains(Integer.valueOf(((IntegrityServiceException) exc).getErrorCode()));
        }
        return false;
    }

    public C231015u() {
        Set<Integer> set = A02;
        C12060fs.A0P(set, 1);
        this.A01 = true;
        this.A00 = set;
    }
}
