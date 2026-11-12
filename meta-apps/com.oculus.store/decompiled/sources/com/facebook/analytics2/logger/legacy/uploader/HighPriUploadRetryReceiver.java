package com.facebook.analytics2.logger.legacy.uploader;

import X.C19570vA;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;

/* loaded from: classes.dex */
public class HighPriUploadRetryReceiver extends BroadcastReceiver {
    @Override // android.content.BroadcastReceiver
    public final void onReceive(final Context context, final Intent intent) {
        if (C19570vA.A01().A00(context, intent, this) && "com.facebook.analytics2.logger.UPLOAD_NOW".equals(intent.getAction())) {
            final BroadcastReceiver.PendingResult pendingResultGoAsync = goAsync();
            new Thread() { // from class: X.178
                public static final String __redex_internal_original_name = "HighPriUploadRetryReceiver$1";

                @Override // java.lang.Thread, java.lang.Runnable
                public final void run() {
                    try {
                        Bundle extras = intent.getExtras();
                        Context context2 = context;
                        AnonymousClass185 anonymousClass185A00 = AnonymousClass185.A00(context2, extras);
                        AnonymousClass186.A01(new AnonymousClass185(context2, null, null, anonymousClass185A00.A06, new C229315b(0L, "com.facebook.analytics2.logger.UPLOAD_NOW", 0L), "com.facebook.analytics2.logger.UPLOAD_NOW", anonymousClass185A00.A02), null, AnonymousClass186.A00(context2), "com.facebook.analytics2.logger.UPLOAD_NOW");
                        pendingResultGoAsync.finish();
                    } catch (C236618l e) {
                        C18D.A07("HighPriUploadRetryReceiver", "Exception when scheduling high pri upload via alarm", e);
                    }
                }
            }.start();
        }
    }
}
