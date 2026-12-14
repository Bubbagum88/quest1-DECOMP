package X;

import android.os.CountDownTimer;

/* renamed from: X.0Vr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC03390Vr implements Runnable {
    public static final String __redex_internal_original_name = "AssistantNuxDoubleTapCountDownTimer$cancel$1";
    public final /* synthetic */ C03360Vm A00;

    public RunnableC03390Vr(C03360Vm c03360Vm) {
        this.A00 = c03360Vm;
    }

    @Override // java.lang.Runnable
    public final void run() {
        CountDownTimer countDownTimer = this.A00.A00;
        if (countDownTimer == null) {
            C02940Rv.A0A("countDownTimer");
            throw null;
        }
        countDownTimer.cancel();
    }
}
