package X;

import android.content.SharedPreferences;
import android.os.Environment;
import android.os.StatFs;
import android.util.Base64;
import android.util.Pair;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.debug.tracer.Tracer;
import com.oculus.os.PreferencesManager;
import java.io.File;

/* renamed from: X.0bb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04490bb {
    public static final byte[] A05;
    public StatFs A00;
    public final SharedPreferences A01;
    public final C05900fI A02;
    public final File A03;
    public final PreferencesManager A04;

    static {
        String formatStrLocaleSafe = StringFormatUtil.formatStrLocaleSafe("{\"%s\": true}", "passthrough_on_demand_enabled");
        C02940Rv.A03(formatStrLocaleSafe);
        byte[] bytes = formatStrLocaleSafe.getBytes(C0I5.A05);
        C02940Rv.A03(bytes);
        A05 = bytes;
    }

    public static final StatFs A00(C04490bb c04490bb) {
        if (c04490bb.A00 == null) {
            try {
                c04490bb.A00 = new StatFs(c04490bb.A03.getCanonicalPath());
            } catch (IllegalArgumentException e) {
                C0LX.A0M("DeviceContextInfoGenerator", "Can't get statfs", e);
            }
        }
        return c04490bb.A00;
    }

    public final byte[] A01() {
        Tracer.A02("generateSettingsInfo");
        try {
            PreferencesManager preferencesManager = this.A04;
            byte[] bArr = null;
            if (preferencesManager != null && !C0S9.A1O(C05420dw.A00.A00, "is_unified_open_resource_enabled")) {
                Pair string = preferencesManager.getString("settings_assistant_json");
                C02940Rv.A03(string);
                if (C0S9.A1S(string.first)) {
                    String str = (String) string.second;
                    if (str == null || AnonymousClass000.A0h(str.length())) {
                        C0LX.A0J("DeviceContextInfoGenerator", "Settings JSON was missing or empty");
                    } else {
                        C0LX.A0F("DeviceContextInfoGenerator", StringFormatUtil.formatStrLocaleSafe("Adding settings to context: %s", str));
                        byte[] bytes = str.getBytes(C0I5.A05);
                        C02940Rv.A03(bytes);
                        bArr = Base64.encode(bytes, 2);
                    }
                } else {
                    C0LX.A0J("DeviceContextInfoGenerator", "Did not find settings JSON entry");
                }
            }
            return bArr;
        } finally {
            Tracer.A00();
        }
    }

    public C04490bb(C05900fI c05900fI, PreferencesManager preferencesManager) {
        this.A04 = preferencesManager;
        this.A02 = c05900fI;
        SharedPreferences sharedPreferences = C0Hx.A00().getSharedPreferences("AssistantServiceConfig", 0);
        C02940Rv.A03(sharedPreferences);
        this.A01 = sharedPreferences;
        synchronized (C0PA.class) {
        }
        File externalStorageDirectory = Environment.getExternalStorageDirectory();
        C02940Rv.A03(externalStorageDirectory);
        this.A03 = externalStorageDirectory;
        A00(this);
    }
}
