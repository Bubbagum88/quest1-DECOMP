package X;

import android.os.Looper;
import android.os.Process;
import com.facebook.react.bridge.queue.MessageQueueThreadImpl;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.ExecutionException;

/* renamed from: X.1Cq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C24521Cq {
    public final MessageQueueThreadImpl A00(C24551Cv c24551Cv, C1D0 c1d0) {
        Looper mainLooper;
        C12060fs.A0P(c24551Cv, 0);
        C12060fs.A0P(c1d0, 1);
        int iIntValue = c24551Cv.A00.intValue();
        String str = c24551Cv.A01;
        if (iIntValue != 0) {
            final FutureC24491Cn futureC24491Cn = new FutureC24491Cn();
            new Thread(null, new Runnable() { // from class: X.1Cp
                public static final String __redex_internal_original_name = "MessageQueueThreadImpl$Companion$startNewBackgroundThread$bgThread$1";

                /* JADX WARN: Type inference failed for: r6v0, types: [T, android.os.Looper] */
                @Override // java.lang.Runnable
                public final void run() throws SecurityException, IllegalArgumentException {
                    Process.setThreadPriority(-4);
                    Looper.prepare();
                    FutureC24491Cn<Looper> futureC24491Cn2 = futureC24491Cn;
                    ?? MyLooper = Looper.myLooper();
                    CountDownLatch countDownLatch = futureC24491Cn2.A02;
                    if (countDownLatch.getCount() == 0) {
                        throw new RuntimeException("Result has already been set!");
                    }
                    futureC24491Cn2.A01 = MyLooper;
                    countDownLatch.countDown();
                    Looper.loop();
                }
            }, AbstractC10410d4.A0G("mqt_", str), 0L).start();
            try {
                mainLooper = (Looper) futureC24491Cn.get();
                if (mainLooper == null) {
                    throw new RuntimeException("Looper not found for thread");
                }
            } catch (InterruptedException e) {
                throw new RuntimeException(e);
            } catch (ExecutionException e2) {
                throw new RuntimeException(e2);
            }
        } else {
            mainLooper = Looper.getMainLooper();
            C12060fs.A0L(mainLooper);
        }
        return new MessageQueueThreadImpl(str, mainLooper, c1d0);
    }
}
