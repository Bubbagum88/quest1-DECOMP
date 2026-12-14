package com.oculus.panelapp.socialandroidbackpanel;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.os.DumpsysProxyClientService;
import kotlin.C03K;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialAndroidBackPanelDumpService extends DumpsysProxyClientService {
    public static final String DUMPSYS_PROVIDER_NAME = "SocialPlatform:SocialAndroidBackPanel";

    public String getAppName() {
        return DUMPSYS_PROVIDER_NAME;
    }

    public String dumpState() {
        return C03K.A05("\n----------DeviceConfig-----------\n", DeviceConfigHelper.getDebugCacheDumpString());
    }
}
