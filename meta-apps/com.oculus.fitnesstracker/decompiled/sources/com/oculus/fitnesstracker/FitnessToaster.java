package com.oculus.fitnesstracker;

import X.AnonymousClass001;
import X.C0H2;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.Queue;
import java.util.concurrent.ArrayBlockingQueue;

/* loaded from: classes2.dex */
public final class FitnessToaster {
    public static final String INTENT_DATA_EXTRA_KEY = "intent_data";
    public static final String INTENT_URI_EXTRA_KEY = "uri";
    public static final int NOTIFICATIONS_RECENT_EFFORT_SAMPLES = 3;
    public static final double NOTIFICATIONS_RECENT_EFFORT_THRESHOLD = 5.0E-5d;
    public static final String NOTIFICATION_TYPE = "oculus_mobile_fitness_tracker";
    public static final String TAG = "FitnessToaster";
    public static boolean sNotificationsEnabled;
    public static final ArrayBlockingQueue mRecentEfforts = new ArrayBlockingQueue(3);
    public static final Queue toastQueue = new LinkedList();

    public static void maybeSendSmartNotif(double d) {
        if (!sNotificationsEnabled) {
            return;
        }
        ArrayBlockingQueue arrayBlockingQueue = mRecentEfforts;
        if (arrayBlockingQueue.remainingCapacity() < 1) {
            try {
                arrayBlockingQueue.take();
            } catch (InterruptedException e) {
                C0H2.A03(TAG, "Exception during recent effort removal: ", e);
            }
        }
        arrayBlockingQueue.add(Double.valueOf(d));
        double d2 = 0.0d;
        Iterator it = arrayBlockingQueue.iterator();
        while (it.hasNext()) {
            d2 += AnonymousClass001.A00(it.next());
        }
        if (d2 / arrayBlockingQueue.size() >= 5.0E-5d) {
            return;
        }
        while (true) {
            Queue queue = toastQueue;
            if (queue.peek() == null) {
                return;
            } else {
                sendToastNow((FitnessToast) queue.poll());
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x004f, code lost:
    
        if (r8 != null) goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void send(com.oculus.fitnesstracker.FitnessToast r12) {
        /*
            android.content.Context r6 = r12.mContext
            android.graphics.Bitmap r11 = r12.mIcon
            java.lang.String r10 = r12.mTitle
            java.lang.String r9 = r12.mMessage
            com.oculus.fitnesstracker.FitnessToast$ToastType r0 = r12.mType
            java.lang.String r0 = r0.toString()
            java.lang.String r8 = r12.mRoutePackageUri
            java.lang.String r7 = r12.mRoute
            boolean r2 = r12.mIsPersistent
            r5 = 0
            java.lang.String[] r1 = new java.lang.String[]{r8, r7, r0, r10, r9}
            java.lang.String r0 = "-"
            java.lang.String r0 = com.oculus.fitnesstracker.FitnessToaster$$ExternalSyntheticBackport0.m(r0, r1)
            int r4 = r0.hashCode()
            if (r11 != 0) goto L2d
            java.lang.String r1 = com.oculus.fitnesstracker.FitnessToaster.TAG
            java.lang.String r0 = "Null icon bitmap in notification"
            X.C0H2.A02(r1, r0)
            return
        L2d:
            com.oculus.vrnotificationslib.VrNotifBuilder r3 = new com.oculus.vrnotificationslib.VrNotifBuilder
            r3.<init>(r6)
            r3.mId = r4
            java.lang.String r0 = "system"
            r3.mNotifTag = r0
            r3.mTitle = r10
            r3.mMessage = r9
            r3.mAppBitmap = r11
            java.lang.String r0 = "oculus_mobile_fitness_tracker"
            r3.mNotifType = r0
            r3.withToast()
            r3.withSound()
            if (r2 == 0) goto L81
            r3.withFeed()
        L4d:
            if (r7 != 0) goto L7a
            if (r8 == 0) goto L76
        L51:
            java.lang.String r0 = "com.oculus.vrshell.intent.action.LAUNCH"
            android.content.Intent r1 = new android.content.Intent
            r1.<init>(r0)
            java.lang.String r0 = "com.oculus.vrshell"
            android.content.Intent r2 = r1.setPackage(r0)
            android.net.Uri r1 = android.net.Uri.parse(r8)
            java.lang.String r0 = "intent_data"
            android.content.Intent r1 = r2.putExtra(r0, r1)
            java.lang.String r0 = "uri"
            android.content.Intent r0 = r1.putExtra(r0, r7)
            android.app.PendingIntent r0 = android.app.PendingIntent.getBroadcast(r6, r4, r0, r5)
            if (r0 == 0) goto L76
            r3.mBodyClickAction = r0
        L76:
            r3.show()
            return
        L7a:
            if (r8 != 0) goto L51
            java.lang.String r8 = r6.getPackageName()
            goto L51
        L81:
            r3.withNoFeed()
            goto L4d
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.fitnesstracker.FitnessToaster.send(com.oculus.fitnesstracker.FitnessToast):void");
    }

    public static void sendSmartToast(FitnessToast fitnessToast) {
        if (sNotificationsEnabled) {
            toastQueue.add(fitnessToast);
        }
    }

    public static void sendToastNow(FitnessToast fitnessToast) {
        if (sNotificationsEnabled) {
            send(fitnessToast);
        }
    }

    public static void setNotificationsEnabled(boolean z) {
        sNotificationsEnabled = z;
    }
}
