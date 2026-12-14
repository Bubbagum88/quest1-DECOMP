package X;

import java.util.concurrent.ThreadFactory;

/* renamed from: X.0pZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0pZ implements ThreadFactory {
    public final /* synthetic */ String A00;
    public final /* synthetic */ boolean A01;

    public C0pZ(String str, boolean z) {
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
