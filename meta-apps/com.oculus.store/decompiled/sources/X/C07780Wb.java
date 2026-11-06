package X;

import android.content.Context;
import android.content.IntentFilter;
import android.os.Looper;

/* renamed from: X.0Wb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07780Wb {
    public boolean A00;
    public final Context A01;
    public final C07800Wd A02;
    public final InterfaceC07620Vl A03;

    public C07780Wb(Context context, Looper looper, Looper looper2, C0W8 c0w8, InterfaceC08000Wx interfaceC08000Wx) {
        this.A01 = context.getApplicationContext();
        this.A03 = c0w8.A3N(null, looper);
        this.A02 = new C07800Wd(c0w8.A3N(null, looper2), interfaceC08000Wx, this);
    }

    public final void A00(boolean z) {
        boolean z2;
        if (z != this.A00) {
            InterfaceC07620Vl interfaceC07620Vl = this.A03;
            if (z) {
                ((C0V8) interfaceC07620Vl).A00.post(new Runnable() { // from class: X.0Wc
                    public static final String __redex_internal_original_name = "AudioBecomingNoisyManager$$ExternalSyntheticLambda0";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C07780Wb c07780Wb = this.A00;
                        c07780Wb.A01.registerReceiver(c07780Wb.A02, new IntentFilter("android.media.AUDIO_BECOMING_NOISY"));
                    }
                });
                z2 = true;
            } else {
                ((C0V8) interfaceC07620Vl).A00.post(new Runnable() { // from class: X.0Wq
                    public static final String __redex_internal_original_name = "AudioBecomingNoisyManager$$ExternalSyntheticLambda1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C07780Wb c07780Wb = this.A00;
                        c07780Wb.A01.unregisterReceiver(c07780Wb.A02);
                    }
                });
                z2 = false;
            }
            this.A00 = z2;
        }
    }
}
