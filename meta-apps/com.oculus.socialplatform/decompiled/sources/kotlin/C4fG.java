package kotlin;

import androidx.annotation.NonNull;
import com.google.android.gms.tasks.Task;
import java.util.Queue;
import javax.annotation.concurrent.GuardedBy;

/* renamed from: X.4fG, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4fG<TResult> {

    @GuardedBy("mLock")
    public Queue<InterfaceC17734ft<TResult>> A00;

    @GuardedBy("mLock")
    public boolean A01;
    public final Object A02 = new Object();

    public final void A00(@NonNull final Task<TResult> task) {
        InterfaceC17734ft<TResult> poll;
        Object obj = this.A02;
        synchronized (obj) {
            if (this.A00 == null || this.A01) {
                return;
            }
            this.A01 = true;
            while (true) {
                synchronized (obj) {
                    poll = this.A00.poll();
                    if (poll == null) {
                        this.A01 = false;
                        return;
                    }
                }
                final C4fK c4fK = (C4fK) poll;
                synchronized (c4fK.A01) {
                }
                c4fK.A02.execute(new Runnable() { // from class: X.4fa
                    public static final String __redex_internal_original_name = "zzi";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C4fK c4fK2 = C4fK.this;
                        synchronized (c4fK2.A01) {
                            C4fW c4fW = (C4fW) c4fK2.A00;
                            c4fW.A00.A01.remove(c4fW.A01);
                        }
                    }
                });
            }
        }
    }
}
