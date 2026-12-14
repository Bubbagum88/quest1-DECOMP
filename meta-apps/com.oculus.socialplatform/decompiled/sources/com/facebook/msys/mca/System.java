package com.facebook.msys.mca;

import android.annotation.SuppressLint;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mci.NotificationCenter;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import javax.annotation.concurrent.NotThreadSafe;
import kotlin.C1QT;
import kotlin.C1g5;

@DoNotStrip
@NotThreadSafe
@SuppressLint({"MissingNativeLoadLibrary"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class System {
    public static System sInstance;

    @DoNotStrip
    public final NativeHolder mNativeHolder;
    public final NotificationCenter mNotificationCenter;

    @DoNotStrip
    public static native NativeHolder initNativeHolder(NotificationCenter notificationCenter);

    static {
        C1QT.A00();
    }

    public System() {
        NotificationCenter notificationCenter;
        synchronized (C1g5.class) {
            notificationCenter = C1g5.A00;
            if (notificationCenter == null) {
                notificationCenter = new NotificationCenter(false);
                C1g5.A00 = notificationCenter;
            }
        }
        this.mNotificationCenter = notificationCenter;
        this.mNativeHolder = initNativeHolder(notificationCenter);
    }
}
