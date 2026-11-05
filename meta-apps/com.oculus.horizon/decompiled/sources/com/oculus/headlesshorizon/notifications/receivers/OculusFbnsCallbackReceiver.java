package com.oculus.headlesshorizon.notifications.receivers;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.PowerManager;
import android.util.SparseArray;
import com.oculus.deviceconfigservice.MobileConfigAppAwareAccessorDecorator;
import kotlin.C0DY;
import kotlin.C0SI;

/* loaded from: classes2.dex */
public class OculusFbnsCallbackReceiver extends C0SI {
    /* JADX WARN: Illegal instructions before constructor call */
    public OculusFbnsCallbackReceiver() {
        final Class<NotificationReceiver> cls = NotificationReceiver.class;
        new C0DY(cls) { // from class: X.0SI
            public static final String TAG = "FbnsCallbackReceiver";
            public final Class<? extends AbstractIntentServiceC07000nM> mIntentServiceClass;

            {
                this.mIntentServiceClass = cls;
            }

            @Override // android.content.BroadcastReceiver
            public final void onReceive(Context context, Intent intent) {
                ComponentName componentNameStartService;
                intent.getAction();
                if (intent.getAction() != null) {
                    intent.setClass(context, this.mIntentServiceClass);
                    SparseArray<PowerManager.WakeLock> sparseArray = C0DY.mActiveWakeLocks;
                    synchronized (sparseArray) {
                        int i = C0DY.mNextId;
                        int i2 = i + 1;
                        C0DY.mNextId = i2;
                        if (i2 <= 0) {
                            C0DY.mNextId = 1;
                        }
                        intent.putExtra(C0DY.EXTRA_WAKE_LOCK_ID, i);
                        componentNameStartService = context.startService(intent);
                        if (componentNameStartService == null) {
                            componentNameStartService = null;
                        } else {
                            PowerManager.WakeLock wakeLockNewWakeLock = ((PowerManager) context.getSystemService("power")).newWakeLock(1, AnonymousClass000.A0U(componentNameStartService.flattenToShortString(), AnonymousClass000.A0e("wake:")));
                            wakeLockNewWakeLock.setReferenceCounted(false);
                            wakeLockNewWakeLock.acquire(MobileConfigAppAwareAccessorDecorator.MS_IN_ONE_MINUTE);
                            sparseArray.put(i, wakeLockNewWakeLock);
                        }
                    }
                    if (componentNameStartService == null) {
                        C0Qr.A0Q(TAG, "service %s does not exist", this.mIntentServiceClass.getClass().getCanonicalName());
                    }
                }
            }
        };
    }
}
