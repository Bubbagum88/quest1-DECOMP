package X;

import android.os.Handler;
import android.os.HandlerThread;

/* renamed from: X.25w, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C433625w {
    public static C433625w A02;
    public final Handler A00;
    public final HandlerThread A01;

    public C433625w() {
        HandlerThread handlerThread = new HandlerThread("MQD_Bg_Executor", 10);
        this.A01 = handlerThread;
        handlerThread.start();
        this.A00 = new Handler(handlerThread.getLooper());
    }
}
