package X;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;

/* renamed from: X.0n2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C15640n2 extends BroadcastReceiver {
    public final /* synthetic */ C10160cZ A00;

    public C15640n2(C10160cZ c10160cZ) {
        this.A00 = c10160cZ;
    }

    @Override // android.content.BroadcastReceiver
    public final void onReceive(final Context context, Intent intent) {
        this.A00.A04.execute(new Runnable() { // from class: X.0n4
            public static final String __redex_internal_original_name = "NetworkTypeObserver$Receiver$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                C10160cZ.A01(context, this.A00);
            }
        });
    }
}
