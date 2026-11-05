package com.facebook.analytics2.logger;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.C06510lt;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class HighPriUploadRetryReceiver extends BroadcastReceiver {
    /* JADX WARN: Type inference failed for: r0v4, types: [X.0Lb] */
    @Override // android.content.BroadcastReceiver
    public final void onReceive(final Context context, final Intent intent) {
        if (C06510lt.A01().A01(context, intent, this) && "com.facebook.analytics2.logger.UPLOAD_NOW".equals(intent.getAction())) {
            final BroadcastReceiver.PendingResult pendingResultGoAsync = goAsync();
            new Thread() { // from class: X.0Lb
                public static final String __redex_internal_original_name = "HighPriUploadRetryReceiver$1";

                @Override // java.lang.Thread, java.lang.Runnable
                public final void run() throws IllegalArgumentException {
                    try {
                        Bundle extras = intent.getExtras();
                        Context context2 = context;
                        C02120Mk c02120MkA00 = C02120Mk.A00(context2, extras);
                        C02140Mm.A01(new C02120Mk(context2, null, null, c02120MkA00.A06, new C0Mf(0L, 0L, "com.facebook.analytics2.logger.UPLOAD_NOW"), "com.facebook.analytics2.logger.UPLOAD_NOW", c02120MkA00.A02), null, C02140Mm.A00(context2), "com.facebook.analytics2.logger.UPLOAD_NOW");
                        pendingResultGoAsync.finish();
                    } catch (C0Ld e) {
                        C0Qr.A0L("HighPriUploadRetryReceiver", "Exception when scheduling high pri upload via alarm", e);
                    }
                }
            }.start();
        }
    }
}
