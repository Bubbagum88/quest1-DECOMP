package kotlin;

import android.os.Handler;
import android.os.Looper;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2X8, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2X8<V> extends C2X9<V> {
    public final Handler A00;

    public C2X8(Handler handler) {
        this.A00 = handler;
    }

    @Override // kotlin.C2X9, java.util.concurrent.Future
    public final V get(long j, TimeUnit timeUnit) throws InterruptedException, ExecutionException, TimeoutException {
        if (Looper.myLooper() != this.A00.getLooper() || isDone()) {
            return (V) super.get(j, timeUnit);
        }
        throw AnonymousClass001.A0N("Must not call get() function from this Handler thread. Will deadlock!");
    }

    @Override // kotlin.C2X9, java.util.concurrent.Future
    public final V get() throws InterruptedException, ExecutionException {
        if (Looper.myLooper() == this.A00.getLooper() && !isDone()) {
            throw AnonymousClass001.A0N("Must not call get() function from this Handler thread. Will deadlock!");
        }
        return (V) super.get();
    }
}
