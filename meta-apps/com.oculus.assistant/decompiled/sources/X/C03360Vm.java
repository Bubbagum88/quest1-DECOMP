package X;

import android.os.CountDownTimer;

/* renamed from: X.0Vm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03360Vm {
    public CountDownTimer A00;
    public boolean A01;

    public C03360Vm() {
        C0W0.A00.submit(new Runnable() { // from class: X.0Vq
            public static final String __redex_internal_original_name = "AssistantNuxDoubleTapCountDownTimer$1";

            @Override // java.lang.Runnable
            public final void run() {
                final C03360Vm c03360Vm = C03360Vm.this;
                c03360Vm.A00 = new CountDownTimer() { // from class: X.0Vi
                    @Override // android.os.CountDownTimer
                    public final void onTick(long j) {
                    }

                    {
                        super(20000L, 7000L);
                    }

                    @Override // android.os.CountDownTimer
                    public final void onFinish() {
                        C03360Vm c03360Vm2 = C03360Vm.this;
                        if (!c03360Vm2.A01) {
                            C03410Vt.A00(C0TG.A00(), C0VK.ALWAYS, true);
                        } else {
                            c03360Vm2.A01 = false;
                            C0TG.A00().A05(new C0TV() { // from class: X.0WA
                                public final C0WA A00 = this;

                                @Override // X.C0TV
                                public final /* bridge */ /* synthetic */ Object A2S() {
                                    return this.A00;
                                }
                            });
                        }
                    }
                };
            }
        });
        this.A01 = true;
    }
}
