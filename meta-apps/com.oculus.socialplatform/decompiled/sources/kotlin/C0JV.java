package kotlin;

import java.util.Map;
import java.util.Queue;

/* renamed from: X.0JV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JV {
    public final Map<String, C0JT> A01 = AnonymousClass001.A0p();
    public final C0JU A00 = new C0JU();

    public final void A00(String str) {
        C0JT c0jt;
        synchronized (this) {
            Map<String, C0JT> map = this.A01;
            C0JT c0jt2 = map.get(str);
            C0LR.A01(c0jt2);
            c0jt = c0jt2;
            int i = c0jt.A00;
            if (i < 1) {
                StringBuilder A0i = AnonymousClass001.A0i("Cannot release a lock that is not held, safeKey: ");
                A0i.append(str);
                throw AnonymousClass001.A0N(AnonymousClass001.A0a(", interestedThreads: ", A0i, i));
            }
            int i2 = i - 1;
            c0jt.A00 = i2;
            if (i2 == 0) {
                C0JT remove = map.remove(str);
                if (!remove.equals(c0jt)) {
                    StringBuilder A0g = AnonymousClass001.A0g();
                    A0g.append("Removed the wrong lock, expected to remove: ");
                    A0g.append(c0jt);
                    A0g.append(", but actually removed: ");
                    A0g.append(remove);
                    A0g.append(", safeKey: ");
                    throw AnonymousClass001.A0N(AnonymousClass001.A0Z(str, A0g));
                }
                Queue<C0JT> queue = this.A00.A00;
                synchronized (queue) {
                    try {
                        if (queue.size() < 10) {
                            queue.offer(remove);
                        }
                    } catch (Throwable th) {
                        throw th;
                    }
                }
            }
        }
        c0jt.A01.unlock();
    }
}
