package com.oculus.identitymanagement.service.receiver;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.os.Bundle;
import android.util.Log;
import com.oculus.identitymanagement.service.workers.IdentityManagementServiceWorkManager;
import com.oculus.libraryapi.OVRLibrary;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Set;
import java.util.Timer;
import java.util.TimerTask;

/* loaded from: classes.dex */
public class CapabilitiesServiceReceiver extends BroadcastReceiver {
    private static final String TAG = "CapabilitiesServiceReceiver";
    private static TimerTask debounceTask;
    private OVRLibrary mOVRLibrary = null;
    private static final Timer debounceTimer = new Timer("capabilities refresh work debounce");
    private static final Set<String> CAPABILITIES_RECEIVER_ACTIONS = new HashSet(Arrays.asList("android.intent.action.BOOT_COMPLETED", "android.intent.action.LOCKED_BOOT_COMPLETED", "com.oculus.horizon.ACCESS_TOKEN_CHANGED"));

    static /* synthetic */ TimerTask access$102(TimerTask timerTask) {
        debounceTask = null;
        return null;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0065  */
    /* JADX WARN: Removed duplicated region for block: B:15:? A[RETURN, SYNTHETIC] */
    @Override // android.content.BroadcastReceiver
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onReceive(android.content.Context r4, android.content.Intent r5) {
        /*
            r3 = this;
            if (r5 == 0) goto L68
            if (r4 != 0) goto L5
            goto L68
        L5:
            com.oculus.libraryapi.OVRLibrary r0 = r3.mOVRLibrary
            if (r0 != 0) goto L10
            com.oculus.libraryapi.OVRLibrary r0 = new com.oculus.libraryapi.OVRLibrary
            r0.<init>(r4)
            r3.mOVRLibrary = r0
        L10:
            java.lang.String r0 = com.oculus.identitymanagement.service.receiver.CapabilitiesServiceReceiver.TAG
            java.lang.StringBuilder r1 = new java.lang.StringBuilder
            java.lang.String r2 = "CapabilitiesServiceReceiver Action: "
            r1.<init>(r2)
            java.lang.String r2 = r5.getAction()
            r1.append(r2)
            java.lang.String r1 = r1.toString()
            android.util.Log.d(r0, r1)
            java.lang.String r0 = r5.getAction()
            java.lang.String r1 = "com.oculus.vrnotifications.intent.action.SILENT_PAYLOAD"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L59
            java.lang.String r0 = "data_payload"
            android.os.Parcelable r0 = r5.getParcelableExtra(r0)
            com.oculus.vrnotifications.properties.NotificationsProperties r0 = (com.oculus.vrnotifications.properties.NotificationsProperties) r0
            if (r0 != 0) goto L46
            java.lang.String r5 = com.oculus.identitymanagement.service.receiver.CapabilitiesServiceReceiver.TAG
            java.lang.String r0 = "Missing notification properties"
            android.util.Log.e(r5, r0)
            r5 = 0
            goto L63
        L46:
            java.lang.String r0 = r0.mType
            java.lang.String r1 = "oc_user_capabilities_changed"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L59
            java.lang.String r5 = com.oculus.identitymanagement.service.receiver.CapabilitiesServiceReceiver.TAG
            java.lang.String r0 = "received notification, start capabilities refresh work"
            android.util.Log.d(r5, r0)
            r5 = 1
            goto L63
        L59:
            java.util.Set<java.lang.String> r0 = com.oculus.identitymanagement.service.receiver.CapabilitiesServiceReceiver.CAPABILITIES_RECEIVER_ACTIONS
            java.lang.String r5 = r5.getAction()
            boolean r5 = r0.contains(r5)
        L63:
            if (r5 == 0) goto L68
            r3.setupCapabilitiesWork_debounced(r4)
        L68:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.identitymanagement.service.receiver.CapabilitiesServiceReceiver.onReceive(android.content.Context, android.content.Intent):void");
    }

    private synchronized void setupCapabilitiesWork_debounced(final Context context) {
        if (debounceTask != null) {
            Log.d(TAG, "debouncing capability work");
            debounceTask.cancel();
            debounceTimer.purge();
        }
        debounceTask = new TimerTask() { // from class: com.oculus.identitymanagement.service.receiver.CapabilitiesServiceReceiver.1
            @Override // java.util.TimerTask, java.lang.Runnable
            public final void run() {
                IdentityManagementServiceWorkManager.setupCapabilitiesWork(context);
                OVRLibrary oVRLibrary = CapabilitiesServiceReceiver.this.mOVRLibrary;
                Bundle bundle = new Bundle();
                bundle.putParcelable("result_receiver", null);
                oVRLibrary.mContentResolver.call(oVRLibrary.mOCMSLibraryProviderUri, "refetch", (String) null, bundle);
                CapabilitiesServiceReceiver.access$102(null);
            }
        };
        debounceTimer.schedule(debounceTask, 2000L);
    }
}
