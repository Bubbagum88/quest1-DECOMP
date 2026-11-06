package com.oculus.ocms.installer2;

import android.content.Context;
import com.oculus.ocms.eventhub.EventHub;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.eventhub.events.DeviceEvent;
import com.oculus.os.TimedWifiLock;
import java.util.concurrent.TimeUnit;
import kotlin.C04780kz;
import kotlin.C0LP;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0003\u0018\u0000 \f2\u00020\u0001:\u0001\fB\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0006\u0010\t\u001a\u00020\nJ\u0006\u0010\u000b\u001a\u00020\nR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\r"}, d2 = {"Lcom/oculus/ocms/installer2/InstallerWakeLock;", "", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "getContext", "()Landroid/content/Context;", "timedLock", "Lcom/oculus/os/TimedWifiLock;", "tryAcquire", "", "tryRelease", "Companion", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class InstallerWakeLock {

    @NotNull
    public static final String LOCK_NAME = ":installer_lock";

    @NotNull
    public final Context context;

    @NotNull
    public final TimedWifiLock timedLock;

    public final synchronized void A00() {
        if (this.timedLock.isHeld()) {
            C0LP.A0G(LOCK_NAME, "install lock is already held, continue");
        } else {
            this.timedLock.acquire();
            C0LP.A0G(LOCK_NAME, "install lock acquired");
            EventHub.INSTANCE.A00(this.context).A00(new DeviceEvent(EventType.INSTALLER_WAKELOCK_ACQUIRED, null, System.currentTimeMillis(), true));
        }
    }

    public final synchronized void A01() {
        if (this.timedLock.isHeld()) {
            this.timedLock.release();
            C0LP.A0G(LOCK_NAME, "install lock is released");
            EventHub.INSTANCE.A00(this.context).A00(new DeviceEvent(EventType.INSTALLER_WAKELOCK_RELEASED, null, System.currentTimeMillis(), true));
        }
    }

    public InstallerWakeLock(@NotNull Context context) {
        this.context = context;
        this.timedLock = new TimedWifiLock(context, LOCK_NAME, (int) TimeUnit.HOURS.toMillis(2L), C04780kz.A0E());
    }
}
