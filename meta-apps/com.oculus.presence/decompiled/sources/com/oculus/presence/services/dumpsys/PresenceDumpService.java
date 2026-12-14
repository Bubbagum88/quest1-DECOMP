package com.oculus.presence.services.dumpsys;

import com.oculus.os.DumpsysProxyClientService;
import com.oculus.presence.common.DumpStateProvider;
import com.oculus.presence.common.DumpStateProviderRegistry;

/* loaded from: classes2.dex */
public class PresenceDumpService extends DumpsysProxyClientService {
    public String getAppName() {
        return "PresenceService";
    }

    public String dumpState() {
        StringBuffer stringBuffer = new StringBuffer();
        for (DumpStateProvider dumpStateProvider : DumpStateProviderRegistry.mDumpStateProviders) {
            stringBuffer.append("\n---------------------------------\n");
            stringBuffer.append(dumpStateProvider.dumpState());
            stringBuffer.append("\n---------------------------------\n");
        }
        return stringBuffer.toString();
    }

    public void onCreate() {
    }

    public void onDestroy() {
    }
}
