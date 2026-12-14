package kotlin;

import android.util.Log;
import java.util.Map;

/* renamed from: X.0u9, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0u9 {
    public static final boolean A07 = Log.isLoggable("Engine", 2);
    public final C01920Ir A00;
    public final C0J3 A01;
    public final C0J4 A02;
    public final C0uA A03;
    public final C0JF A04;
    public final C0JJ A05;
    public final C06010th A06;

    default C0u9(InterfaceC06040tk interfaceC06040tk, C06010th c06010th, ExecutorServiceC02010Jd executorServiceC02010Jd, ExecutorServiceC02010Jd executorServiceC02010Jd2, ExecutorServiceC02010Jd executorServiceC02010Jd3, ExecutorServiceC02010Jd executorServiceC02010Jd4) {
        this.A06 = c06010th;
        C0uA c0uA = new C0uA(interfaceC06040tk);
        this.A03 = c0uA;
        C01920Ir c01920Ir = new C01920Ir();
        this.A00 = c01920Ir;
        synchronized (this) {
            synchronized (c01920Ir) {
                c01920Ir.A00 = this;
            }
        }
        this.A04 = new C0JF();
        this.A02 = new C0J4(this, this, executorServiceC02010Jd, executorServiceC02010Jd2, executorServiceC02010Jd3, executorServiceC02010Jd4);
        this.A01 = new C0J3(c0uA);
        this.A05 = new C0JJ();
        c06010th.A00 = this;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0u8<*>;LX/0IV;LX/0u6<*>;)V */
    final synchronized default void A01(C0IV c0iv, C0u8 c0u8, C0u6 c0u6) {
        if (c0u6 != null) {
            if (c0u6.A03) {
                this.A00.A00(c0iv, c0u6);
            }
        }
        C0JF c0jf = this.A04;
        Map<C0IV, C0u8<?>> map = c0u8.A09 ? c0jf.A01 : c0jf.A00;
        if (c0u8.equals(map.get(c0iv))) {
            map.remove(c0iv);
        }
    }

    static final void A00(C0JH<?> c0jh) {
        if (!(c0jh instanceof C0u6)) {
            throw AnonymousClass001.A0M("Cannot release anything but an EngineResource");
        }
        ((C0u6) c0jh).A00();
    }
}
