package com.oculus.shellenv;

import com.oculus.deviceconfigclient.e;
import com.oculus.deviceconfigclient.l;
import java.util.HashMap;
import java.util.Map;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class DeviceConfigUtility {

    /* renamed from: a, reason: collision with root package name */
    private static DeviceConfigUtility f178a;
    private final e b;
    private final Map c = new HashMap();

    enum a {
        BOOLEAN,
        STRING,
        LONG,
        DOUBLE
    }

    private DeviceConfigUtility(ShellEnvActivity shellEnvActivity) {
        this.b = l.a(shellEnvActivity);
        this.c.put("oculus_shared_social:oculus_parties_enable_auto_mic_mixing", a.BOOLEAN);
        this.c.put("oc_shellenv_openxr:home_1p_embodiment", a.BOOLEAN);
        this.c.put("oc_shellenv_openxr:no_home_1p_embodiment", a.BOOLEAN);
        this.c.put("oc_shellenv_openxr:mirrors", a.BOOLEAN);
        this.c.put("oc_shellenv_openxr:mirrors_in_copresence", a.BOOLEAN);
        this.c.put("oc_shellenv_openxr:oculus_shellenv_custom_locomotion_hotspots_client", a.BOOLEAN);
    }

    public static DeviceConfigUtility a() {
        return f178a;
    }

    public static void a(ShellEnvActivity shellEnvActivity) {
        if (f178a != null) {
            return;
        }
        f178a = new DeviceConfigUtility(shellEnvActivity);
    }

    public final String b() {
        JSONObject jSONObject = new JSONObject();
        for (Map.Entry entry : this.c.entrySet()) {
            String str = (String) entry.getKey();
            int i = com.oculus.shellenv.a.f181a[((a) entry.getValue()).ordinal()];
            if (i == 1) {
                jSONObject.put(str, this.b.a(str));
            } else if (i == 2) {
                jSONObject.put(str, this.b.d(str));
            } else if (i == 3) {
                jSONObject.put(str, this.b.c(str));
            } else if (i == 4) {
                jSONObject.put(str, this.b.b(str));
            }
        }
        return jSONObject.toString();
    }
}
