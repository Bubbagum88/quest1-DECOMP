package X;

import java.util.concurrent.ThreadFactory;

/* renamed from: X.06s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ThreadFactoryC015206s implements ThreadFactory {
    public final /* synthetic */ int A00;
    public final /* synthetic */ String A01;

    public ThreadFactoryC015206s(String str, int i) {
        this.A01 = str;
        this.A00 = i;
    }

    @Override // java.util.concurrent.ThreadFactory
    public final Thread newThread(Runnable runnable) {
        return new C06o(runnable, this.A01, this.A00);
    }
}
