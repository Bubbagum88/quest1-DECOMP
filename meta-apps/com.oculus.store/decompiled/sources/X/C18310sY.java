package X;

import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Bundle;
import android.provider.Settings;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0sY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18310sY implements InterfaceC18340sb {
    @Override // X.InterfaceC18340sb
    public final JSONObject A5B(Context context, Map<String, ? extends JSONObject> map) throws JSONException {
        JSONObject jSONObject;
        int i;
        int i2;
        Bundle extras;
        Bundle extras2;
        C12060fs.A0P(context, 0);
        if (map == null || (jSONObject = map.get("adb")) == null) {
            jSONObject = new JSONObject();
        }
        Boolean boolValueOf = null;
        try {
            Intent intentRegisterReceiver = context.registerReceiver(null, new IntentFilter("android.hardware.usb.action.USB_STATE"));
            if (intentRegisterReceiver != null && (extras2 = intentRegisterReceiver.getExtras()) != null) {
                boolValueOf = Boolean.valueOf(extras2.getBoolean("connected"));
            }
        } catch (Exception unused) {
        }
        int i3 = 1;
        Boolean bool = true;
        if (bool.equals(boolValueOf)) {
            i = 1;
        } else {
            Boolean bool2 = false;
            if (bool2.equals(boolValueOf)) {
                i = 0;
            } else {
                if (boolValueOf != null) {
                    throw new C03580Fe();
                }
                i = -1;
            }
        }
        jSONObject.put("usb", i);
        Boolean bool3 = null;
        try {
            int i4 = Settings.Global.getInt(context.getContentResolver(), "adb_enabled", -1);
            if (i4 == 0) {
                bool3 = false;
            } else if (i4 == 1) {
                bool3 = bool;
            }
        } catch (Exception unused2) {
        }
        if (bool.equals(bool3)) {
            i2 = 1;
        } else {
            Boolean bool4 = false;
            if (bool4.equals(bool3)) {
                i2 = 0;
            } else {
                if (bool3 != null) {
                    throw new C03580Fe();
                }
                i2 = -1;
            }
        }
        jSONObject.put("adb", i2);
        Boolean boolValueOf2 = null;
        try {
            Intent intentRegisterReceiver2 = context.registerReceiver(null, new IntentFilter("android.hardware.usb.action.USB_STATE"));
            if (intentRegisterReceiver2 != null && (extras = intentRegisterReceiver2.getExtras()) != null) {
                boolValueOf2 = Boolean.valueOf(extras.getBoolean("adb"));
            }
        } catch (Exception unused3) {
        }
        if (!bool.equals(boolValueOf2)) {
            Boolean bool5 = false;
            if (bool5.equals(boolValueOf2)) {
                i3 = 0;
            } else {
                if (boolValueOf2 != null) {
                    throw new C03580Fe();
                }
                i3 = -1;
            }
        }
        jSONObject.put("usb_adb", i3);
        return jSONObject;
    }

    @Override // X.InterfaceC18340sb
    public final String A9m() {
        return "adb";
    }
}
