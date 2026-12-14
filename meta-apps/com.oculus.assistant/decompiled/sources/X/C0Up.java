package X;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.text.TextUtils;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0Up, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C0Up extends BroadcastReceiver {
    public static final C0Uq Companion = new Object() { // from class: X.0Uq
    };
    public static final boolean DEBUG_LIFECYCLE_EVENTS = true;
    public static final String TAG = "AssistantUILifecycle";

    public abstract void onLayerEvent(String str, String str2);

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        C02940Rv.A07(intent, 1);
        String stringExtra = intent.getStringExtra("EXTRA_EVENT_ID");
        if (!intent.hasExtra("EXTRA_SURFACE_ID")) {
            onLayerEvent(stringExtra, parseCloseSource(intent));
            C0LX.A0B(stringExtra, intent.getStringExtra("EXTRA_EVENT_DATA_SOURCE"), TAG, "Layer Event: %s, event data: %s");
            return;
        }
        String stringExtra2 = intent.getStringExtra("EXTRA_SURFACE_ID");
        String stringExtra3 = intent.getStringExtra("EXTRA_SURFACE_TYPE");
        if ("ATTENTION_SYSTEM_ON_CLOSE".equals(stringExtra) || "MAIN_LAYER_ON_CLOSE".equals(stringExtra)) {
            String parseCloseSource = parseCloseSource(intent);
            onSurfaceCloseEvent(stringExtra, stringExtra2, stringExtra3, parseCloseSource);
            onLayerEvent(stringExtra, parseCloseSource);
            C0LX.A08(stringExtra, stringExtra2, stringExtra3, parseCloseSource, TAG, "Surface Close Event: %s on %s (%s). Closed by %s");
            return;
        }
        if (stringExtra2 != null) {
            onSurfaceEvent(stringExtra, stringExtra2, stringExtra3);
        } else {
            onLayerEvent(stringExtra, parseCloseSource(intent));
        }
        C0LX.A09(stringExtra, stringExtra2, stringExtra3, TAG, "Surface Event: %s on %s (%s)");
    }

    public void onSurfaceCloseEvent(String str, String str2, String str3, String str4) {
    }

    public void onSurfaceEvent(String str, String str2, String str3) {
    }

    public final String parseCloseSource(Intent intent) {
        C02940Rv.A07(intent, 0);
        String stringExtra = intent.getStringExtra("EXTRA_EVENT_DATA_SOURCE");
        String str = null;
        if (!TextUtils.isEmpty(stringExtra)) {
            try {
                str = new JSONObject(stringExtra).optString("source", null);
                return str;
            } catch (JSONException unused) {
                C0LX.A0V(TAG, "Closed with unknown data: %s", stringExtra);
            }
        }
        return str;
    }
}
