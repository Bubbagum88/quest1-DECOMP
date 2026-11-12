package X;

import android.os.Message;
import java.util.List;

/* renamed from: X.0VP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0VP {
    public Message A00;
    public C0V8 A01;

    public static void A00(InterfaceC07620Vl interfaceC07620Vl, Object obj, int i) {
        interfaceC07620Vl.AD8(obj, i).A02();
    }

    public static void A01(C0VP c0vp) {
        c0vp.A00 = null;
        c0vp.A01 = null;
        List<C0VP> list = C0V8.A01;
        synchronized (list) {
            if (list.size() < 50) {
                list.add(c0vp);
            }
        }
    }

    public final void A02() {
        Message message = this.A00;
        message.getClass();
        message.sendToTarget();
        A01(this);
    }
}
