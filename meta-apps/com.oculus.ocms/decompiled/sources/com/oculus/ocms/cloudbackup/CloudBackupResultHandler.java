package com.oculus.ocms.cloudbackup;

import com.oculus.library.model.App;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.ocms.cloudbackup.dbschema.CloudBackupDatabase;
import com.oculus.ocms.cloudbackup.model.BackupJob;
import com.oculus.ocms.cloudbackup.model.BackupRequestData;
import com.oculus.ocms.cloudbackup.model.PackageBackupResult;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.eventhub.events.CloudBackupEvent;
import java.time.Clock;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C0Z0;
import kotlin.C1Yj;
import kotlin.C1b6;
import kotlin.C1b7;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000^\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0010\t\n\u0002\b\u0004\u0018\u0000 \"2\u00020\u0001:\u0001\"B5\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u0012\u0006\u0010\f\u001a\u00020\r¢\u0006\u0002\u0010\u000eJ\b\u0010\u0014\u001a\u00020\u0015H\u0002J\u001a\u0010\u0016\u001a\u00020\u00152\u0006\u0010\u0017\u001a\u00020\u00182\b\u0010\u0019\u001a\u0004\u0018\u00010\u001aH\u0007J\u0011\u0010\u001b\u001a\u00020\u0010H\u0086@ø\u0001\u0000¢\u0006\u0002\u0010\u001cJ\u0019\u0010\u001d\u001a\u00020\u00102\u0006\u0010\u001e\u001a\u00020\u001fH\u0087@ø\u0001\u0000¢\u0006\u0002\u0010 J\u0011\u0010!\u001a\u00020\u0015H\u0087@ø\u0001\u0000¢\u0006\u0002\u0010\u001cR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\rX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0011\u001a\b\u0012\u0004\u0012\u00020\u00130\u0012X\u0082\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006#"}, d2 = {"Lcom/oculus/ocms/cloudbackup/CloudBackupResultHandler;", "", "backupRequestData", "Lcom/oculus/ocms/cloudbackup/model/BackupRequestData;", "cloudBackupAnalytics", "Lcom/oculus/ocms/cloudbackup/CloudBackupAnalytics;", "cloudBackupManager", "Lcom/oculus/ocms/cloudbackup/CloudBackupManager;", "cloudBackupDatabase", "Lcom/oculus/ocms/cloudbackup/dbschema/CloudBackupDatabase;", "ovrLibrary", "Lcom/oculus/libraryapi/OVRLibrary;", "clock", "Ljava/time/Clock;", "(Lcom/oculus/ocms/cloudbackup/model/BackupRequestData;Lcom/oculus/ocms/cloudbackup/CloudBackupAnalytics;Lcom/oculus/ocms/cloudbackup/CloudBackupManager;Lcom/oculus/ocms/cloudbackup/dbschema/CloudBackupDatabase;Lcom/oculus/libraryapi/OVRLibrary;Ljava/time/Clock;)V", "isActive", "", "results", "", "Lcom/oculus/ocms/cloudbackup/model/PackageBackupResult;", "cleanUp", "", "handleResult", "resultCode", "", "packageName", "", "isCoroutineContextActive", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "isTimeoutMonitorStillActive", "timeoutTime", "", "(JLkotlin/coroutines/Continuation;)Ljava/lang/Object;", "monitorResultTimeout", "Companion", "fbandroid.java.com.oculus.ocms.cloudbackup.cloudbackup"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class CloudBackupResultHandler {

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();
    public static final long SLEEP_TIME_MS = 30000;

    @NotNull
    public static final String TAG = "CloudBackupResultHandler";
    public static final long TIMEOUT_DURATION_MS = 300000;

    @NotNull
    public final BackupRequestData backupRequestData;

    @NotNull
    public final Clock clock;

    @NotNull
    public final CloudBackupAnalytics cloudBackupAnalytics;

    @NotNull
    public final CloudBackupDatabase cloudBackupDatabase;

    @NotNull
    public final CloudBackupManager cloudBackupManager;
    public boolean isActive;

    @NotNull
    public final OVRLibrary ovrLibrary;

    @NotNull
    public final List<PackageBackupResult> results;

    @Metadata(d1 = {"\u0000D\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J6\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000b2\u0006\u0010\f\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u0015R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000¨\u0006\u0016"}, d2 = {"Lcom/oculus/ocms/cloudbackup/CloudBackupResultHandler$Companion;", "", "()V", "SLEEP_TIME_MS", "", "TAG", "", "TIMEOUT_DURATION_MS", "buildResultHandler", "Lcom/oculus/ocms/cloudbackup/CloudBackupResultHandler;", "backupRequestData", "Lcom/oculus/ocms/cloudbackup/model/BackupRequestData;", "cloudBackupAnalytics", "Lcom/oculus/ocms/cloudbackup/CloudBackupAnalytics;", "cloudBackupManager", "Lcom/oculus/ocms/cloudbackup/CloudBackupManager;", "cloudBackupDatabase", "Lcom/oculus/ocms/cloudbackup/dbschema/CloudBackupDatabase;", "ovrLibrary", "Lcom/oculus/libraryapi/OVRLibrary;", "clock", "Ljava/time/Clock;", "fbandroid.java.com.oculus.ocms.cloudbackup.cloudbackup"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        @NotNull
        public static final CloudBackupResultHandler A00(@NotNull OVRLibrary oVRLibrary, @NotNull CloudBackupAnalytics cloudBackupAnalytics, @NotNull CloudBackupManager cloudBackupManager, @NotNull CloudBackupDatabase cloudBackupDatabase, @NotNull BackupRequestData backupRequestData, @NotNull Clock clock) {
            C0Z0.A06(cloudBackupAnalytics, 1);
            C0Z0.A06(cloudBackupDatabase, 3);
            C04790l0.A1D(oVRLibrary, 4, clock);
            return new CloudBackupResultHandler(oVRLibrary, cloudBackupAnalytics, cloudBackupManager, cloudBackupDatabase, backupRequestData, clock);
        }
    }

    public CloudBackupResultHandler(@NotNull OVRLibrary oVRLibrary, @NotNull CloudBackupAnalytics cloudBackupAnalytics, @NotNull CloudBackupManager cloudBackupManager, @NotNull CloudBackupDatabase cloudBackupDatabase, @NotNull BackupRequestData backupRequestData, @NotNull Clock clock) {
        this.backupRequestData = backupRequestData;
        this.cloudBackupAnalytics = cloudBackupAnalytics;
        this.cloudBackupManager = cloudBackupManager;
        this.cloudBackupDatabase = cloudBackupDatabase;
        this.ovrLibrary = oVRLibrary;
        this.clock = clock;
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        this.results = arrayListA0c;
        this.isActive = true;
        arrayListA0c.addAll(backupRequestData.initialResults);
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r16v0 com.oculus.ocms.cloudbackup.CloudBackupResultHandler) */
    /* JADX WARN: Multi-variable type inference failed */
    public static final synchronized void A00(CloudBackupResultHandler cloudBackupResultHandler) {
        C1b6 c1b6;
        synchronized (cloudBackupResultHandler) {
            if (cloudBackupResultHandler.isActive) {
                C0LP.A0J(TAG, AnonymousClass008.A06("Cleaning up backup: ", cloudBackupResultHandler.backupRequestData.backupId));
                Iterator<T> it = cloudBackupResultHandler.backupRequestData.packageList.iterator();
                while (it.hasNext()) {
                    App.Editor editor = new App.Editor(AnonymousClass000.A0T(it));
                    editor.A08(false);
                    cloudBackupResultHandler.ovrLibrary.A03(editor);
                }
                CloudBackupManager cloudBackupManager = cloudBackupResultHandler.cloudBackupManager;
                BackupRequestData backupRequestData = cloudBackupResultHandler.backupRequestData;
                C0Z0.A06(backupRequestData, 0);
                synchronized (cloudBackupManager.activeBackupJobs) {
                    if (cloudBackupManager.activeBackupJobs.containsKey(backupRequestData.backupId)) {
                        BackupJob backupJob = cloudBackupManager.activeBackupJobs.get(backupRequestData.backupId);
                        if (backupJob != null && (c1b6 = backupJob.timeoutMonitor) != null) {
                            C1b7 c1b7 = (C1b7) c1b6;
                            C1b7.A0B(new C1Yj(c1b7.A0E(), null, c1b7), c1b7);
                        }
                        cloudBackupManager.activeBackupJobs.remove(backupRequestData.backupId);
                        cloudBackupManager.cloudBackupAnalytics.eventHub.A00(new CloudBackupEvent(backupRequestData.requestOrigin, null, EventType.CLOUD_BACKUP_DEREGISTER_TIMEOUT_MONITOR, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, backupRequestData.backupId, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 3822));
                    }
                }
                CloudBackupAnalytics cloudBackupAnalytics = cloudBackupResultHandler.cloudBackupAnalytics;
                BackupRequestData backupRequestData2 = cloudBackupResultHandler.backupRequestData;
                C0Z0.A06(backupRequestData2, 0);
                cloudBackupAnalytics.eventHub.A00(new CloudBackupEvent(backupRequestData2.requestOrigin, null, EventType.CLOUD_BACKUP_CLEANUP, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, backupRequestData2.backupId, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 3822));
                cloudBackupResultHandler.isActive = false;
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:55:0x009e, code lost:
    
        if (r0 != r7) goto L21;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Path cross not found for [B:27:0x00c3, B:25:0x00b4], limit reached: 56 */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0036  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x004b  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x00ca A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:34:0x00dc  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x010d A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:44:0x010e  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x0129  */
    @android.annotation.SuppressLint({"NewApi"})
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A01(@org.jetbrains.annotations.NotNull kotlin.InterfaceC03180aC<? super kotlin.C03310ae> r18) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 309
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.cloudbackup.CloudBackupResultHandler.A01(X.0aC):java.lang.Object");
    }
}
