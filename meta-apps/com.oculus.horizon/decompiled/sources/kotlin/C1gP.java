package kotlin;

import android.annotation.TargetApi;
import android.os.Handler;
import android.os.HandlerThread;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.corecomponents.threading.basic.ThreadPoolImpl$LifeStatus;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.Nullable;

@TargetApi(4)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1gP, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1gP {
    public static final C1gP A02 = new C1gP();
    public final Map<HandlerThread, ThreadPoolImpl$LifeStatus> A01 = AnonymousClass000.A0l();
    public final Map<Handler, HandlerThread> A00 = AnonymousClass000.A0l();

    public static Handler A00(Handler.Callback callback, C1gP c1gP, @Nullable String str) {
        String str2;
        Map<HandlerThread, ThreadPoolImpl$LifeStatus> map;
        boolean z;
        HandlerThread handlerThread;
        if (str == null || str.isEmpty()) {
            str2 = "Thread name cannot be empty";
        } else {
            synchronized (c1gP) {
                map = c1gP.A01;
                Iterator itA0r = C08530qc.A0r(map);
                while (true) {
                    if (!itA0r.hasNext()) {
                        z = false;
                        break;
                    }
                    if (((HandlerThread) itA0r.next()).getName().equals(str)) {
                        z = true;
                        break;
                    }
                }
                if (z) {
                    Object[] objArrA08 = AnonymousClass001.A08();
                    objArrA08[0] = str;
                    C0Qr.A0R("ThreadPool", "Thread name already exists %s", objArrA08);
                }
                handlerThread = new HandlerThread("DO_NOT_USE_thread", 0);
                handlerThread.setName(str);
            }
            handlerThread.start();
            if (handlerThread.isAlive()) {
                synchronized (c1gP) {
                    map.put(handlerThread, ThreadPoolImpl$LifeStatus.AVAILABLE);
                }
                C0Qr.A0B(handlerThread.getName(), 0, "ThreadPool", "New thread started %s with %s priority");
                Handler handler = new Handler(handlerThread.getLooper(), callback);
                c1gP.A00.put(handler, handlerThread);
                synchronized (c1gP) {
                    map.put(handlerThread, ThreadPoolImpl$LifeStatus.TAKEN);
                }
                C0Qr.A0C(Integer.valueOf(map.size()), "ThreadPool", "Number of threads in pool: %d");
                return handler;
            }
            str2 = "Thread start was unsuccessful";
        }
        throw AnonymousClass001.A01(str2);
    }
}
