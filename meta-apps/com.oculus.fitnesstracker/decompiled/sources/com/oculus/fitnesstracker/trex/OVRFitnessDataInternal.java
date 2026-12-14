package com.oculus.fitnesstracker.trex;

import android.content.ContentProviderClient;
import android.content.ContentValues;
import android.content.Context;
import android.net.Uri;
import com.oculus.fitnesstracker.FitnessPreference;
import com.oculus.fitnesstracker.FitnessUserSwitchReceiver;
import com.oculus.fitnesstracker.database.FitnessTrackerMoveContract;
import com.oculus.fitnesstracker.provider.FitnessDataContract;
import com.oculus.os.PreferencesManager;

/* loaded from: classes.dex */
public class OVRFitnessDataInternal {
    public static final String TAG = "OVRFitnessDataInternal";
    public static FitnessUserSwitchReceiver broadcastReceiver = null;
    public static boolean isShutdown = false;
    public static PreferencesManager preferencesManager = null;
    public static long retryTimeMs = 0;
    public static final int waitSec = 30;
    public static Uri effortUri = FitnessDataContract.uriForEffort();
    public static Uri shutdownUri = FitnessDataContract.uriForShutdown();
    public static Uri sleepUri = FitnessDataContract.uriForSleep();

    public static void shutdownSignal() {
        isShutdown = true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0010, code lost:
    
        if (java.lang.System.currentTimeMillis() < com.oculus.fitnesstracker.trex.OVRFitnessDataInternal.retryTimeMs) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static synchronized boolean isShutdown() {
        /*
            java.lang.Class<com.oculus.fitnesstracker.trex.OVRFitnessDataInternal> r6 = com.oculus.fitnesstracker.trex.OVRFitnessDataInternal.class
            monitor-enter(r6)
            boolean r0 = com.oculus.fitnesstracker.trex.OVRFitnessDataInternal.isShutdown     // Catch: java.lang.Throwable -> L15
            if (r0 != 0) goto L12
            long r4 = java.lang.System.currentTimeMillis()     // Catch: java.lang.Throwable -> L15
            long r2 = com.oculus.fitnesstracker.trex.OVRFitnessDataInternal.retryTimeMs     // Catch: java.lang.Throwable -> L15
            int r1 = (r4 > r2 ? 1 : (r4 == r2 ? 0 : -1))
            r0 = 0
            if (r1 >= 0) goto L13
        L12:
            r0 = 1
        L13:
            monitor-exit(r6)
            return r0
        L15:
            r0 = move-exception
            monitor-exit(r6)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.fitnesstracker.trex.OVRFitnessDataInternal.isShutdown():boolean");
    }

    public static synchronized void requestInsertFitnessData(Context context, double d, long j, int i, String str, int i2, int i3, int i4, int i5) {
        synchronized (OVRFitnessDataInternal.class) {
            if (broadcastReceiver == null) {
                startUserSwitchReceiver(context);
            }
            ContentValues contentValues = new ContentValues();
            contentValues.put("effort", Double.valueOf(d));
            contentValues.put("setDate", Long.valueOf(j));
            contentValues.put(FitnessTrackerMoveContract.Calories.IS_ACTIVE, Integer.valueOf(i));
            contentValues.put(FitnessTrackerMoveContract.Session.PACKAGE_NAME, str);
            contentValues.put("pluginVersionMajor", Integer.valueOf(i2));
            contentValues.put("pluginVersionMinor", Integer.valueOf(i3));
            contentValues.put("pluginVersionPatch", Integer.valueOf(i4));
            contentValues.put("pluginVersionChange", Integer.valueOf(i5));
            ContentProviderClient acquireUnstableContentProviderClient = context.getContentResolver().acquireUnstableContentProviderClient(effortUri.getAuthority());
            try {
                if (acquireUnstableContentProviderClient != null) {
                    try {
                        Uri insert = acquireUnstableContentProviderClient.insert(effortUri, contentValues);
                        if (insert != null) {
                            if (insert.compareTo(shutdownUri) == 0) {
                                isShutdown = true;
                            }
                            if (insert.compareTo(sleepUri) == 0) {
                                sleepSignal();
                            }
                        }
                    } catch (Exception unused) {
                        sleepSignal();
                    }
                    acquireUnstableContentProviderClient.close();
                }
            } catch (Throwable th) {
                acquireUnstableContentProviderClient.close();
                throw th;
            }
        }
    }

    public static void startUserSwitchReceiver(Context context) {
        broadcastReceiver = new FitnessUserSwitchReceiver(context, new FitnessUserSwitchReceiver.Events() { // from class: com.oculus.fitnesstracker.trex.OVRFitnessDataInternal.1
            @Override // com.oculus.fitnesstracker.FitnessUserSwitchReceiver.Events
            public void onUserSwitched(int i) {
                OVRFitnessDataInternal.effortUri = FitnessDataContract.uriForEffort(i);
                OVRFitnessDataInternal.shutdownUri = FitnessDataContract.uriForShutdown(i);
                OVRFitnessDataInternal.sleepUri = FitnessDataContract.uriForSleep(i);
                OVRFitnessDataInternal.isShutdown = false;
            }
        });
        PreferencesManager preferencesManager2 = new PreferencesManager();
        preferencesManager = preferencesManager2;
        preferencesManager2.setListener(new PreferencesManager.PreferencesListener() { // from class: com.oculus.fitnesstracker.trex.OVRFitnessDataInternal.2
            public void onChanged(String[] strArr) {
                OVRFitnessDataInternal.isShutdown = false;
            }

            public void onConnectionEstablished() {
            }

            public void onConnectionLost() {
            }
        }, new String[]{FitnessPreference.TRACKING_ENABLED});
    }

    public static void sleepSignal() {
        retryTimeMs = System.currentTimeMillis() + 30000;
    }
}
