package X;

import android.content.SharedPreferences;
import com.facebook.papaya.client.type.PapayaRestrictions;
import java.util.HashMap;

/* renamed from: X.0sK, reason: invalid class name */
/* loaded from: classes2.dex */
public class C0sK implements InterfaceC10950tn {
    public static final C0sK A00 = new C0sK();

    @Override // X.InterfaceC10950tn
    public final boolean A3k() {
        return true;
    }

    public final PapayaRestrictions A00() {
        boolean z = this instanceof C10560se;
        HashMap A0T = AnonymousClass000.A0T();
        if (z) {
            return EnumC10590so.A00(EnumC10590so.DEVICE_IDLE_REQUIRED, A0T, 0L);
        }
        EnumC10590so enumC10590so = EnumC10590so.DEVICE_IDLE_REQUIRED;
        SharedPreferences sharedPreferences = C05420dw.A00.A00;
        C0S9.A1F(enumC10590so, A0T, C0S9.A04(sharedPreferences.getBoolean("assistant_generic_fa_device_idle_required", true) ? 1 : 0));
        C0S9.A1F(EnumC10590so.WIFI_REQUIRED, A0T, C0S9.A04(sharedPreferences.getBoolean("assistant_generic_fa_wifi_required", true) ? 1 : 0));
        C0S9.A1F(EnumC10590so.EXTERNAL_POWER_REQUIRED, A0T, C0S9.A04(sharedPreferences.getBoolean("assistant_generic_fa_external_power_required", true) ? 1 : 0));
        PapayaRestrictions papayaRestrictions = new PapayaRestrictions();
        papayaRestrictions.A00.putAll(A0T);
        return papayaRestrictions;
    }

    @Override // X.InterfaceC10950tn
    public final String getName() {
        return this instanceof C10560se ? "assistant_analytics_generic_executor_no_restrictions" : "assistant_analytics_generic_executor";
    }

    @Override // X.InterfaceC10950tn
    public final Integer A2W() {
        return AnonymousClass001.A01;
    }
}
