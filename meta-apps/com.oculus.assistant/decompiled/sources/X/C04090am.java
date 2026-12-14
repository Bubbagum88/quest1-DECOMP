package X;

import android.content.Context;
import android.content.Intent;
import android.os.Build;
import com.oculus.assistant.panel.AssistantPanelManager;
import java.util.Collections;

/* renamed from: X.0am, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04090am {
    public final void A00(Context context, EnumC04160at enumC04160at) {
        C02940Rv.A07(enumC04160at, 0);
        boolean z = !Collections.disjoint(AssistantPanelManager.A0A.A09(), C09g.A0F("com.oculus.tv", "com.oculus.store"));
        int A00 = C0bF.A00();
        if (C02940Rv.A0D(Build.MANUFACTURER, "Oculus") && z && A00 >= 31) {
            String value = enumC04160at.getValue();
            Intent A002 = C0SB.A00();
            A002.setAction("com.oculus.assistant.COMMAND");
            A002.setClassName("com.oculus.vrshell", "com.oculus.vrshell.AssistantBroadcastReceiver");
            A002.putExtra("panel_command", value);
            A002.putExtra("command_type", "panel_to_shell");
            A002.putExtra("domain", "media_controller");
            C0S9.A0q(A002, "com.oculus.vrshell", "com.oculus.vrshell.AssistantBroadcastReceiver");
            context.sendBroadcast(A002);
        }
    }
}
