package com.facebook.msys.mca;

import X.C00300Rq;
import X.C0Sd;
import com.facebook.msys.mci.NotificationCenter;
import com.facebook.simplejni.NativeHolder;

/* loaded from: classes.dex */
public class System {
    public static System sInstance;
    public final NativeHolder mNativeHolder;
    public final NotificationCenter mNotificationCenter;

    public static native NativeHolder initNativeHolder(NotificationCenter notificationCenter);

    public static synchronized System getInstance() {
        System system;
        synchronized (System.class) {
            system = sInstance;
            if (system == null) {
                system = new System();
                sInstance = system;
            }
        }
        return system;
    }

    static {
        C0Sd.A00();
    }

    public System() {
        NotificationCenter notificationCenter;
        synchronized (C00300Rq.class) {
            notificationCenter = C00300Rq.A00;
            if (notificationCenter == null) {
                notificationCenter = new NotificationCenter(false);
                C00300Rq.A00 = notificationCenter;
            }
        }
        this.mNotificationCenter = notificationCenter;
        this.mNativeHolder = initNativeHolder(notificationCenter);
    }

    public NotificationCenter getNotificationCenter() {
        return this.mNotificationCenter;
    }
}
