package com.oculus.deviceconfigclient;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.DeviceConfigClientBase;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C02740di;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceConfigClient extends DeviceConfigClientBase {
    public static final String PARAMS_DEFAULT_FILENAME = "params_default.txt";
    public static final String TAG = "DeviceConfigClient";
    public final Map<String, Object> mParamsDefaults;

    public DeviceConfigClient(Context context) {
        this(context, new DeviceConfigClientBase.Configuration());
    }

    /* JADX WARN: Code restructure failed: missing block: B:63:0x0031, code lost:
    
        com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger.logInvalidDefaultsFileHeader(r12.mContext, kotlin.C03K.A0C("Unexpected header in param defaults file : <", r6, ">"), com.oculus.deviceconfigclient.DeviceConfigClient.PARAMS_DEFAULT_FILENAME);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void fillParamsDefaults() {
        /*
            r12 = this;
            java.lang.String r2 = "params_default.txt"
            android.content.Context r0 = r12.mContext
            android.content.res.AssetManager r0 = r0.getAssets()
            java.io.InputStream r1 = r0.open(r2)     // Catch: java.io.IOException -> Ld7
            java.io.InputStreamReader r0 = new java.io.InputStreamReader     // Catch: java.io.IOException -> Ld7
            r0.<init>(r1)     // Catch: java.io.IOException -> Ld7
            java.io.BufferedReader r4 = new java.io.BufferedReader     // Catch: java.io.IOException -> Ld7
            r4.<init>(r0)     // Catch: java.io.IOException -> Ld7
            r11 = 0
            r5 = 1
            r10 = 1
        L19:
            java.lang.String r6 = r4.readLine()     // Catch: java.lang.Throwable -> Ld2
            if (r6 == 0) goto Lce
            if (r10 == 0) goto L42
            java.lang.String r0 = "@generated"
            boolean r0 = r6.startsWith(r0)     // Catch: java.lang.Throwable -> Ld2
            if (r0 != 0) goto L19
            java.lang.String r0 = "DeviceConfig,params_default.txt,V1"
            boolean r0 = r6.equals(r0)     // Catch: java.lang.Throwable -> Ld2
            if (r0 != 0) goto L40
            android.content.Context r3 = r12.mContext     // Catch: java.lang.Throwable -> Ld2
            java.lang.String r1 = "Unexpected header in param defaults file : <"
            java.lang.String r0 = ">"
            java.lang.String r0 = kotlin.C03K.A0C(r1, r6, r0)     // Catch: java.lang.Throwable -> Ld2
            com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger.logInvalidDefaultsFileHeader(r3, r0, r2)     // Catch: java.lang.Throwable -> Ld2
            goto Lce
        L40:
            r10 = 0
            goto L19
        L42:
            boolean r0 = r6.isEmpty()     // Catch: java.lang.Throwable -> Ld2
            if (r0 != 0) goto L19
            java.lang.String r0 = "="
            r9 = 2
            java.lang.String[] r1 = r6.split(r0, r9)     // Catch: java.lang.Throwable -> Ld2
            int r0 = r1.length     // Catch: java.lang.Throwable -> Ld2
            java.lang.String r8 = "DeviceConfigClient"
            if (r0 == r9) goto L55
            goto L6a
        L55:
            r3 = r1[r11]     // Catch: java.lang.Throwable -> Ld2
            r7 = r1[r5]     // Catch: java.lang.Throwable -> Ld2
            java.util.Map<java.lang.String, X.0dG> r0 = r12.mParamsMapEntries     // Catch: java.lang.Throwable -> Ld2
            java.lang.Object r0 = r0.get(r3)     // Catch: java.lang.Throwable -> Ld2
            X.0dG r0 = (kotlin.C02660dG) r0     // Catch: java.lang.Throwable -> Ld2
            if (r0 != 0) goto L74
            java.lang.String r1 = "Can't set default for unknown param '%s'"
            java.lang.Object[] r0 = new java.lang.Object[]{r3}     // Catch: java.lang.Throwable -> Ld2
            goto L70
        L6a:
            java.lang.String r1 = "Incorrect default format for param '%s'"
            java.lang.Object[] r0 = new java.lang.Object[]{r6}     // Catch: java.lang.Throwable -> Ld2
        L70:
            kotlin.C0P1.A0A(r8, r1, r0)     // Catch: java.lang.Throwable -> Ld2
            goto L19
        L74:
            int r6 = r0.A03     // Catch: java.lang.Throwable -> Ld2
            if (r6 == r5) goto Lae
            if (r6 == r9) goto L9f
            r0 = 3
            if (r6 == r0) goto L98
            r0 = 4
            if (r6 == r0) goto L8a
            java.lang.String r1 = "Unsupported param type %s"
            java.lang.Object[] r0 = kotlin.AnonymousClass001.A1a(r6)     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld2
            kotlin.C0P1.A0A(r8, r1, r0)     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld2
            goto L19
        L8a:
            double r0 = java.lang.Double.parseDouble(r7)     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld2
            java.lang.Double r1 = java.lang.Double.valueOf(r0)     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld2
            java.util.Map<java.lang.String, java.lang.Object> r0 = r12.mParamsDefaults     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld2
            r0.put(r3, r1)     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld2
            goto L19
        L98:
            java.util.Map<java.lang.String, java.lang.Object> r0 = r12.mParamsDefaults     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld2
            r0.put(r3, r7)     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld2
            goto L19
        L9f:
            long r0 = java.lang.Long.parseLong(r7)     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld2
            java.lang.Long r1 = java.lang.Long.valueOf(r0)     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld2
            java.util.Map<java.lang.String, java.lang.Object> r0 = r12.mParamsDefaults     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld2
            r0.put(r3, r1)     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld2
            goto L19
        Lae:
            boolean r0 = java.lang.Boolean.parseBoolean(r7)     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld2
            java.lang.Boolean r1 = java.lang.Boolean.valueOf(r0)     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld2
            java.util.Map<java.lang.String, java.lang.Object> r0 = r12.mParamsDefaults     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld2
            r0.put(r3, r1)     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld2
            goto L19
        Lbd:
            java.lang.String r1 = "Cannot convert default value '%s' to type %s"
            java.lang.Object[] r0 = kotlin.AnonymousClass001.A1b(r7, r6)     // Catch: java.lang.Throwable -> Ld2
            java.lang.String r1 = java.lang.String.format(r1, r0)     // Catch: java.lang.Throwable -> Ld2
            android.content.Context r0 = r12.mContext     // Catch: java.lang.Throwable -> Ld2
            com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger.logIncorrectDefaultValue(r0, r1, r3)     // Catch: java.lang.Throwable -> Ld2
            goto L19
        Lce:
            r4.close()     // Catch: java.io.IOException -> Ld7
            return
        Ld2:
            r0 = move-exception
            r4.close()     // Catch: java.lang.Throwable -> Ld6
        Ld6:
            throw r0     // Catch: java.io.IOException -> Ld7
        Ld7:
            android.content.Context r1 = r12.mContext
            java.lang.String r0 = "IOException while reading default params file"
            com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger.logMissingDefaultFile(r1, r0, r2)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClient.fillParamsDefaults():void");
    }

    @Override // com.oculus.deviceconfigclient.DeviceConfigClientBase
    public Boolean getBooleanDefault(String str) {
        Object obj = this.mParamsDefaults.get(str);
        return obj instanceof Boolean ? (Boolean) obj : DeviceConfigClientBase.DEFAULT_BOOLEAN;
    }

    @Override // com.oculus.deviceconfigclient.DeviceConfigClientBase
    public DeviceConfigClientBase.ParamType getDefaultType(String str) {
        Object obj = this.mParamsDefaults.get(str);
        return obj instanceof Boolean ? DeviceConfigClientBase.ParamType.BOOLEAN : obj instanceof Long ? DeviceConfigClientBase.ParamType.LONG : obj instanceof Double ? DeviceConfigClientBase.ParamType.DOUBLE : obj instanceof String ? DeviceConfigClientBase.ParamType.STRING : DeviceConfigClientBase.ParamType.UNKNOWN;
    }

    @Override // com.oculus.deviceconfigclient.DeviceConfigClientBase
    public Double getDoubleDefault(String str) {
        Object obj = this.mParamsDefaults.get(str);
        return obj instanceof Double ? (Double) obj : DeviceConfigClientBase.DEFAULT_DOUBLE;
    }

    @Override // com.oculus.deviceconfigclient.DeviceConfigClientBase
    public Long getLongDefault(String str) {
        Object obj = this.mParamsDefaults.get(str);
        return obj instanceof Long ? (Long) obj : DeviceConfigClientBase.DEFAULT_LONG;
    }

    @Override // com.oculus.deviceconfigclient.DeviceConfigClientBase
    public String getStringDefault(String str) {
        Object obj = this.mParamsDefaults.get(str);
        return obj instanceof String ? (String) obj : "";
    }

    private void init() {
        fillParamsDefaults();
        postConstructor();
    }

    public boolean getBoolean(String str) {
        return internalGetBoolean(str);
    }

    public boolean getDeviceBoolean(String str) {
        return internalGetDeviceBoolean(str);
    }

    public double getDeviceDouble(String str) {
        return internalGetDeviceDouble(str);
    }

    public long getDeviceLong(String str) {
        return internalGetDeviceLong(str);
    }

    public String getDeviceString(String str) {
        return internalGetDeviceString(str);
    }

    public double getDouble(String str) {
        return internalGetDouble(str);
    }

    public long getLong(String str) {
        return internalGetLong(str);
    }

    public String getString(String str) {
        return internalGetString(str);
    }

    public DeviceConfigClient(Context context, C02740di c02740di) {
        super(context, c02740di);
        this.mParamsDefaults = AnonymousClass001.A0p();
        init();
    }

    public DeviceConfigClient(Context context, DeviceConfigClientBase.Configuration configuration) {
        super(context, configuration);
        this.mParamsDefaults = AnonymousClass001.A0p();
        init();
    }
}
