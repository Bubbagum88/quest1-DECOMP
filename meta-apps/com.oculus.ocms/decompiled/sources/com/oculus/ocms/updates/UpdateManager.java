package com.oculus.ocms.updates;

import com.oculus.security.basecomponent.OculusIntentLogger;
import com.oculus.security.basecomponent.OculusSystemSecureBroadcastReceiver;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000>\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\bÆ\u0002\u0018\u00002\u00020\u0001:\u0001\u0015B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u000e\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\fJ\u000e\u0010\r\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\fJ\u000e\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u000b\u001a\u00020\fJ\u000e\u0010\u0010\u001a\u00020\u000f2\u0006\u0010\u000b\u001a\u00020\fJ\u0018\u0010\u0011\u001a\u0004\u0018\u00010\u00122\u0006\u0010\u000b\u001a\u00020\f2\u0006\u0010\u0013\u001a\u00020\u0014R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0016"}, d2 = {"Lcom/oculus/ocms/updates/UpdateManager;", "", "()V", "ACTION_SHOULD_OCMS_UPDATE_BEFORE_SHUTDOWN", "", "EXTRA_HAS_PENDING_OCMS_UPDATES", "TAG", "shouldUpdateBeforeShutdownReceiver", "Lcom/oculus/ocms/updates/UpdateManager$ShouldUpdateBeforeShutdownReceiver;", "areInstallerPreconditionsMet", "", "context", "Landroid/content/Context;", "hasPendingInstallJobsOrUpdates", "initialize", "", "pauseAllInstallJobs", "runAllInstallJobsAndUpdatesNow", "Ljava/util/concurrent/CountDownLatch;", "callback", "Lcom/oculus/library/model/InstallerCallback;", "ShouldUpdateBeforeShutdownReceiver", "fbandroid.java.com.oculus.ocms.updates.updates"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class UpdateManager {

    @NotNull
    public static final String ACTION_SHOULD_OCMS_UPDATE_BEFORE_SHUTDOWN = "com.oculus.intent.action.SHOULD_OCMS_UPDATE_BEFORE_SHUTDOWN";

    @NotNull
    public static final String EXTRA_HAS_PENDING_OCMS_UPDATES = "com.oculus.intent.extra.HAS_PENDING_OCMS_UPDATES";

    @NotNull
    public static final String TAG = "UpdateManager";

    @NotNull
    public static final UpdateManager INSTANCE = new UpdateManager();

    @NotNull
    public static final ShouldUpdateBeforeShutdownReceiver shouldUpdateBeforeShutdownReceiver = new ShouldUpdateBeforeShutdownReceiver();

    @Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\b\u0002\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J&\u0010\u0003\u001a\u00020\u00042\b\u0010\u0005\u001a\u0004\u0018\u00010\u00062\b\u0010\u0007\u001a\u0004\u0018\u00010\b2\b\u0010\t\u001a\u0004\u0018\u00010\nH\u0014¨\u0006\u000b"}, d2 = {"Lcom/oculus/ocms/updates/UpdateManager$ShouldUpdateBeforeShutdownReceiver;", "Lcom/oculus/security/basecomponent/OculusSystemSecureBroadcastReceiver;", "()V", "onReceive", "", "context", "Landroid/content/Context;", OculusIntentLogger.KEY_INTENT, "Landroid/content/Intent;", "receiver", "Lcom/facebook/secure/receiver/BroadcastReceiverLike;", "fbandroid.java.com.oculus.ocms.updates.updates"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class ShouldUpdateBeforeShutdownReceiver extends OculusSystemSecureBroadcastReceiver {
        public ShouldUpdateBeforeShutdownReceiver() {
            super(UpdateManager.ACTION_SHOULD_OCMS_UPDATE_BEFORE_SHUTDOWN);
        }
    }
}
