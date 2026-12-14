package X;

import android.app.Application;
import android.content.Context;
import com.oculus.os.SettingsManager;

/* renamed from: X.0dx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05430dx implements C0Q0 {
    public Context A00;
    public SettingsManager A01;
    public String A02 = null;

    /* JADX WARN: Removed duplicated region for block: B:18:0x007c  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0095  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String A00() {
        /*
            r5 = this;
            java.lang.String r0 = r5.A02
            boolean r0 = android.text.TextUtils.isEmpty(r0)
            if (r0 == 0) goto L8e
            r4 = 0
            int r1 = com.oculus.os.Version.CURRENT_SDK_VERSION     // Catch: java.lang.SecurityException -> L3d
            r0 = 9
            if (r1 >= r0) goto L1d
            java.lang.String r2 = "DeviceIdProviderImpl"
            java.lang.String r1 = "Could not fetch device ID because OSSDK version %d is too old"
            int r0 = com.oculus.os.Version.CURRENT_SDK_VERSION     // Catch: java.lang.SecurityException -> L3d
            java.lang.Object[] r0 = X.C0S9.A1X(r0)     // Catch: java.lang.SecurityException -> L3d
            X.C0LX.A0V(r2, r1, r0)     // Catch: java.lang.SecurityException -> L3d
            goto L45
        L1d:
            com.oculus.os.SettingsManager r1 = r5.A01     // Catch: java.lang.SecurityException -> L3d
            java.lang.String r0 = "marauder_device_id"
            java.lang.String r3 = ""
            java.lang.String r1 = r1.getString(r0, r3)     // Catch: java.lang.SecurityException -> L3d
            r5.A02 = r1     // Catch: java.lang.SecurityException -> L3d
            java.lang.String r2 = "DeviceIdProviderImpl"
            java.lang.String r0 = "Retrieved device ID \"%s\" from SettingsManager"
            X.C0LX.A0D(r1, r2, r0)     // Catch: java.lang.SecurityException -> L3d
            java.lang.String r0 = r5.A02     // Catch: java.lang.SecurityException -> L3d
            boolean r0 = android.text.TextUtils.isEmpty(r0)     // Catch: java.lang.SecurityException -> L3d
            if (r0 != 0) goto L45
            java.lang.String r0 = r5.A02     // Catch: java.lang.SecurityException -> L3d
            if (r0 != 0) goto L94
            return r3
        L3d:
            r1 = move-exception
            java.lang.String r2 = "DeviceIdProviderImpl"
            java.lang.String r0 = "Couldn't get access to settings"
            X.C0LX.A0M(r2, r0, r1)
        L45:
            android.content.Context r1 = r5.A00
            java.lang.String r0 = "UniqueDeviceIdPrefs"
            android.content.SharedPreferences r4 = r1.getSharedPreferences(r0, r4)
            java.lang.String r1 = "device_id"
            r0 = 0
            java.lang.String r3 = r4.getString(r1, r0)
            if (r3 != 0) goto L61
            java.lang.String r3 = X.C0SA.A0M()
            android.content.SharedPreferences$Editor r0 = r4.edit()
            X.C0S9.A0r(r0, r1, r3)
        L61:
            int r1 = com.oculus.os.Version.CURRENT_SDK_VERSION     // Catch: java.lang.SecurityException -> L73
            r0 = 9
            if (r1 < r0) goto L79
            com.oculus.os.SettingsManager r1 = r5.A01     // Catch: java.lang.SecurityException -> L73
            java.lang.String r0 = "marauder_device_id"
            boolean r1 = r1.setString(r0, r3)     // Catch: java.lang.SecurityException -> L73
            r0 = 1
            if (r1 != 0) goto L7a
            goto L79
        L73:
            r1 = move-exception
            java.lang.String r0 = "Couldn't get access to settings"
            X.C0LX.A0M(r2, r0, r1)
        L79:
            r0 = 0
        L7a:
            if (r0 == 0) goto L95
            java.lang.String r1 = r5.A02
            java.lang.String r0 = "Wrote device ID \"%s\" to settings"
            X.C0LX.A0D(r1, r2, r0)
        L83:
            r5.A02 = r3
            java.lang.Object[] r1 = new java.lang.Object[]{r3}
            java.lang.String r0 = "SettingsManager didn't have a device ID. Generated %s"
            X.C0LX.A0V(r2, r0, r1)
        L8e:
            java.lang.String r0 = r5.A02
            if (r0 != 0) goto L94
            java.lang.String r0 = ""
        L94:
            return r0
        L95:
            java.lang.String r0 = r5.A02
            java.lang.Object[] r1 = new java.lang.Object[]{r0}
            java.lang.String r0 = "Failed to write device ID \"%s\" to settings"
            X.C0LX.A0V(r2, r0, r1)
            goto L83
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C05430dx.A00():java.lang.String");
    }

    public C05430dx() {
        Application A00 = C0Hx.A00();
        this.A00 = A00;
        this.A01 = new SettingsManager(A00);
    }
}
