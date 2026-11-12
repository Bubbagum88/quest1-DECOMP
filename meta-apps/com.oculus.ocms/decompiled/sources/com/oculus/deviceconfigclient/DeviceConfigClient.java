package com.oculus.deviceconfigclient;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DeviceConfigClient extends DeviceConfigClientBase {
    public static final String PARAMS_DEFAULT_FILENAME = "params_default.txt";
    public static final String TAG = "DeviceConfigClient";
    public final Map<String, Object> mParamsDefaults;

    /* JADX WARN: Code restructure failed: missing block: B:11:0x0034, code lost:
    
        r2 = r12.mContext;
        r3 = kotlin.AnonymousClass008.A0C("Unexpected header in param defaults file : <", r3, ">");
        r1 = new com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientEvent(r2, com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger.sLoggingRateError);
        r1.A05(com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientSubEvent.INVALID_DEFAULTS_FILE_HEADER);
        r1.A07(r3);
        r1.A00();
        kotlin.C0LP.A0T(com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger.TAG, "%s: %s", kotlin.AnonymousClass000.A1P(r3, com.oculus.deviceconfigclient.DeviceConfigClient.PARAMS_DEFAULT_FILENAME, 2));
     */
    /* JADX WARN: Multi-variable type inference failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public DeviceConfigClient(android.content.Context r13) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 489
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClient.<init>(android.content.Context):void");
    }
}
