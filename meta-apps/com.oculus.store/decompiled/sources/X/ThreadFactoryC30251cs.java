package X;

import java.util.concurrent.ThreadFactory;

/* renamed from: X.1cs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ThreadFactoryC30251cs implements ThreadFactory {
    public final int $t;
    public final String A00;

    public ThreadFactoryC30251cs(String str, int i) {
        this.$t = i;
        switch (i) {
            case 0:
            case 1:
                this.A00 = str;
                break;
            default:
                this.A00 = str;
                break;
        }
    }

    @Override // java.util.concurrent.ThreadFactory
    public final Thread newThread(Runnable runnable) {
        switch (this.$t) {
            case 0:
                Thread thread = new Thread(runnable, this.A00);
                thread.setPriority(10);
                return thread;
            case 1:
                return new Thread(runnable, this.A00);
            default:
                return new C06o(runnable, this.A00, AbstractC48602Uo.MUTABLE_FLAG_MASK);
        }
    }
}
