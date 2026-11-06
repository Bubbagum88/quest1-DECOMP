package com.oculus.ocms.library.receiver;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.ResultReceiver;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import java.util.Locale;
import kotlin.AnonymousClass000;
import kotlin.C0LP;
import kotlin.C1Sz;

@Dependencies({})
/* loaded from: classes2.dex */
public class InstallExistingReceiver extends BroadcastReceiver {
    public static final String TAG = "InstallExistingReceiver";

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        String str;
        String str2 = TAG;
        C0LP.A0G(str2, "Got intent for installExisting call");
        if (intent == null) {
            str = "No intent available, do nothing";
        } else {
            if (!C1Sz.A01().A01(context, intent, this)) {
                C0LP.A0G(str2, "Intent switched off, doing nothing");
                return;
            }
            ResultReceiver resultReceiver = (ResultReceiver) intent.getParcelableExtra("android.intent.extra.RESULT_RECEIVER");
            if (resultReceiver != null) {
                int intExtra = intent.getIntExtra("android.content.pm.extra.STATUS", 1);
                Integer numValueOf = Integer.valueOf(intExtra);
                String stringExtra = intent.getStringExtra("android.content.pm.extra.STATUS_MESSAGE");
                Locale locale = Locale.US;
                Object[] objArrA1N = AnonymousClass000.A1N(numValueOf, 2);
                objArrA1N[1] = stringExtra;
                C0LP.A0G(str2, String.format(locale, "Sending Results Status: [%d] %s", objArrA1N));
                resultReceiver.send(intExtra, intent.getExtras());
                return;
            }
            str = "InstallExistingReceiver needs a result receiver to function";
        }
        C0LP.A0H(str2, str);
    }

    @Inject
    public InstallExistingReceiver() {
    }
}
