package com.facebook.onecamera.corecomponents.threading.basic;

import android.annotation.TargetApi;
import android.os.Build;
import android.os.Handler;
import android.os.HandlerThread;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.Nullable;

@TargetApi(4)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ThreadPoolImpl {
    public static final ThreadPoolImpl INSTANCE = new ThreadPoolImpl();
    public final NativeHandlerThreadFactory mHandlerThreadFactory = new NativeHandlerThreadFactory();
    public final Map<HandlerThread, LifeStatus> mThreadPool = new HashMap();
    public final Map<Handler, HandlerThread> mHandlerPool = new HashMap();

    @DoNotStrip
    public enum LifeStatus {
        AVAILABLE,
        TAKEN,
        QUITTING
    }

    private synchronized void killThread(HandlerThread handlerThread, boolean z, boolean z2) {
        Map<HandlerThread, LifeStatus> map = this.mThreadPool;
        if (map.get(handlerThread) == LifeStatus.AVAILABLE) {
            map.put(handlerThread, LifeStatus.QUITTING);
            if (!z2 && Build.VERSION.SDK_INT >= 18) {
                handlerThread.quitSafely();
            } else {
                handlerThread.quit();
            }
            if (z) {
                try {
                    if (Thread.currentThread() != handlerThread) {
                        BLog.i("ThreadPool", "Thread %s killing, waiting for join", handlerThread.getName());
                        handlerThread.join(1000L);
                    }
                } catch (InterruptedException unused) {
                    Thread.currentThread().interrupt();
                }
            }
            map.remove(handlerThread);
            BLog.i("ThreadPool", "Thread %s killed.", handlerThread.getName());
        } else {
            BLog.w("ThreadPool", "Trying to kill thread that is not AVAILABLE");
        }
    }

    public static void quitThreadInternal(@Nullable ThreadPoolImpl threadPoolImpl, Handler handler, boolean z, boolean z2, boolean z3) {
        Map<HandlerThread, LifeStatus> map;
        if (handler == null) {
            return;
        }
        Map<Handler, HandlerThread> map2 = threadPoolImpl.mHandlerPool;
        HandlerThread handlerThread = map2.get(handler);
        if (handlerThread == null) {
            BLog.w("ThreadPool", "Trying to quit thread not managed by ThreadPool - abort");
            return;
        }
        BLog.i("ThreadPool", "Quitting thread %s", handlerThread.getName());
        map2.remove(handler);
        synchronized (threadPoolImpl) {
            map = threadPoolImpl.mThreadPool;
            LifeStatus lifeStatus = map.get(handlerThread);
            if (lifeStatus == LifeStatus.TAKEN) {
                map.put(handlerThread, LifeStatus.AVAILABLE);
                if (z) {
                    threadPoolImpl.killThread(handlerThread, z2, z3);
                }
            } else {
                BLog.w("ThreadPool", "Trying to quit thread that is not TAKEN but in %s", lifeStatus);
            }
        }
        BLog.i("ThreadPool", "Number of threads in pool: %d", Integer.valueOf(map.size()));
    }

    private HandlerThread spawnNewThread(String str, int i) {
        Map<HandlerThread, LifeStatus> map;
        boolean z;
        HandlerThread handlerThread;
        if (str != null && !str.isEmpty()) {
            synchronized (this) {
                map = this.mThreadPool;
                Iterator<HandlerThread> it = map.keySet().iterator();
                while (true) {
                    if (!it.hasNext()) {
                        z = false;
                        break;
                    }
                    if (it.next().getName().equals(str)) {
                        z = true;
                        break;
                    }
                }
                if (z) {
                    BLog.w("ThreadPool", "Thread name already exists %s", str);
                }
                handlerThread = new HandlerThread("DO_NOT_USE_thread", i);
                handlerThread.setName(str);
            }
            handlerThread.start();
            if (handlerThread.isAlive()) {
                synchronized (this) {
                    map.put(handlerThread, LifeStatus.AVAILABLE);
                }
                BLog.i("ThreadPool", "New thread started %s with %s priority", handlerThread.getName(), Integer.valueOf(i));
                return handlerThread;
            }
            throw new RuntimeException("Thread start was unsuccessful");
        }
        throw new RuntimeException("Thread name cannot be empty");
    }

    public static Handler startNewThreadInternal(ThreadPoolImpl threadPoolImpl, String str, @Nullable int i, Handler.Callback callback) {
        Map<HandlerThread, LifeStatus> map;
        HandlerThread spawnNewThread = threadPoolImpl.spawnNewThread(str, i);
        Handler handler = new Handler(spawnNewThread.getLooper(), callback);
        threadPoolImpl.mHandlerPool.put(handler, spawnNewThread);
        synchronized (threadPoolImpl) {
            map = threadPoolImpl.mThreadPool;
            map.put(spawnNewThread, LifeStatus.TAKEN);
        }
        BLog.i("ThreadPool", "Number of threads in pool: %d", Integer.valueOf(map.size()));
        return handler;
    }
}
