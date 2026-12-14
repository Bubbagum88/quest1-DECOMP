package com.oculus.panelapp.messenger.dump;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.os.DumpsysProxyClientService;
import com.oculus.panelapp.messenger.CommunicatorTabletPanelAppState;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CommunicatorTabletDumpService extends DumpsysProxyClientService {
    public static final String DUMPSYS_PROVIDER_NAME = "SocialPlatform:CommunicatorTablet";

    @Nullable
    public static CommunicatorTabletPanelAppState sCommunicatorTabletPanelAppState;

    public static void clear() {
        sCommunicatorTabletPanelAppState = null;
    }

    public String getAppName() {
        return DUMPSYS_PROVIDER_NAME;
    }

    public static void setCommunicatorTabletPanelAppState(CommunicatorTabletPanelAppState communicatorTabletPanelAppState) {
        sCommunicatorTabletPanelAppState = communicatorTabletPanelAppState;
    }

    public String dumpState() {
        StringBuilder A0g = AnonymousClass001.A0g();
        CommunicatorTabletPanelAppState communicatorTabletPanelAppState = sCommunicatorTabletPanelAppState;
        if (communicatorTabletPanelAppState != null) {
            A0g.append("\n----------CommunicatorTabletPanelApp-----------\n");
            A0g.append(communicatorTabletPanelAppState.dumpState());
        }
        A0g.append("\n----------DeviceConfig-----------\n");
        return AnonymousClass001.A0Z(DeviceConfigHelper.getDebugCacheDumpString(), A0g);
    }
}
