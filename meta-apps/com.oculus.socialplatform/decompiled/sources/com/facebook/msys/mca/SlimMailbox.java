package com.facebook.msys.mca;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mci.Database;
import com.facebook.msys.mci.NotificationCenter;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import java.util.concurrent.Executor;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1QT;
import kotlin.C1RF;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SlimMailbox {
    public final Executor mCallbackExecutor;

    @DoNotStrip
    public final NativeHolder mNativeHolder;

    @Nullable
    public NotificationCenter mNotificationCenter;

    @Nullable
    public C1RF mNotificationCenterCallbackManager;

    @DoNotStrip
    private native NotificationCenter getNotificationCenterNative();

    @DoNotStrip
    private native NativeHolder initNativeHolder(NotificationCenter notificationCenter);

    @DoNotStrip
    private native boolean nativeEquals(SlimMailbox slimMailbox);

    @DoNotStrip
    public native void deployEarlyDatabaseConnection(@Nullable String str, String str2, @Nullable Database.OpenCallback openCallback, Database.SchemaDeployer schemaDeployer, @Nullable Database.SchemaDeployer schemaDeployer2, boolean z, boolean z2, @Nullable String str3, boolean z3, boolean z4);

    public synchronized NotificationCenter getNotificationCenter() {
        NotificationCenter notificationCenter;
        notificationCenter = this.mNotificationCenter;
        if (notificationCenter == null) {
            notificationCenter = getNotificationCenterNative();
            this.mNotificationCenter = notificationCenter;
        }
        return notificationCenter;
    }

    @DoNotStrip
    public native int hashCode();

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof SlimMailbox) {
            return nativeEquals((SlimMailbox) obj);
        }
        return false;
    }

    static {
        C1QT.A00();
    }

    public SlimMailbox(NotificationCenter notificationCenter, Executor executor) {
        this.mNotificationCenter = notificationCenter;
        this.mCallbackExecutor = executor;
        this.mNativeHolder = initNativeHolder(notificationCenter);
    }
}
