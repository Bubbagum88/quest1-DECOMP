package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.0lY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C08050lY {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A00 = AtomicReferenceFieldUpdater.newUpdater(C08050lY.class, Object.class, "_cur");
    public volatile /* synthetic */ Object _cur = new C0lZ(8, false);

    public final int A00() {
        long j = ((C0lZ) this._cur)._state;
        return 1073741823 & (((int) ((j & 1152921503533105152L) >> 30)) - ((int) ((1073741823 & j) >> 0)));
    }

    public final Object A01() {
        while (true) {
            C0lZ c0lZ = (C0lZ) this._cur;
            Object A01 = c0lZ.A01();
            if (A01 != C0lZ.A04) {
                return A01;
            }
            A00.compareAndSet(this, c0lZ, c0lZ.A02());
        }
    }

    public final boolean A02(Object obj) {
        while (true) {
            C0lZ c0lZ = (C0lZ) this._cur;
            int A002 = c0lZ.A00(obj);
            if (A002 == 0) {
                return true;
            }
            if (A002 != 1) {
                return false;
            }
            A00.compareAndSet(this, c0lZ, c0lZ.A02());
        }
    }
}
