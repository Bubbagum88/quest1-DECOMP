package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.receiver.ActionReceiver;

@Nullsafe(Nullsafe.Mode.LOCAL)
@java.lang.Deprecated
/* loaded from: classes2.dex */
public class N5 extends N3 {
    public final C3I<String, ActionReceiver> A00;

    public N5(N4 n4) {
        C3I<String, ActionReceiver> c3i = new C3I<>(1);
        this.A00 = c3i;
        c3i.put("oculus.intent.action.DC_SET_CLIENT_VALUES", n4);
    }
}
