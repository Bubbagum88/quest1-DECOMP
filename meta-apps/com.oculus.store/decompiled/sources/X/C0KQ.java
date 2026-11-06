package X;

import java.util.concurrent.Callable;

/* renamed from: X.0KQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0KQ {
    public final /* synthetic */ boolean A00;

    public C0KQ(boolean z) {
        this.A00 = z;
    }

    public static void A00(C0KQ c0kq, Object obj, int i) {
        c0kq.A01(new CallableC52372fk(obj, i));
    }

    public final void A01(Callable callable) {
        if (this.A00) {
            try {
                callable.call();
            } catch (RuntimeException e) {
                throw e;
            } catch (Exception e2) {
                throw AnonymousClass000.A0f(e2);
            }
        }
    }
}
