package kotlin;

import java.util.concurrent.CancellationException;

/* renamed from: X.1Ip, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1Ip implements Runnable {
    public static final String __redex_internal_original_name = "Task$15";
    public final /* synthetic */ C1Iu A00;
    public final /* synthetic */ C1Ik A01;
    public final /* synthetic */ C08661In A02;

    public C1Ip(C1Iu c1Iu, C1Ik c1Ik, C08661In c08661In) {
        this.A02 = c08661In;
        this.A00 = c1Iu;
        this.A01 = c1Ik;
    }

    @Override // java.lang.Runnable
    public final void run() {
        try {
            C1Ik c1Ik = (C1Ik) this.A00.then(this.A01);
            if (c1Ik == null) {
                this.A02.A04(null);
            } else {
                C1Ik.A00(new C1Iu<TContinuationResult, Void>() { // from class: X.1Iq
                    @Override // kotlin.C1Iu
                    public final /* bridge */ /* synthetic */ Void then(C1Ik c1Ik2) throws Exception {
                        C1Ip c1Ip = this.A00;
                        if (c1Ik2.A0A()) {
                            c1Ip.A02.A02();
                            return null;
                        }
                        boolean zA0C = c1Ik2.A0C();
                        C08661In c08661In = c1Ip.A02;
                        if (zA0C) {
                            c08661In.A03(c1Ik2.A07());
                            return null;
                        }
                        c08661In.A04(c1Ik2.A08());
                        return null;
                    }
                }, c1Ik, C1Ik.A0A);
            }
        } catch (CancellationException unused) {
            this.A02.A02();
        } catch (Exception e) {
            this.A02.A03(e);
        }
    }
}
