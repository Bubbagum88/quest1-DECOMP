package X;

import android.os.Trace;
import java.lang.reflect.Method;
import java.util.concurrent.locks.ReadWriteLock;

/* renamed from: X.2Dp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC45222Dp implements Runnable {
    public static final String __redex_internal_original_name = "EmojiCompatInitializer$LoadEmojiCompatRunnable";

    @Override // java.lang.Runnable
    public final void run() {
        try {
            Method method = AbstractC19850vf.A03;
            Trace.beginSection("EmojiCompat.EmojiCompatInitializer.run");
            if (C45232Dq.A08 != null) {
                C45232Dq c45232DqA00 = C45232Dq.A00();
                if (c45232DqA00.A01() != 1) {
                    ReadWriteLock readWriteLock = c45232DqA00.A05;
                    readWriteLock.writeLock().lock();
                    try {
                        if (c45232DqA00.A06 == 0) {
                            AnonymousClass001.A1R(readWriteLock);
                        } else {
                            c45232DqA00.A06 = 0;
                            AnonymousClass001.A1R(readWriteLock);
                            c45232DqA00.A00.A00();
                        }
                    } catch (Throwable th) {
                        AnonymousClass001.A1R(readWriteLock);
                        throw th;
                    }
                }
            }
            Trace.endSection();
        } catch (Throwable th2) {
            Method method2 = AbstractC19850vf.A03;
            Trace.endSection();
            throw th2;
        }
    }
}
