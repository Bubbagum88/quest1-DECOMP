package kotlin;

import android.os.Handler;
import android.os.Looper;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.08O, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C08O<V> extends C0X9<V> {
    public final Handler A00;

    public C08O(Handler handler) {
        this.A00 = handler;
    }

    @Override // kotlin.C0X9, java.util.concurrent.Future
    public final V get(long j, TimeUnit timeUnit) throws ExecutionException, InterruptedException, TimeoutException {
        if (Looper.myLooper() != this.A00.getLooper() || isDone()) {
            return (V) super.get(j, timeUnit);
        }
        throw AnonymousClass000.A0J("Must not call get() function from this Handler thread. Will deadlock!");
    }

    @Override // kotlin.C0X9, java.util.concurrent.Future
    public final V get() throws ExecutionException, InterruptedException {
        if (Looper.myLooper() == this.A00.getLooper() && !isDone()) {
            throw AnonymousClass000.A0J("Must not call get() function from this Handler thread. Will deadlock!");
        }
        return (V) super.get();
    }
}
