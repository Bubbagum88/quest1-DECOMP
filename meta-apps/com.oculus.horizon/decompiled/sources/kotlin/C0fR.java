package kotlin;

import java.util.concurrent.ThreadFactory;

/* renamed from: X.0fR, reason: invalid class name */
/* loaded from: classes.dex */
public class C0fR implements ThreadFactory {
    public final /* synthetic */ String A00;
    public final /* synthetic */ boolean A01;

    public C0fR(String str, boolean z) {
        this.A00 = str;
        this.A01 = z;
    }

    @Override // java.util.concurrent.ThreadFactory
    public final Thread newThread(Runnable runnable) {
        Thread thread = new Thread(runnable, this.A00);
        thread.setDaemon(this.A01);
        return thread;
    }
}
