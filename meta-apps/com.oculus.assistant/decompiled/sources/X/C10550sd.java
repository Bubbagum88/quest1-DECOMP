package X;

import android.content.Context;
import com.facebook.papaya.log.LogSink;
import com.google.common.util.concurrent.MoreExecutors;
import java.util.concurrent.Executor;
import java.util.concurrent.Executors;
import java.util.concurrent.ThreadFactory;

/* renamed from: X.0sd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10550sd {
    public final C10670sx A00;
    public final C10960tp A01;
    public final Executor A02;
    public final Executor A03;
    public final C10610sq A04;

    public final void A00(LogSink logSink, String str) {
        C10610sq c10610sq = this.A04;
        synchronized (c10610sq) {
            c10610sq.A00.put(str, logSink);
        }
    }

    public C10550sd(Context context, C10710t2 c10710t2) {
        C10960tp c10960tp = new C10960tp();
        this.A01 = c10960tp;
        C10610sq c10610sq = new C10610sq();
        this.A04 = c10610sq;
        final String str = "com.facebook.papaya.api_run_thread";
        this.A02 = MoreExecutors.listeningDecorator(Executors.newSingleThreadExecutor(new ThreadFactory() { // from class: X.0ti
            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(Runnable runnable) {
                return new Thread(runnable, str);
            }
        }));
        final String str2 = "com.facebook.papaya.api_stop_thread";
        this.A03 = MoreExecutors.listeningDecorator(Executors.newSingleThreadExecutor(new ThreadFactory() { // from class: X.0ti
            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(Runnable runnable) {
                return new Thread(runnable, str2);
            }
        }));
        this.A00 = new C10670sx(context, c10960tp, c10710t2, c10610sq);
    }
}
