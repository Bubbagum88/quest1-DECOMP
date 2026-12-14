package com.oculus.deviceconfigclient;

import X.AnonymousClass000;
import X.C02070Jk;
import android.content.Context;
import com.oculus.deviceconfigclient.DeviceConfigClientBase;
import java.util.Map;

/* loaded from: classes.dex */
public class DeviceConfigClient extends DeviceConfigClientBase {
    public static final String PARAMS_DEFAULT_FILENAME = "params_default.txt";
    public static final String TAG = "DeviceConfigClient";
    public final Map mParamsDefaults;

    /* JADX WARN: Code restructure failed: missing block: B:63:0x0031, code lost:
    
        com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger.logInvalidDefaultsFileHeader(r12.mContext, X.C000200j.A0H("Unexpected header in param defaults file : <", r6, ">"), com.oculus.deviceconfigclient.DeviceConfigClient.PARAMS_DEFAULT_FILENAME);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void fillParamsDefaults() {
        /*
            r12 = this;
            java.lang.String r3 = "params_default.txt"
            android.content.Context r0 = r12.mContext
            android.content.res.AssetManager r0 = r0.getAssets()
            java.io.InputStream r1 = r0.open(r3)     // Catch: java.io.IOException -> Ldb
            java.io.InputStreamReader r0 = new java.io.InputStreamReader     // Catch: java.io.IOException -> Ldb
            r0.<init>(r1)     // Catch: java.io.IOException -> Ldb
            java.io.BufferedReader r5 = new java.io.BufferedReader     // Catch: java.io.IOException -> Ldb
            r5.<init>(r0)     // Catch: java.io.IOException -> Ldb
            r11 = 0
            r4 = 1
            r10 = 1
        L19:
            java.lang.String r6 = r5.readLine()     // Catch: java.lang.Throwable -> Ld6
            if (r6 == 0) goto Ld2
            if (r10 == 0) goto L42
            java.lang.String r0 = "@generated"
            boolean r0 = r6.startsWith(r0)     // Catch: java.lang.Throwable -> Ld6
            if (r0 != 0) goto L19
            java.lang.String r0 = "DeviceConfig,params_default.txt,V1"
            boolean r0 = r6.equals(r0)     // Catch: java.lang.Throwable -> Ld6
            if (r0 != 0) goto L40
            android.content.Context r2 = r12.mContext     // Catch: java.lang.Throwable -> Ld6
            java.lang.String r1 = "Unexpected header in param defaults file : <"
            java.lang.String r0 = ">"
            java.lang.String r0 = X.C000200j.A0H(r1, r6, r0)     // Catch: java.lang.Throwable -> Ld6
            com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger.logInvalidDefaultsFileHeader(r2, r0, r3)     // Catch: java.lang.Throwable -> Ld6
            goto Ld2
        L40:
            r10 = 0
            goto L19
        L42:
            boolean r0 = r6.isEmpty()     // Catch: java.lang.Throwable -> Ld6
            if (r0 != 0) goto L19
            java.lang.String r0 = "="
            r9 = 2
            java.lang.String[] r1 = r6.split(r0, r9)     // Catch: java.lang.Throwable -> Ld6
            int r0 = r1.length     // Catch: java.lang.Throwable -> Ld6
            java.lang.String r8 = "DeviceConfigClient"
            if (r0 == r9) goto L55
            goto L6a
        L55:
            r2 = r1[r11]     // Catch: java.lang.Throwable -> Ld6
            r6 = r1[r4]     // Catch: java.lang.Throwable -> Ld6
            java.util.Map r0 = r12.mParamsMapEntries     // Catch: java.lang.Throwable -> Ld6
            java.lang.Object r0 = r0.get(r2)     // Catch: java.lang.Throwable -> Ld6
            X.0JO r0 = (X.C0JO) r0     // Catch: java.lang.Throwable -> Ld6
            if (r0 != 0) goto L74
            java.lang.String r1 = "Can't set default for unknown param '%s'"
            java.lang.Object[] r0 = new java.lang.Object[]{r2}     // Catch: java.lang.Throwable -> Ld6
            goto L70
        L6a:
            java.lang.String r1 = "Incorrect default format for param '%s'"
            java.lang.Object[] r0 = new java.lang.Object[]{r6}     // Catch: java.lang.Throwable -> Ld6
        L70:
            X.C0H2.A08(r8, r1, r0)     // Catch: java.lang.Throwable -> Ld6
            goto L19
        L74:
            int r7 = r0.A03     // Catch: java.lang.Throwable -> Ld6
            if (r7 == r4) goto Lae
            if (r7 == r9) goto L9f
            r0 = 3
            if (r7 == r0) goto L98
            r0 = 4
            if (r7 == r0) goto L8a
            java.lang.String r1 = "Unsupported param type %s"
            java.lang.Object[] r0 = X.AnonymousClass000.A1b(r7)     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld6
            X.C0H2.A08(r8, r1, r0)     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld6
            goto L19
        L8a:
            double r0 = java.lang.Double.parseDouble(r6)     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld6
            java.lang.Double r1 = java.lang.Double.valueOf(r0)     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld6
            java.util.Map r0 = r12.mParamsDefaults     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld6
            r0.put(r2, r1)     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld6
            goto L19
        L98:
            java.util.Map r0 = r12.mParamsDefaults     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld6
            r0.put(r2, r6)     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld6
            goto L19
        L9f:
            long r0 = java.lang.Long.parseLong(r6)     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld6
            java.lang.Long r1 = java.lang.Long.valueOf(r0)     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld6
            java.util.Map r0 = r12.mParamsDefaults     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld6
            r0.put(r2, r1)     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld6
            goto L19
        Lae:
            boolean r0 = java.lang.Boolean.parseBoolean(r6)     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld6
            java.lang.Boolean r1 = java.lang.Boolean.valueOf(r0)     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld6
            java.util.Map r0 = r12.mParamsDefaults     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld6
            r0.put(r2, r1)     // Catch: java.lang.NumberFormatException -> Lbd java.lang.Throwable -> Ld6
            goto L19
        Lbd:
            java.lang.String r1 = "Cannot convert default value '%s' to type %s"
            java.lang.Integer r0 = java.lang.Integer.valueOf(r7)     // Catch: java.lang.Throwable -> Ld6
            java.lang.Object[] r0 = new java.lang.Object[]{r6, r0}     // Catch: java.lang.Throwable -> Ld6
            java.lang.String r1 = java.lang.String.format(r1, r0)     // Catch: java.lang.Throwable -> Ld6
            android.content.Context r0 = r12.mContext     // Catch: java.lang.Throwable -> Ld6
            com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger.logIncorrectDefaultValue(r0, r1, r2)     // Catch: java.lang.Throwable -> Ld6
            goto L19
        Ld2:
            r5.close()     // Catch: java.io.IOException -> Ldb
            return
        Ld6:
            r0 = move-exception
            r5.close()     // Catch: java.lang.Throwable -> Lda
        Lda:
            throw r0     // Catch: java.io.IOException -> Ldb
        Ldb:
            android.content.Context r1 = r12.mContext
            java.lang.String r0 = "IOException while reading default params file"
            com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger.logMissingDefaultFile(r1, r0, r3)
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

    public DeviceConfigClient(Context context, C02070Jk c02070Jk) {
        super(context, c02070Jk);
        this.mParamsDefaults = AnonymousClass000.A0j();
        init();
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

    public DeviceConfigClient(Context context, DeviceConfigClientBase.Configuration configuration) {
        super(context, configuration);
        this.mParamsDefaults = AnonymousClass000.A0j();
        init();
    }

    public DeviceConfigClient(Context context) {
        this(context, new DeviceConfigClientBase.Configuration());
    }
}
