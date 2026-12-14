package com.oculus.panelapp.messenger.dump;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.os.DumpsysProxyClientService;
import com.oculus.panelapp.messenger.MessengerTabletPanelAppState;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerTabletDumpService extends DumpsysProxyClientService {
    public static final String DUMPSYS_PROVIDER_NAME = "SocialPlatform:MessengerTablet";

    @Nullable
    public static MessengerTabletPanelAppState sMessengerTabletPanelAppState;

    public static void clear() {
        sMessengerTabletPanelAppState = null;
    }

    public String getAppName() {
        return DUMPSYS_PROVIDER_NAME;
    }

    public static void setMessengerTabletPanelAppState(MessengerTabletPanelAppState messengerTabletPanelAppState) {
        sMessengerTabletPanelAppState = messengerTabletPanelAppState;
    }

    public String dumpState() {
        StringBuilder A0g = AnonymousClass001.A0g();
        MessengerTabletPanelAppState messengerTabletPanelAppState = sMessengerTabletPanelAppState;
        if (messengerTabletPanelAppState != null) {
            A0g.append("\n----------MessengerTabletPanelApp-----------\n");
            A0g.append(messengerTabletPanelAppState.dumpState());
        }
        A0g.append("\n----------DeviceConfig-----------\n");
        return AnonymousClass001.A0Z(DeviceConfigHelper.getDebugCacheDumpString(), A0g);
    }
}
