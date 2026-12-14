package X;

import android.os.Handler;
import android.os.HandlerThread;

/* renamed from: X.1Yd, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Yd {
    public static C1Yd A02;
    public final Handler A00;
    public final HandlerThread A01;

    public C1Yd() {
        HandlerThread handlerThread = new HandlerThread("MQD_Bg_Executor", 10);
        this.A01 = handlerThread;
        handlerThread.start();
        this.A00 = new Handler(this.A01.getLooper());
    }
}
