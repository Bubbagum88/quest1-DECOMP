package kotlin;

import java.util.concurrent.ThreadFactory;

/* renamed from: X.1j1, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1j1 implements ThreadFactory {
    public final /* synthetic */ String A00;
    public final /* synthetic */ boolean A01;

    public C1j1(String str, boolean z) {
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
