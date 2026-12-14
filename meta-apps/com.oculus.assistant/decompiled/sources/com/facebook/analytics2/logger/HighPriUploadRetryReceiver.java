package com.facebook.analytics2.logger;

import X.C01480As;
import X.C01900En;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;

/* loaded from: classes.dex */
public class HighPriUploadRetryReceiver extends BroadcastReceiver {
    /* JADX WARN: Type inference failed for: r0v5, types: [X.0FC] */
    @Override // android.content.BroadcastReceiver
    public final void onReceive(final Context context, final Intent intent) {
        C01900En c01900En;
        synchronized (C01480As.class) {
            c01900En = C01480As.A01;
        }
        if (c01900En.A00(context, intent, this) && "com.facebook.analytics2.logger.UPLOAD_NOW".equals(intent.getAction())) {
            final BroadcastReceiver.PendingResult goAsync = goAsync();
            new Thread() { // from class: X.0FC
                public static final String __redex_internal_original_name = "HighPriUploadRetryReceiver$1";

                @Override // java.lang.Thread, java.lang.Runnable
                public final void run() {
                    try {
                        Bundle extras = intent.getExtras();
                        Context context2 = context;
                        C0GD A00 = C0GD.A00(context2, extras);
                        C0GF.A01(new C0GD(context2, null, null, A00.A06, new C0G9("com.facebook.analytics2.logger.UPLOAD_NOW", 0L, 0L), "com.facebook.analytics2.logger.UPLOAD_NOW", A00.A02), null, C0GF.A00(context2), "com.facebook.analytics2.logger.UPLOAD_NOW");
                        goAsync.finish();
                    } catch (C0FE e) {
                        C0LX.A0Q("HighPriUploadRetryReceiver", "Exception when scheduling high pri upload via alarm", e);
                    }
                }
            }.start();
        }
    }
}
