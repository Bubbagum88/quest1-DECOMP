package com.oculus.deviceconfigclient;

import android.content.ContentProviderClient;
import android.content.ContentResolver;
import android.content.Context;
import android.database.Cursor;
import android.net.Uri;
import android.os.RemoteException;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import kotlin.C02850e4;
import kotlin.C0P1;
import kotlin.C0e0;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceConfigClientDebugHelper {
    public static final String EMPTY_CONFIG_PARAM = "__DEVICE_CONFIG_EMPTY_VALUE__";
    public static final String NOT_AVAILABLE = "N/A";
    public static final String TAG = "DeviceConfigClientDebugHelper";
    public final Context mContext;

    @Nullable
    private Double debugOnlyParseAsDouble(@Nullable String str) {
        if (str == null || !debugOnlyCheckValueStr(str)) {
            return null;
        }
        return Double.valueOf(Double.parseDouble(str));
    }

    @Nullable
    private Long debugOnlyParseAsLong(@Nullable String str) {
        if (str == null || !debugOnlyCheckValueStr(str)) {
            return null;
        }
        return Long.valueOf(Long.parseLong(str));
    }

    @Nullable
    public String debugOnlyHandleCommand(C0e0 c0e0, String str) {
        try {
            ContentResolver contentResolver = this.mContext.getContentResolver();
            Uri uri = C02850e4.A06;
            ContentProviderClient acquireUnstableContentProviderClient = contentResolver.acquireUnstableContentProviderClient(uri);
            try {
                if (acquireUnstableContentProviderClient == null) {
                    C0P1.A01(TAG, "Content provider for the mobileconfig service not found");
                    return null;
                }
                Cursor query = acquireUnstableContentProviderClient.query(uri, new String[]{c0e0.toString(), str}, "", new String[0], null);
                if (query != null) {
                    try {
                        if (query.moveToFirst()) {
                            c0e0.toString();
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
                C0P1.A01(TAG, "no results returned from mobile config content provider");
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
            C0P1.A04(TAG, "Could not find mobileconfigservice; is the service running?", e);
            return null;
        }
    }

    private boolean debugOnlyCheckValueStr(@Nullable String str) {
        return (str == null || str.equals(EMPTY_CONFIG_PARAM)) ? false : true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:21:0x0077, code lost:
    
        if (r2 != null) goto L22;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void debugOnlySetOverriddenParams(java.util.Map<java.lang.String, com.oculus.deviceconfigclient.DebugOnlyValueInfo> r12) {
        /*
            r11 = this;
            android.content.Context r0 = r11.mContext     // Catch: java.lang.Throwable -> L8e
            android.content.ContentResolver r0 = r0.getContentResolver()     // Catch: java.lang.Throwable -> L8e
            android.net.Uri r6 = kotlin.C02850e4.A05     // Catch: java.lang.Throwable -> L8e
            android.content.ContentProviderClient r5 = r0.acquireUnstableContentProviderClient(r6)     // Catch: java.lang.Throwable -> L8e
            if (r5 != 0) goto L16
            java.lang.String r1 = com.oculus.deviceconfigclient.DeviceConfigClientDebugHelper.TAG     // Catch: java.lang.Throwable -> L87
            java.lang.String r0 = "Content provider for the mobileconfig service not found"
            kotlin.C0P1.A01(r1, r0)     // Catch: java.lang.Throwable -> L87
            return
        L16:
            java.util.ArrayList r4 = kotlin.AnonymousClass001.A0m()     // Catch: java.lang.Throwable -> L87
            java.util.Iterator r3 = kotlin.AnonymousClass001.A0t(r12)     // Catch: java.lang.Throwable -> L87
        L1e:
            boolean r0 = r3.hasNext()     // Catch: java.lang.Throwable -> L87
            if (r0 == 0) goto L44
            java.util.Map$Entry r0 = kotlin.AnonymousClass001.A0w(r3)     // Catch: java.lang.Throwable -> L87
            java.lang.String r2 = kotlin.AnonymousClass001.A0f(r0)     // Catch: java.lang.Throwable -> L87
            java.lang.Object r0 = r0.getValue()     // Catch: java.lang.Throwable -> L87
            com.oculus.deviceconfigclient.DebugOnlyValueInfo r0 = (com.oculus.deviceconfigclient.DebugOnlyValueInfo) r0     // Catch: java.lang.Throwable -> L87
            java.lang.Object r0 = r0.mOverriddenValue     // Catch: java.lang.Throwable -> L87
            if (r0 == 0) goto L40
            java.lang.String r1 = ":"
            java.lang.String r0 = r0.toString()     // Catch: java.lang.Throwable -> L87
            java.lang.String r2 = kotlin.C03K.A0C(r2, r1, r0)     // Catch: java.lang.Throwable -> L87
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
            kotlin.C0P1.A01(r1, r0)     // Catch: java.lang.Throwable -> L80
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
            kotlin.C0P1.A04(r1, r0, r2)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientDebugHelper.debugOnlySetOverriddenParams(java.util.Map):void");
    }

    public DeviceConfigClientDebugHelper(Context context) {
        this.mContext = context;
    }

    @Nullable
    private Boolean debugOnlyParseAsBoolean(@Nullable String str) {
        if (debugOnlyCheckValueStr(str)) {
            return Boolean.valueOf(Boolean.parseBoolean(str));
        }
        return null;
    }

    @Nullable
    private String debugOnlyParseAsString(@Nullable String str) {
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
    public java.util.List<com.oculus.deviceconfigclient.DebugOnlyValueInfo> debugOnlyFetchAllParams() {
        /*
            Method dump skipped, instructions count: 360
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientDebugHelper.debugOnlyFetchAllParams():java.util.List");
    }
}
