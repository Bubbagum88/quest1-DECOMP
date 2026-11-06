package com.oculus.store;

import X.AbstractC10410d4;
import X.AbstractC11420ej;
import X.AbstractC13750jS;
import X.AbstractC15620n0;
import X.AbstractC18690tc;
import X.AbstractC18700td;
import X.AbstractC20100w6;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C12060fs;
import X.C12230gM;
import X.C16270oN;
import X.InterfaceC18120s9;
import X.InterfaceC18640tX;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.os.Bundle;
import android.util.Log;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.io.IOException;

/* loaded from: classes.dex */
public final class StoreAppActionReceiver extends AbstractC20100w6 {
    @Override // X.AbstractC20160wC
    public final void doReceive(Context context, Intent intent, InterfaceC18120s9 interfaceC18120s9) throws IOException {
        Bundle bundleA0J;
        boolean zA0c = C12060fs.A0c(context, intent);
        intent.getAction();
        try {
            String action = intent.getAction();
            if (action != null && action.hashCode() == 1504802455 && action.equals("horizonos.appactions.OPEN_APP_IN_STORE")) {
                long longExtra = intent.getLongExtra("app_id_key", Long.MIN_VALUE);
                if (longExtra != Long.MIN_VALUE) {
                    String stringExtra = intent.getStringExtra("action_id");
                    String stringExtra2 = intent.getStringExtra("interaction_id");
                    String strValueOf = String.valueOf(longExtra);
                    InterfaceC18640tX interfaceC18640tXA00 = AbstractC18690tc.A00("oculus_engagement_events");
                    interfaceC18640tXA00.ALh("NAVIGATE_TO_PDP", "event_name");
                    interfaceC18640tXA00.ALh(strValueOf, "content_id");
                    interfaceC18640tXA00.ALh("META_AI", "surface");
                    interfaceC18640tXA00.ALh("EVENT", "event_type");
                    if (stringExtra == null) {
                        stringExtra = "";
                    }
                    interfaceC18640tXA00.ALh(AbstractC11420ej.A0A(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, "{", "}", AbstractC13750jS.A01(C12230gM.A04("action_id", stringExtra), C12230gM.A04("interaction_id", stringExtra2 != null ? stringExtra2 : "")).entrySet(), new C16270oN(14)), "extra_client_data");
                    AbstractC18700td.A00(context).AKd(interfaceC18640tXA00, zA0c);
                    Uri uri = Uri.parse(AbstractC10410d4.A0M("/item/", "?referrer=META_AI", longExtra));
                    Intent intent2 = new Intent();
                    AnonymousClass001.A0z(intent2, context.getPackageName(), StoreActivity.class.getName());
                    intent2.putExtra("uri", uri.toString());
                    intent2.setFlags(268435456);
                    context.startActivity(intent2);
                    setResult(-1, "", AnonymousClass000.A0J());
                    return;
                }
                Log.e("StoreAppActionReceiver", "AppId is invalid");
                bundleA0J = AnonymousClass000.A0J();
                bundleA0J.putString("__error_message", "AppId is invalid");
            } else {
                intent.getAction();
                String strA0G = AbstractC10410d4.A0G("Unknown action ", intent.getAction());
                bundleA0J = AnonymousClass000.A0J();
                bundleA0J.putString("__error_message", strA0G);
            }
            setResult(zA0c ? 1 : 0, "", bundleA0J);
        } catch (Exception e) {
            Log.e("StoreAppActionReceiver", "Error handling StoreAppActionReceiver.onReceive()", e);
            String strA00 = AbstractC15620n0.A00(e);
            Bundle bundleA0J2 = AnonymousClass000.A0J();
            bundleA0J2.putString("__error_message", strA00);
            setResult(zA0c ? 1 : 0, "", bundleA0J2);
        }
    }
}
