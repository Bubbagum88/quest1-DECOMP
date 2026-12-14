package com.facebook.msys.mca;

import X.C0QD;
import X.C0QW;
import X.C0Sd;
import com.facebook.msys.mci.Database;
import com.facebook.msys.mci.NotificationCenter;
import com.facebook.simplejni.NativeHolder;
import java.util.concurrent.Executor;

/* loaded from: classes.dex */
public class SlimMailbox implements C0QD {
    public final Executor mCallbackExecutor;
    public final NativeHolder mNativeHolder;
    public NotificationCenter mNotificationCenter;
    public C0QW mNotificationCenterCallbackManager;

    private native NotificationCenter getNotificationCenterNative();

    private native NativeHolder initNativeHolder(NotificationCenter notificationCenter);

    private native boolean nativeEquals(SlimMailbox slimMailbox);

    public native void deployEarlyDatabaseConnection(String str, String str2, Database.OpenCallback openCallback, Database.SchemaDeployer schemaDeployer, Database.SchemaDeployer schemaDeployer2, boolean z, boolean z2, String str3, boolean z3, boolean z4);

    public synchronized NotificationCenter getNotificationCenter() {
        NotificationCenter notificationCenter;
        notificationCenter = this.mNotificationCenter;
        if (notificationCenter == null) {
            notificationCenter = getNotificationCenterNative();
            this.mNotificationCenter = notificationCenter;
        }
        return notificationCenter;
    }

    @Override // X.C0QD
    public synchronized C0QW getNotificationCenterCallbackManager() {
        C0QW c0qw;
        c0qw = this.mNotificationCenterCallbackManager;
        if (c0qw == null) {
            c0qw = new C0QW(getNotificationCenter());
            this.mNotificationCenterCallbackManager = c0qw;
        }
        return c0qw;
    }

    public native int hashCode();

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof SlimMailbox) {
            return nativeEquals((SlimMailbox) obj);
        }
        return false;
    }

    static {
        C0Sd.A00();
    }

    public SlimMailbox(NotificationCenter notificationCenter, Executor executor) {
        this.mNotificationCenter = notificationCenter;
        this.mCallbackExecutor = executor;
        this.mNativeHolder = initNativeHolder(notificationCenter);
    }

    public Executor getCallbackExecutor() {
        return this.mCallbackExecutor;
    }
}
