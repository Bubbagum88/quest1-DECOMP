package com.oculus.vrruntimeservice.dumpsys;

import com.oculus.os.DumpsysProxyClientService;
import com.oculus.vrruntimeservice.VrRuntimeService;

/* loaded from: classes.dex */
public class RuntimeDumpService extends DumpsysProxyClientService {
    public static final String DUMPSYS_PROVIDER_NAME = "VrRuntime";

    public String getAppName() {
        return DUMPSYS_PROVIDER_NAME;
    }

    public String dumpState() {
        return VrRuntimeService.nativeDumpsys();
    }
}
