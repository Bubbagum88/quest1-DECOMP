package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.19z, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C025519z {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A00 = AtomicReferenceFieldUpdater.newUpdater(C025519z.class, Object.class, "_cur");
    public volatile /* synthetic */ Object _cur = new C025319x(8, false);

    public final int A00() {
        long j = ((C025319x) this._cur)._state;
        return 1073741823 & (((int) ((j & 1152921503533105152L) >> 30)) - ((int) ((1073741823 & j) >> 0)));
    }

    public final Object A01() {
        while (true) {
            C025319x c025319x = (C025319x) this._cur;
            Object A01 = c025319x.A01();
            if (A01 != C025319x.A04) {
                return A01;
            }
            A00.compareAndSet(this, c025319x, c025319x.A02());
        }
    }

    public final boolean A02(Object obj) {
        while (true) {
            C025319x c025319x = (C025319x) this._cur;
            int A002 = c025319x.A00(obj);
            if (A002 == 0) {
                return true;
            }
            if (A002 != 1) {
                return false;
            }
            A00.compareAndSet(this, c025319x, c025319x.A02());
        }
    }
}
