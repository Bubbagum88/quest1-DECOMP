package kotlin;

import android.os.Handler;
import com.facebook.infer.annotation.Nullsafe;
import java.util.LinkedList;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1vc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09411vc {
    public final Handler A03;
    public final C1Z2 A04;
    public final AtomicInteger A06 = new AtomicInteger(0);
    public final LinkedList<Runnable> A05 = C08540qd.A0s();
    public int A00 = 0;
    public boolean A01 = false;
    public boolean A02 = false;

    public final synchronized C1Z2 A00(@Nullable final Runnable runnable) {
        if (this.A01) {
            throw AnonymousClass000.A0J("Cannot generate callbacks after complete is called");
        }
        this.A00++;
        return new C1Z2() { // from class: X.1vn
            @Override // kotlin.C1Z2
            public final void A5J(Throwable th) {
                C09411vc c09411vc = this.A00;
                synchronized (c09411vc) {
                    c09411vc.A02 = true;
                    C1wD.A01(c09411vc.A03, c09411vc.A04, th);
                    while (true) {
                        LinkedList<Runnable> linkedList = c09411vc.A05;
                        if (!linkedList.isEmpty()) {
                            linkedList.pop().run();
                        }
                    }
                }
            }

            @Override // kotlin.C1Z2
            public final void onSuccess() {
                C09411vc c09411vc = this.A00;
                synchronized (c09411vc) {
                    int iAddAndGet = c09411vc.A06.addAndGet(1);
                    if (c09411vc.A02) {
                        Runnable runnable2 = runnable;
                        if (runnable2 != null) {
                            runnable2.run();
                        }
                    } else if (c09411vc.A01 && iAddAndGet == c09411vc.A00) {
                        Runnable runnable3 = runnable;
                        if (runnable3 != null) {
                            c09411vc.A05.add(runnable3);
                        }
                        C1wD.A00(c09411vc.A03, c09411vc.A04);
                    } else {
                        Runnable runnable4 = runnable;
                        if (runnable4 != null) {
                            c09411vc.A05.add(runnable4);
                        }
                    }
                }
            }
        };
    }

    public final synchronized void A01() {
        try {
            this.A01 = true;
            if (this.A06.get() == this.A00) {
                C1wD.A00(this.A03, this.A04);
            }
        } finally {
        }
    }

    public C09411vc(Handler handler, C1Z2 c1z2) {
        this.A04 = c1z2;
        this.A03 = handler;
    }
}
