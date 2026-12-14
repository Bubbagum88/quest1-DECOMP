package kotlin;

import android.content.Context;

/* renamed from: X.2Y7, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2Y7 implements Runnable {
    public static final String __redex_internal_original_name = "MqttClientImpl$3";
    public final /* synthetic */ C2YR A00;

    public C2Y7(C2YR c2yr) {
        this.A00 = c2yr;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C2YR c2yr = this.A00;
        C2YR.A01(c2yr, EnumC09672Ys.SERVICE_STOP);
        c2yr.A02.quit();
        C2XO c2xo = c2yr.A0E.A0L;
        synchronized (c2xo) {
            c2xo.A02();
            if (c2xo.A0P != null) {
                C2PW c2pw = c2xo.A0G;
                Context context = c2xo.A0D;
                c2pw.A03(c2xo.A0B, context);
                c2pw.A03(c2xo.A0C, context);
                c2pw.A03(c2xo.A0A, context);
            }
        }
    }
}
