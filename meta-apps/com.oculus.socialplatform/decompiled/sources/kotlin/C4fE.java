package kotlin;

import androidx.annotation.NonNull;
import com.google.android.gms.tasks.Task;

/* renamed from: X.4fE, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4fE<TResult> {
    public final C4f9<TResult> A00 = new C4f9<>();

    public final void A00(@NonNull Exception exc) {
        Task<TResult> task = this.A00;
        C11902qj.A02(exc, "Exception must not be null");
        synchronized (task.A04) {
            if (task.A02) {
                return;
            }
            task.A02 = true;
            task.A00 = exc;
            task.A03.A00(task);
        }
    }
}
