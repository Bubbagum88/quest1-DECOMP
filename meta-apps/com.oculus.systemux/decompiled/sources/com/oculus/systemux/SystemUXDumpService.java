package com.oculus.systemux;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.os.DumpsysProxyClientService;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SystemUXDumpService extends DumpsysProxyClientService {
    public static final String DUMPSYS_PROVIDER_NAME = "SystemUX";

    public String getAppName() {
        return DUMPSYS_PROVIDER_NAME;
    }

    public String dumpState() {
        return "\n----------DeviceConfig-----------\n" + DeviceConfigHelper.getDebugCacheDumpString();
    }
}
