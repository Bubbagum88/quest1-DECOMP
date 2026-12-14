package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.105, reason: invalid class name */
/* loaded from: classes2.dex */
public class AnonymousClass105 {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A00 = AtomicReferenceFieldUpdater.newUpdater(AnonymousClass105.class, Object.class, "_cur");
    public volatile /* synthetic */ Object _cur = new AnonymousClass104(8, false);

    public final int A00() {
        long j = ((AnonymousClass104) this._cur)._state;
        return 1073741823 & (((int) ((j & 1152921503533105152L) >> 30)) - ((int) ((1073741823 & j) >> 0)));
    }

    public final Object A01() {
        while (true) {
            AnonymousClass104 anonymousClass104 = (AnonymousClass104) this._cur;
            Object A01 = anonymousClass104.A01();
            if (A01 != AnonymousClass104.A04) {
                return A01;
            }
            A00.compareAndSet(this, anonymousClass104, anonymousClass104.A02());
        }
    }

    public final boolean A02(Object obj) {
        while (true) {
            AnonymousClass104 anonymousClass104 = (AnonymousClass104) this._cur;
            int A002 = anonymousClass104.A00(obj);
            if (A002 == 0) {
                return true;
            }
            if (A002 != 1) {
                return false;
            }
            A00.compareAndSet(this, anonymousClass104, anonymousClass104.A02());
        }
    }
}
