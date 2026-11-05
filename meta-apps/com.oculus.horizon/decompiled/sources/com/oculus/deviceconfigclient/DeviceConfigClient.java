package com.oculus.deviceconfigclient;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.DeviceConfigClientBase;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import com.oculus.deviceconfigclient.shared.logging.ValueType;
import java.util.Map;
import kotlin.C08540qd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DeviceConfigClient extends DeviceConfigClientBase {
    public static final String PARAMS_DEFAULT_FILENAME = "params_default.txt";
    public static final String TAG = "DeviceConfigClient";
    public final Map<String, Object> mParamsDefaults;

    /* JADX WARN: Code restructure failed: missing block: B:11:0x003a, code lost:
    
        r8 = r12.mContext;
        r3 = kotlin.C003303x.A09("Unexpected header in param defaults file : <", r2, ">");
        r2 = kotlin.C08530qc.A0i(kotlin.C08530qc.A0Q(r8), com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientSubEvent.INVALID_DEFAULTS_FILE_HEADER, r3);
        r1 = kotlin.AnonymousClass000.A1Z();
        r1[0] = r3;
        r1[1] = com.oculus.deviceconfigclient.DeviceConfigClient.PARAMS_DEFAULT_FILENAME;
        kotlin.C0Qr.A0Q(r2, "%s: %s", r1);
     */
    /* JADX WARN: Multi-variable type inference failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public DeviceConfigClient(android.content.Context r13) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 416
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClient.<init>(android.content.Context):void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0153 A[Catch: Exception -> 0x0168, TryCatch #5 {Exception -> 0x0168, blocks: (B:3:0x0004, B:5:0x0010, B:7:0x0030, B:9:0x0037, B:11:0x0049, B:13:0x0057, B:15:0x0062, B:17:0x0088, B:19:0x008c, B:21:0x0095, B:23:0x009f, B:24:0x00a1, B:43:0x011d, B:45:0x0153, B:46:0x015a, B:34:0x0104, B:41:0x0119, B:50:0x0164, B:51:0x0167, B:25:0x00af, B:26:0x00b2, B:28:0x00b9, B:29:0x00c7, B:30:0x00ce, B:32:0x00df, B:33:0x00ed, B:39:0x010c), top: B:66:0x0004, inners: #0 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A0H(java.lang.String r23) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 377
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClient.A0H(java.lang.String):long");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final String A0I(String str) {
        long jCurrentTimeMillis = System.currentTimeMillis();
        try {
            if (!DeviceConfigClientBase.A0C(this, str, 3)) {
                DeviceConfigTelemetryLogger.A05(this.mContext, ValueType.STRING, str);
                this.mDebugCache.A6P(str, "", ValueInfo.DEFAULT_VALUE_SOURCE);
                return "";
            }
            ValueInfo valueInfoA00 = DeviceConfigClientBase.A00(DeviceConfigClientBase.MemoryStateValueSourceType.ANY, this, str, this.mMemoryState.A06());
            if (valueInfoA00 == null) {
                return DeviceConfigClientBase.A08(this, str, jCurrentTimeMillis);
            }
            valueInfoA00.mValueReturned = true;
            ValueLoggingIdPair<Type> valueLoggingIdPair = valueInfoA00.mPairToReturn;
            String str2 = (String) valueLoggingIdPair.mValue;
            String strA00 = valueInfoA00.A00();
            Context context = this.mContext;
            ValueType valueType = ValueType.STRING;
            long jA09 = C08540qd.A09(jCurrentTimeMillis);
            DeviceConfigTelemetryLogger.A03(context, valueType, Boolean.valueOf(valueInfoA00.mSessionless), str, str2, strA00, valueLoggingIdPair.mLoggingId, jA09);
            if (str2 == null) {
                return DeviceConfigClientBase.A08(this, str, jCurrentTimeMillis);
            }
            this.mDebugCache.A6P(str, str2, strA00);
            return str2;
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.A04(this.mContext, ValueType.STRING, e, str);
            return DeviceConfigClientBase.A08(this, str, jCurrentTimeMillis);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:48:0x0158 A[Catch: Exception -> 0x016d, TryCatch #2 {Exception -> 0x016d, blocks: (B:3:0x0004, B:5:0x0011, B:7:0x0031, B:9:0x0037, B:11:0x0049, B:13:0x0057, B:15:0x0061, B:17:0x0085, B:19:0x0089, B:21:0x0092, B:23:0x009c, B:24:0x009e, B:46:0x011f, B:48:0x0158, B:49:0x015f, B:37:0x0106, B:45:0x011c, B:53:0x0169, B:54:0x016c, B:25:0x00ac, B:26:0x00af, B:28:0x00b6, B:29:0x00c4, B:30:0x00ca, B:32:0x00d9, B:33:0x00e7, B:36:0x00ee, B:43:0x010f), top: B:66:0x0004, inners: #5 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0J(java.lang.String r24) {
        /*
            Method dump skipped, instructions count: 382
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClient.A0J(java.lang.String):boolean");
    }
}
