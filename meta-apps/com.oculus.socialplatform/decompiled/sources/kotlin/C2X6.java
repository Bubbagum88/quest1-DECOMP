package kotlin;

import android.os.Handler;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.Callable;
import java.util.concurrent.Delayed;
import java.util.concurrent.TimeUnit;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2X6, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2X6<V> extends C2X8<V> implements Runnable, C14k<V> {
    public static final String __redex_internal_original_name = "ListenableScheduledFutureImpl";
    public final C2X5<V> A00;

    @Override // java.lang.Runnable
    public final void run() {
        this.A00.run();
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/os/Handler;Ljava/lang/Runnable;TV;)V */
    public C2X6(Handler handler, Object obj, Runnable runnable) {
        super(handler);
        this.A00 = new C2X5<>(runnable, obj);
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Delayed delayed) {
        throw AnonymousClass001.A0k();
    }

    @Override // java.util.concurrent.Delayed
    public final long getDelay(TimeUnit timeUnit) {
        throw AnonymousClass001.A0k();
    }

    public C2X6(Handler handler, Callable<V> callable) {
        super(handler);
        this.A00 = new C2X5<>(callable);
    }
}
