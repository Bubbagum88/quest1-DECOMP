package com.oculus.panelapp.messenger.dump;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.os.DumpsysProxyClientService;
import com.oculus.panelapp.messenger.OculusMessengerTabletPanelAppState;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OculusMessengerTabletDumpService extends DumpsysProxyClientService {
    public static final String DUMPSYS_PROVIDER_NAME = "SocialPlatform:ChatsTablet";

    @Nullable
    public static OculusMessengerTabletPanelAppState sOculusMessengerTabletPanelAppState;

    public static void clear() {
        sOculusMessengerTabletPanelAppState = null;
    }

    public String getAppName() {
        return DUMPSYS_PROVIDER_NAME;
    }

    public static void setOculusMessengerTabletPanelAppState(OculusMessengerTabletPanelAppState oculusMessengerTabletPanelAppState) {
        sOculusMessengerTabletPanelAppState = oculusMessengerTabletPanelAppState;
    }

    public String dumpState() {
        StringBuilder A0g = AnonymousClass001.A0g();
        OculusMessengerTabletPanelAppState oculusMessengerTabletPanelAppState = sOculusMessengerTabletPanelAppState;
        if (oculusMessengerTabletPanelAppState != null) {
            A0g.append("\n----------OculusMessengerTabletPanelApp-----------\n");
            A0g.append(oculusMessengerTabletPanelAppState.dumpState());
        }
        A0g.append("\n----------DeviceConfig-----------\n");
        return AnonymousClass001.A0Z(DeviceConfigHelper.getDebugCacheDumpString(), A0g);
    }
}
