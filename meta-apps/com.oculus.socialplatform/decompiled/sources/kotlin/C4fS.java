package kotlin;

import android.util.SparseIntArray;
import androidx.annotation.NonNull;
import com.google.android.gms.common.GoogleApiAvailability;

/* renamed from: X.4fS, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4fS {
    public C11942r7 A00;
    public final SparseIntArray A01;

    public C4fS(@NonNull C11942r7 c11942r7) {
        this.A01 = new SparseIntArray();
        C11902qj.A01(c11942r7);
        this.A00 = c11942r7;
    }

    public C4fS() {
        this(GoogleApiAvailability.A00);
    }
}
