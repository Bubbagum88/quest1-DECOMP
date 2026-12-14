package com.oculus.deviceconfigclient;

import java.util.Map;

/* loaded from: classes2.dex */
public class DeviceConfigClient extends DeviceConfigClientBase {
    public static final String PARAMS_DEFAULT_FILENAME = "params_default.txt";
    public static final String TAG = "DeviceConfigClient";
    public final Map mParamsDefaults;

    /* JADX WARN: Code restructure failed: missing block: B:63:0x003a, code lost:
    
        r2 = r12.mContext;
        r3 = X.C00170Hu.A0B("Unexpected header in param defaults file : <", r3, ">");
        X.C0Ki.A0B(X.C02000zV.A0q(X.C02000zV.A0b(r2), com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientSubEvent.INVALID_DEFAULTS_FILE_HEADER, r3), "%s: %s", r3, com.oculus.deviceconfigclient.DeviceConfigClient.PARAMS_DEFAULT_FILENAME);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public DeviceConfigClient(android.content.Context r13) {
        /*
            Method dump skipped, instructions count: 390
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClient.<init>(android.content.Context):void");
    }
}
