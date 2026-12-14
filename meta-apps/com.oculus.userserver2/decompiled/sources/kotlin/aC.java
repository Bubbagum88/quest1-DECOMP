package kotlin;

import java.util.concurrent.ThreadFactory;

/* loaded from: classes2.dex */
public class aC implements ThreadFactory {
    public final /* synthetic */ String A00;

    public aC(String str) {
        this.A00 = str;
    }

    @Override // java.util.concurrent.ThreadFactory
    public final Thread newThread(Runnable runnable) {
        Thread thread = new Thread(runnable, this.A00);
        thread.setDaemon(true);
        return thread;
    }
}
