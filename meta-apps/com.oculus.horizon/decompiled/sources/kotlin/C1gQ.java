package kotlin;

import android.os.Handler;
import android.os.HandlerThread;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.corecomponents.threading.basic.ThreadPoolImpl$LifeStatus;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1gQ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1gQ {
    public final void A00(@Nullable Handler handler, boolean z, boolean z2) {
        Map<HandlerThread, ThreadPoolImpl$LifeStatus> map;
        C1gP c1gP = C1gP.A02;
        if (handler != null) {
            Map<Handler, HandlerThread> map2 = c1gP.A00;
            HandlerThread handlerThread = map2.get(handler);
            if (handlerThread == null) {
                C0Qr.A0F("ThreadPool", "Trying to quit thread not managed by ThreadPool - abort");
                return;
            }
            C0Qr.A0C(handlerThread.getName(), "ThreadPool", "Quitting thread %s");
            map2.remove(handler);
            synchronized (c1gP) {
                map = c1gP.A01;
                ThreadPoolImpl$LifeStatus threadPoolImpl$LifeStatus = map.get(handlerThread);
                if (threadPoolImpl$LifeStatus == ThreadPoolImpl$LifeStatus.TAKEN) {
                    ThreadPoolImpl$LifeStatus threadPoolImpl$LifeStatus2 = ThreadPoolImpl$LifeStatus.AVAILABLE;
                    map.put(handlerThread, threadPoolImpl$LifeStatus2);
                    if (map.get(handlerThread) == threadPoolImpl$LifeStatus2) {
                        map.put(handlerThread, ThreadPoolImpl$LifeStatus.QUITTING);
                        if (z2) {
                            handlerThread.quit();
                        } else {
                            handlerThread.quitSafely();
                        }
                        if (z) {
                            try {
                                if (Thread.currentThread() != handlerThread) {
                                    C0Qr.A0C(handlerThread.getName(), "ThreadPool", "Thread %s killing, waiting for join");
                                    handlerThread.join(1000L);
                                }
                            } catch (InterruptedException unused) {
                                C08530qc.A0v();
                            }
                        }
                        map.remove(handlerThread);
                        C0Qr.A0C(handlerThread.getName(), "ThreadPool", "Thread %s killed.");
                    } else {
                        C0Qr.A0F("ThreadPool", "Trying to kill thread that is not AVAILABLE");
                    }
                } else {
                    C0Qr.A0R("ThreadPool", "Trying to quit thread that is not TAKEN but in %s", AnonymousClass000.A1a(threadPoolImpl$LifeStatus));
                }
            }
            C0Qr.A0C(Integer.valueOf(map.size()), "ThreadPool", "Number of threads in pool: %d");
        }
    }
}
