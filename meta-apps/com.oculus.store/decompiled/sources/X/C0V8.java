package X;

import android.os.Handler;
import java.util.List;

/* renamed from: X.0V8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0V8 implements InterfaceC07620Vl {
    public static final List<C0VP> A01 = AnonymousClass000.A0u(50);
    public final Handler A00;

    public C0V8(Handler handler) {
        this.A00 = handler;
    }

    public static C0VP A00() {
        C0VP c0vp;
        List<C0VP> list = A01;
        synchronized (list) {
            c0vp = list.isEmpty() ? new C0VP() : list.remove(list.size() - 1);
        }
        return c0vp;
    }

    @Override // X.InterfaceC07620Vl
    public final C0VP AD5(int i) {
        C0VP c0vpA00 = A00();
        c0vpA00.A00 = this.A00.obtainMessage(i);
        c0vpA00.A01 = this;
        return c0vpA00;
    }

    @Override // X.InterfaceC07620Vl
    public final C0VP AD6(int i, int i2, int i3) {
        C0VP c0vpA00 = A00();
        c0vpA00.A00 = this.A00.obtainMessage(i, i2, i3);
        c0vpA00.A01 = this;
        return c0vpA00;
    }

    @Override // X.InterfaceC07620Vl
    public final C0VP AD7(Object obj, int i, int i2, int i3) {
        C0VP c0vpA00 = A00();
        c0vpA00.A00 = this.A00.obtainMessage(i, i2, i3, obj);
        c0vpA00.A01 = this;
        return c0vpA00;
    }

    @Override // X.InterfaceC07620Vl
    public final C0VP AD8(Object obj, int i) {
        C0VP c0vpA00 = A00();
        c0vpA00.A00 = this.A00.obtainMessage(i, obj);
        c0vpA00.A01 = this;
        return c0vpA00;
    }
}
