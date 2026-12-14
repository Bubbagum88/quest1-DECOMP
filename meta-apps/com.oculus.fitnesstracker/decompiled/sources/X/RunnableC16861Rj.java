package X;

import android.content.Intent;

/* renamed from: X.1Rj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC16861Rj implements Runnable {
    public static final String __redex_internal_original_name = "SystemAlarmDispatcher$AddRunnable";
    public final int A00;
    public final Intent A01;
    public final C16651Ns A02;

    @Override // java.lang.Runnable
    public final void run() {
        this.A02.A02(this.A01, this.A00);
    }

    public RunnableC16861Rj(Intent dispatcher, C16651Ns intent, int startId) {
        this.A02 = intent;
        this.A01 = dispatcher;
        this.A00 = startId;
    }
}
