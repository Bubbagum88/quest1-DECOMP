package X;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;

/* renamed from: X.0Wd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07800Wd extends BroadcastReceiver {
    public final InterfaceC08000Wx A00;
    public final InterfaceC07620Vl A01;
    public final /* synthetic */ C07780Wb A02;

    public C07800Wd(InterfaceC07620Vl interfaceC07620Vl, InterfaceC08000Wx interfaceC08000Wx, C07780Wb c07780Wb) {
        this.A02 = c07780Wb;
        this.A01 = interfaceC07620Vl;
        this.A00 = interfaceC08000Wx;
    }

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        if ("android.media.AUDIO_BECOMING_NOISY".equals(intent.getAction())) {
            AnonymousClass001.A1I(new Runnable() { // from class: X.0Wr
                public static final String __redex_internal_original_name = "AudioBecomingNoisyManager$AudioBecomingNoisyReceiver$$ExternalSyntheticLambda0";

                @Override // java.lang.Runnable
                public final void run() {
                    C07800Wd c07800Wd = this.A00;
                    if (c07800Wd.A02.A00) {
                        c07800Wd.A00.ADL();
                    }
                }
            }, this.A01);
        }
    }
}
