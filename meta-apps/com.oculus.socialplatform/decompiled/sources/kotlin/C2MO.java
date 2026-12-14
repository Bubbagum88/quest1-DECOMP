package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2MO, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2MO {
    public Context A00;

    public final C2MT A00(C2MQ c2mq) {
        return new C2MT(this.A00.getSharedPreferences(C03K.A05(C2MQ.RTI_PREFIX, c2mq.getName()), c2mq.isMultiProc() ? 4 : 0));
    }

    public C2MO(Context context) {
        this.A00 = context;
    }
}
