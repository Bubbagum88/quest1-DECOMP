package com.oculus.deviceconfigclient;

import X.C0H2;
import X.C0K0;
import X.C0K4;
import android.content.ContentProviderClient;
import android.content.ContentResolver;
import android.content.Context;
import android.database.Cursor;
import android.net.Uri;
import android.os.RemoteException;

/* loaded from: classes.dex */
public class DeviceConfigClientDebugHelper {
    public static final String EMPTY_CONFIG_PARAM = "__DEVICE_CONFIG_EMPTY_VALUE__";
    public static final String NOT_AVAILABLE = "N/A";
    public static final String TAG = "DeviceConfigClientDebugHelper";
    public final Context mContext;

    private Double debugOnlyParseAsDouble(String str) {
        if (str == null || !debugOnlyCheckValueStr(str)) {
            return null;
        }
        return Double.valueOf(Double.parseDouble(str));
    }

    private Long debugOnlyParseAsLong(String str) {
        if (str == null || !debugOnlyCheckValueStr(str)) {
            return null;
        }
        return Long.valueOf(Long.parseLong(str));
    }

    public String debugOnlyHandleCommand(C0K0 c0k0, String str) {
        try {
            ContentResolver contentResolver = this.mContext.getContentResolver();
            Uri uri = C0K4.A06;
            ContentProviderClient acquireUnstableContentProviderClient = contentResolver.acquireUnstableContentProviderClient(uri);
            try {
                if (acquireUnstableContentProviderClient == null) {
                    C0H2.A01(TAG, "Content provider for the mobileconfig service not found");
                    return null;
                }
                Cursor query = acquireUnstableContentProviderClient.query(uri, new String[]{c0k0.toString(), str}, "", new String[0], null);
                if (query != null) {
                    try {
                        if (query.moveToFirst()) {
                            query.getString(2);
                            String string = query.getString(2);
                            query.close();
                            acquireUnstableContentProviderClient.close();
                            return string;
                        }
                    } catch (Throwable th) {
                        if (query != null) {
                            try {
                                query.close();
                            } catch (Throwable unused) {
                            }
                        }
                        throw th;
                    }
                }
                C0H2.A01(TAG, "no results returned from mobile config content provider");
                if (query != null) {
                    query.close();
                }
                acquireUnstableContentProviderClient.close();
                return null;
            } catch (Throwable th2) {
                if (acquireUnstableContentProviderClient != null) {
                    try {
                        acquireUnstableContentProviderClient.close();
                    } catch (Throwable unused2) {
                    }
                }
                throw th2;
            }
        } catch (RemoteException | SecurityException e) {
            C0H2.A03(TAG, "Could not find mobileconfigservice; is the service running?", e);
            return null;
        }
    }

    private boolean debugOnlyCheckValueStr(String str) {
        return (str == null || str.equals(EMPTY_CONFIG_PARAM)) ? false : true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:21:0x0077, code lost:
    
        if (r2 != null) goto L22;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void debugOnlySetOverriddenParams(java.util.Map r12) {
        /*
            r11 = this;
            android.content.Context r0 = r11.mContext     // Catch: java.lang.Throwable -> L8e
            android.content.ContentResolver r0 = r0.getContentResolver()     // Catch: java.lang.Throwable -> L8e
            android.net.Uri r6 = X.C0K4.A05     // Catch: java.lang.Throwable -> L8e
            android.content.ContentProviderClient r5 = r0.acquireUnstableContentProviderClient(r6)     // Catch: java.lang.Throwable -> L8e
            if (r5 != 0) goto L16
            java.lang.String r1 = com.oculus.deviceconfigclient.DeviceConfigClientDebugHelper.TAG     // Catch: java.lang.Throwable -> L87
            java.lang.String r0 = "Content provider for the mobileconfig service not found"
            X.C0H2.A01(r1, r0)     // Catch: java.lang.Throwable -> L87
            return
        L16:
            java.util.ArrayList r4 = X.AnonymousClass000.A0i()     // Catch: java.lang.Throwable -> L87
            java.util.Iterator r3 = X.AnonymousClass000.A0o(r12)     // Catch: java.lang.Throwable -> L87
        L1e:
            boolean r0 = r3.hasNext()     // Catch: java.lang.Throwable -> L87
            if (r0 == 0) goto L44
            java.util.Map$Entry r0 = X.AnonymousClass000.A0p(r3)     // Catch: java.lang.Throwable -> L87
            java.lang.String r2 = X.AnonymousClass000.A0U(r0)     // Catch: java.lang.Throwable -> L87
            java.lang.Object r0 = r0.getValue()     // Catch: java.lang.Throwable -> L87
            com.oculus.deviceconfigclient.DebugOnlyValueInfo r0 = (com.oculus.deviceconfigclient.DebugOnlyValueInfo) r0     // Catch: java.lang.Throwable -> L87
            java.lang.Object r0 = r0.mOverriddenValue     // Catch: java.lang.Throwable -> L87
            if (r0 == 0) goto L40
            java.lang.String r1 = ":"
            java.lang.String r0 = r0.toString()     // Catch: java.lang.Throwable -> L87
            java.lang.String r2 = X.C000200j.A0H(r2, r1, r0)     // Catch: java.lang.Throwable -> L87
        L40:
            r4.add(r2)     // Catch: java.lang.Throwable -> L87
            goto L1e
        L44:
            r3 = 0
            java.lang.String[] r0 = new java.lang.String[r3]     // Catch: java.lang.Throwable -> L87
            java.lang.Object[] r7 = r4.toArray(r0)     // Catch: java.lang.Throwable -> L87
            java.lang.String[] r7 = (java.lang.String[]) r7     // Catch: java.lang.Throwable -> L87
            java.lang.String r8 = ""
            java.lang.String[] r9 = new java.lang.String[r3]     // Catch: java.lang.Throwable -> L87
            r10 = 0
            android.database.Cursor r2 = r5.query(r6, r7, r8, r9, r10)     // Catch: java.lang.Throwable -> L87
            if (r2 == 0) goto L70
            boolean r0 = r2.moveToFirst()     // Catch: java.lang.Throwable -> L80
            if (r0 == 0) goto L70
            r1 = 1
            boolean r0 = r2.moveToFirst()     // Catch: java.lang.Throwable -> L80
        L63:
            if (r0 == 0) goto L79
            r2.getString(r3)     // Catch: java.lang.Throwable -> L80
            r2.getString(r1)     // Catch: java.lang.Throwable -> L80
            boolean r0 = r2.moveToNext()     // Catch: java.lang.Throwable -> L80
            goto L63
        L70:
            java.lang.String r1 = com.oculus.deviceconfigclient.DeviceConfigClientDebugHelper.TAG     // Catch: java.lang.Throwable -> L80
            java.lang.String r0 = "no results returned from mobile config content provider"
            X.C0H2.A01(r1, r0)     // Catch: java.lang.Throwable -> L80
            if (r2 == 0) goto L7c
        L79:
            r2.close()     // Catch: java.lang.Throwable -> L87
        L7c:
            r5.close()     // Catch: java.lang.Throwable -> L8e java.lang.Throwable -> L8e
            return
        L80:
            r0 = move-exception
            if (r2 == 0) goto L86
            r2.close()     // Catch: java.lang.Throwable -> L86
        L86:
            throw r0     // Catch: java.lang.Throwable -> L87
        L87:
            r0 = move-exception
            if (r5 == 0) goto L8d
            r5.close()     // Catch: java.lang.Throwable -> L8d
        L8d:
            throw r0     // Catch: java.lang.Throwable -> L8e java.lang.Throwable -> L8e
        L8e:
            r2 = move-exception
            java.lang.String r1 = com.oculus.deviceconfigclient.DeviceConfigClientDebugHelper.TAG
            java.lang.String r0 = "Could not find mobileconfigservice; is the service running?"
            X.C0H2.A03(r1, r0, r2)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientDebugHelper.debugOnlySetOverriddenParams(java.util.Map):void");
    }

    public DeviceConfigClientDebugHelper(Context context) {
        this.mContext = context;
    }

    private Boolean debugOnlyParseAsBoolean(String str) {
        if (debugOnlyCheckValueStr(str)) {
            return Boolean.valueOf(Boolean.parseBoolean(str));
        }
        return null;
    }

    private String debugOnlyParseAsString(String str) {
        if (debugOnlyCheckValueStr(str)) {
            return str;
        }
        return null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0148, code lost:
    
        if (r8 != null) goto L55;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.util.List debugOnlyFetchAllParams() {
        /*
            Method dump skipped, instructions count: 360
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientDebugHelper.debugOnlyFetchAllParams():java.util.List");
    }
}
