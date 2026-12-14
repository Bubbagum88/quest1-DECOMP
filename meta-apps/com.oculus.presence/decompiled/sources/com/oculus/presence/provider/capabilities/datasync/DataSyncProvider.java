package com.oculus.presence.provider.capabilities.datasync;

import X.AnonymousClass001;
import X.C00170Hu;
import X.C02000zV;
import android.os.Binder;
import android.os.IBinder;
import android.os.RemoteException;
import com.google.common.collect.SingletonImmutableSet;
import com.oculus.presence.IHomeProviderShell;
import com.oculus.presence.grouping.capabilities.datasync.AppData;
import com.oculus.presence.grouping.capabilities.datasync.Data;
import com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability;
import com.oculus.presence.grouping.capabilities.datasync.IUserUpdateListener;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.logging.datasync.Telemetry;
import com.oculus.presence.modules.homeprovider.datasync.AppDataParser;
import com.oculus.presence.modules.homeprovider.datasync.CapabilityImplementation;
import java.util.Map;
import java.util.Set;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class DataSyncProvider extends IDataSyncCapability.Stub {
    public static final Set ACCESS_ALLOWED_PACKAGES = new SingletonImmutableSet("com.oculus.presence");
    public final DataSyncImplementation mImplementation;
    public final Map mUserUpdateListeners = AnonymousClass001.A11();

    /* JADX WARN: Removed duplicated region for block: B:15:0x004b A[Catch: all -> 0x006d, TRY_LEAVE, TryCatch #3 {, blocks: (B:8:0x0022, B:10:0x002e, B:28:0x0036, B:13:0x0047, B:15:0x004b, B:17:0x0055, B:20:0x0063, B:22:0x005a, B:25:0x0066, B:12:0x0045, B:31:0x003c), top: B:7:0x0022, outer: #0, inners: #1, #2 }] */
    @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized void A1A(com.oculus.presence.grouping.capabilities.datasync.IUserUpdateListener r11) {
        /*
            r10 = this;
            monitor-enter(r10)
            r10.A00()     // Catch: java.lang.Throwable -> L72
            android.os.IBinder r2 = r11.asBinder()     // Catch: java.lang.Throwable -> L72
            java.util.Map r0 = r10.mUserUpdateListeners     // Catch: java.lang.Throwable -> L72
            boolean r0 = r0.containsKey(r2)     // Catch: java.lang.Throwable -> L72
            if (r0 != 0) goto L70
            com.oculus.presence.provider.capabilities.datasync.DataSyncProvider$1 r0 = new com.oculus.presence.provider.capabilities.datasync.DataSyncProvider$1     // Catch: java.lang.Throwable -> L72
            r0.<init>()     // Catch: java.lang.Throwable -> L72
            com.oculus.presence.EventListenerBundle r1 = new com.oculus.presence.EventListenerBundle     // Catch: java.lang.Throwable -> L72
            r1.<init>(r0, r11)     // Catch: java.lang.Throwable -> L72
            java.util.Map r0 = r10.mUserUpdateListeners     // Catch: java.lang.Throwable -> L72
            r0.put(r2, r1)     // Catch: java.lang.Throwable -> L72
            com.oculus.presence.provider.capabilities.datasync.DataSyncImplementation r7 = r10.mImplementation     // Catch: java.lang.Throwable -> L72
            monitor-enter(r7)     // Catch: java.lang.Throwable -> L72
            android.os.IBinder r8 = r11.asBinder()     // Catch: java.lang.Throwable -> L6d
            java.util.Map r0 = r7.mUserUpdateListeners     // Catch: java.lang.Throwable -> L6d
            boolean r0 = r0.containsKey(r8)     // Catch: java.lang.Throwable -> L6d
            if (r0 != 0) goto L6b
            r0 = r7
            com.oculus.presence.modules.homeprovider.datasync.CapabilityImplementation r0 = (com.oculus.presence.modules.homeprovider.datasync.CapabilityImplementation) r0     // Catch: java.lang.Throwable -> L6d
            com.oculus.presence.IHomeProviderShell r0 = r0.mShell     // Catch: java.lang.Throwable -> L6d
            r9 = 0
            if (r0 == 0) goto L45
            com.oculus.presence.UserAppDataPair[] r6 = r0.A25()     // Catch: android.os.RemoteException -> L3b java.lang.Throwable -> L6d
            goto L47
        L3b:
            r3 = move-exception
            java.lang.Class<com.oculus.presence.modules.homeprovider.datasync.CapabilityImplementation> r2 = com.oculus.presence.modules.homeprovider.datasync.CapabilityImplementation.class
            java.lang.Object[] r1 = new java.lang.Object[r9]     // Catch: java.lang.Throwable -> L6d
            java.lang.String r0 = "Failed to get all users data"
            com.oculus.presence.logging.ALog.A00(r2, r0, r3, r1)     // Catch: java.lang.Throwable -> L6d
        L45:
            com.oculus.presence.UserAppDataPair[] r6 = new com.oculus.presence.UserAppDataPair[r9]     // Catch: java.lang.Throwable -> L6d
        L47:
            int r5 = r6.length     // Catch: java.lang.Throwable -> L6d
            r4 = 0
        L49:
            if (r4 >= r5) goto L66
            r0 = r6[r4]     // Catch: java.lang.Throwable -> L6d
            long r1 = r0.userId     // Catch: java.lang.Throwable -> L6d
            java.lang.String r0 = r0.appData     // Catch: java.lang.Throwable -> L6d
            com.oculus.presence.grouping.capabilities.datasync.AppData[] r0 = com.oculus.presence.modules.homeprovider.datasync.AppDataParser.A00(r0)     // Catch: java.lang.Throwable -> L6d
            r11.A41(r1, r0)     // Catch: android.os.RemoteException -> L59 java.lang.Throwable -> L6d
            goto L63
        L59:
            r3 = move-exception
            java.lang.Class<com.oculus.presence.modules.homeprovider.datasync.CapabilityImplementation> r2 = com.oculus.presence.modules.homeprovider.datasync.CapabilityImplementation.class
            java.lang.Object[] r1 = new java.lang.Object[r9]     // Catch: java.lang.Throwable -> L6d
            java.lang.String r0 = "Failed to notify listener."
            com.oculus.presence.logging.ALog.A00(r2, r0, r3, r1)     // Catch: java.lang.Throwable -> L6d
        L63:
            int r4 = r4 + 1
            goto L49
        L66:
            java.util.Map r0 = r7.mUserUpdateListeners     // Catch: java.lang.Throwable -> L6d
            r0.put(r8, r11)     // Catch: java.lang.Throwable -> L6d
        L6b:
            monitor-exit(r7)     // Catch: java.lang.Throwable -> L72
            goto L70
        L6d:
            r0 = move-exception
            monitor-exit(r7)     // Catch: java.lang.Throwable -> L72
            throw r0     // Catch: java.lang.Throwable -> L72
        L70:
            monitor-exit(r10)
            return
        L72:
            r0 = move-exception
            monitor-exit(r10)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.provider.capabilities.datasync.DataSyncProvider.A1A(com.oculus.presence.grouping.capabilities.datasync.IUserUpdateListener):void");
    }

    @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
    public final synchronized void A5Q(IUserUpdateListener iUserUpdateListener) {
        A00();
        this.mUserUpdateListeners.remove(iUserUpdateListener.asBinder());
        DataSyncImplementation dataSyncImplementation = this.mImplementation;
        IBinder asBinder = iUserUpdateListener.asBinder();
        synchronized (dataSyncImplementation) {
            dataSyncImplementation.mUserUpdateListeners.remove(asBinder);
        }
    }

    private void A00() {
        String nameForUid = ((CapabilityImplementation) this.mImplementation).mContext.getPackageManager().getNameForUid(Binder.getCallingUid());
        if (!ACCESS_ALLOWED_PACKAGES.contains(nameForUid)) {
            throw new RemoteException(C00170Hu.A0B("Package ", nameForUid, " is not allowed to use data sync capability directly!"));
        }
    }

    @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
    public final void A1K(AppData[] appDataArr) {
        A00();
        CapabilityImplementation capabilityImplementation = (CapabilityImplementation) this.mImplementation;
        String str = "";
        if (appDataArr != null) {
            try {
                JSONArray jSONArray = new JSONArray();
                for (AppData appData : appDataArr) {
                    JSONObject jSONObject = new JSONObject();
                    jSONObject.put("package_name", appData.packageName);
                    Data[] dataArr = appData.data;
                    if (dataArr != null) {
                        JSONArray jSONArray2 = new JSONArray();
                        for (Data data : dataArr) {
                            JSONObject jSONObject2 = new JSONObject();
                            jSONObject2.put("key", data.key);
                            String str2 = data.value;
                            if (str2 != null) {
                                jSONObject2.put("value", str2);
                            }
                            long j = data.timestamp;
                            if (j != 0) {
                                jSONObject2.put("timestamp", j);
                            }
                            jSONArray2.put(jSONObject2);
                        }
                        jSONObject.put(AppDataParser.DATA, jSONArray2);
                    }
                    jSONArray.put(jSONObject);
                }
                String obj = jSONArray.toString();
                if (obj == null) {
                    C02000zV.A1K(AppDataParser.class, "An error has occurred while converting to JSON String.");
                } else {
                    str = obj;
                }
            } catch (JSONException e) {
                ALog.A00(AppDataParser.class, "An error has occurred while converting to JSON String.", e, new Object[0]);
            }
        }
        if (str.length() > 65000) {
            Telemetry.A00();
            throw new RemoteException("Data is too big, cannot send to verts");
        }
        IHomeProviderShell iHomeProviderShell = capabilityImplementation.mShell;
        if (iHomeProviderShell != null) {
            try {
                iHomeProviderShell.A1J(str);
            } catch (RemoteException e2) {
                ALog.A00(CapabilityImplementation.class, "Failed to broadcast data", e2, C02000zV.A1a());
            }
        }
    }

    @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
    public final long A32() {
        IHomeProviderShell iHomeProviderShell = ((CapabilityImplementation) this.mImplementation).mShell;
        if (iHomeProviderShell == null) {
            return 0L;
        }
        try {
            return iHomeProviderShell.A32();
        } catch (RemoteException e) {
            ALog.A00(CapabilityImplementation.class, "Failed to get server timestamp", e, C02000zV.A1a());
            return 0L;
        }
    }

    public DataSyncProvider(DataSyncImplementation dataSyncImplementation) {
        this.mImplementation = dataSyncImplementation;
    }

    @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
    public final AppData[] A3E(long j) {
        String A3D;
        A00();
        IHomeProviderShell iHomeProviderShell = ((CapabilityImplementation) this.mImplementation).mShell;
        if (iHomeProviderShell != null) {
            try {
                A3D = iHomeProviderShell.A3D(j);
            } catch (RemoteException e) {
                ALog.A00(CapabilityImplementation.class, "Failed to get user data", e, C02000zV.A1a());
            }
            return AppDataParser.A00(A3D);
        }
        A3D = "";
        return AppDataParser.A00(A3D);
    }
}
