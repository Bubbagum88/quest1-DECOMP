package kotlin;

import android.os.Handler;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.Callable;
import java.util.concurrent.Delayed;
import java.util.concurrent.Future;
import java.util.concurrent.TimeUnit;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.05z, reason: invalid class name */
/* loaded from: classes.dex */
public class C05z<V> extends C08O<V> implements Runnable, C0X7<V> {
    public static final String __redex_internal_original_name = "ListenableScheduledFutureImpl";
    public final C0X8<V> A00;

    @Override // java.lang.Runnable
    public final void run() {
        this.A00.run();
    }

    public C05z(Handler handler, Callable<V> callable) {
        super(handler);
        this.A00 = new C0X8<>(callable);
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Delayed delayed) {
        throw AnonymousClass000.A0h();
    }

    @Override // java.util.concurrent.Delayed
    public final long getDelay(TimeUnit timeUnit) {
        throw AnonymousClass000.A0h();
    }

    @Override // kotlin.C0p9
    public final /* bridge */ /* synthetic */ Object A00() {
        return this.A00;
    }

    @Override // kotlin.C0X9
    public final /* bridge */ /* synthetic */ Future A01() {
        return this.A00;
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/os/Handler;Ljava/lang/Runnable;TV;)V */
    public C05z(Handler handler, Object obj, Runnable runnable) {
        super(handler);
        this.A00 = new C0X8<>(runnable, obj);
    }
}
