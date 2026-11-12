package X;

import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;

/* renamed from: X.0pf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C16910pf {
    public static volatile Handler A00;

    public static Handler A00() {
        Handler handler;
        Handler handler2 = A00;
        if (handler2 != null) {
            return handler2;
        }
        synchronized (C16910pf.class) {
            handler = A00;
            if (handler == null) {
                HandlerThread handlerThread = new HandlerThread("GauntletClassCoverageLog");
                handlerThread.start();
                Looper looper = handlerThread.getLooper();
                if (looper == null) {
                    throw AnonymousClass000.A0Y("HandlerThread looper is null after start()");
                }
                handler = new Handler(looper);
                A00 = handler;
            }
        }
        return handler;
    }
}
