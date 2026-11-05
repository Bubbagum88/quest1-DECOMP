package com.oculus.ocms.cloudbackup;

import com.oculus.aidl.OVRServiceInterface;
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
import kotlin.C03900dT;
import kotlin.C08530qc;
import kotlin.C098126c;
import kotlin.C26L;
import kotlin.InterfaceC098026b;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000^\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0010\t\n\u0002\b\u0004\u0018\u0000 \"2\u00020\u0001:\u0001\"B5\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u0012\u0006\u0010\f\u001a\u00020\r¢\u0006\u0002\u0010\u000eJ\b\u0010\u0014\u001a\u00020\u0015H\u0002J\u001a\u0010\u0016\u001a\u00020\u00152\u0006\u0010\u0017\u001a\u00020\u00182\b\u0010\u0019\u001a\u0004\u0018\u00010\u001aH\u0007J\u0011\u0010\u001b\u001a\u00020\u0010H\u0086@ø\u0001\u0000¢\u0006\u0002\u0010\u001cJ\u0019\u0010\u001d\u001a\u00020\u00102\u0006\u0010\u001e\u001a\u00020\u001fH\u0087@ø\u0001\u0000¢\u0006\u0002\u0010 J\u0011\u0010!\u001a\u00020\u0015H\u0087@ø\u0001\u0000¢\u0006\u0002\u0010\u001cR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\rX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0011\u001a\b\u0012\u0004\u0012\u00020\u00130\u0012X\u0082\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006#"}, d2 = {"Lcom/oculus/ocms/cloudbackup/CloudBackupResultHandler;", "", "backupRequestData", "Lcom/oculus/ocms/cloudbackup/model/BackupRequestData;", "cloudBackupAnalytics", "Lcom/oculus/ocms/cloudbackup/CloudBackupAnalytics;", "cloudBackupManager", "Lcom/oculus/ocms/cloudbackup/CloudBackupManager;", "cloudBackupDatabase", "Lcom/oculus/ocms/cloudbackup/dbschema/CloudBackupDatabase;", "ovrLibrary", "Lcom/oculus/libraryapi/OVRLibrary;", "clock", "Ljava/time/Clock;", "(Lcom/oculus/ocms/cloudbackup/model/BackupRequestData;Lcom/oculus/ocms/cloudbackup/CloudBackupAnalytics;Lcom/oculus/ocms/cloudbackup/CloudBackupManager;Lcom/oculus/ocms/cloudbackup/dbschema/CloudBackupDatabase;Lcom/oculus/libraryapi/OVRLibrary;Ljava/time/Clock;)V", "isActive", "", "results", "", "Lcom/oculus/ocms/cloudbackup/model/PackageBackupResult;", "cleanUp", "", "handleResult", "resultCode", "", "packageName", "", "isCoroutineContextActive", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "isTimeoutMonitorStillActive", "timeoutTime", "", "(JLkotlin/coroutines/Continuation;)Ljava/lang/Object;", "monitorResultTimeout", "Companion", "fbandroid.java.com.oculus.ocms.cloudbackup.cloudbackup"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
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

    @Metadata(d1 = {"\u0000D\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J6\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000b2\u0006\u0010\f\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u0015R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000¨\u0006\u0016"}, d2 = {"Lcom/oculus/ocms/cloudbackup/CloudBackupResultHandler$Companion;", "", "()V", "SLEEP_TIME_MS", "", "TAG", "", "TIMEOUT_DURATION_MS", "buildResultHandler", "Lcom/oculus/ocms/cloudbackup/CloudBackupResultHandler;", "backupRequestData", "Lcom/oculus/ocms/cloudbackup/model/BackupRequestData;", "cloudBackupAnalytics", "Lcom/oculus/ocms/cloudbackup/CloudBackupAnalytics;", "cloudBackupManager", "Lcom/oculus/ocms/cloudbackup/CloudBackupManager;", "cloudBackupDatabase", "Lcom/oculus/ocms/cloudbackup/dbschema/CloudBackupDatabase;", "ovrLibrary", "Lcom/oculus/libraryapi/OVRLibrary;", "clock", "Ljava/time/Clock;", "fbandroid.java.com.oculus.ocms.cloudbackup.cloudbackup"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public static final class Companion {
        @NotNull
        public static final CloudBackupResultHandler A00(@NotNull OVRLibrary oVRLibrary, @NotNull CloudBackupAnalytics cloudBackupAnalytics, @NotNull CloudBackupManager cloudBackupManager, @NotNull CloudBackupDatabase cloudBackupDatabase, @NotNull BackupRequestData backupRequestData, @NotNull Clock clock) {
            C03900dT.A01(1, cloudBackupAnalytics);
            C08530qc.A19(cloudBackupDatabase, oVRLibrary);
            C03900dT.A01(5, clock);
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
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        this.results = arrayListA0j;
        this.isActive = true;
        arrayListA0j.addAll(backupRequestData.initialResults);
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r16v0 com.oculus.ocms.cloudbackup.CloudBackupResultHandler) */
    /* JADX WARN: Multi-variable type inference failed */
    public static final synchronized void A00(CloudBackupResultHandler cloudBackupResultHandler) {
        InterfaceC098026b interfaceC098026b;
        synchronized (cloudBackupResultHandler) {
            if (cloudBackupResultHandler.isActive) {
                Iterator<T> it = cloudBackupResultHandler.backupRequestData.packageList.iterator();
                while (it.hasNext()) {
                    App.Editor editor = new App.Editor(AnonymousClass000.A0Z(it));
                    editor.A09(false);
                    cloudBackupResultHandler.ovrLibrary.A01(editor);
                }
                CloudBackupManager cloudBackupManager = cloudBackupResultHandler.cloudBackupManager;
                BackupRequestData backupRequestData = cloudBackupResultHandler.backupRequestData;
                C03900dT.A01(0, backupRequestData);
                synchronized (cloudBackupManager.activeBackupJobs) {
                    if (cloudBackupManager.activeBackupJobs.containsKey(backupRequestData.backupId)) {
                        BackupJob backupJob = cloudBackupManager.activeBackupJobs.get(backupRequestData.backupId);
                        if (backupJob != null && (interfaceC098026b = backupJob.timeoutMonitor) != null) {
                            C098126c c098126c = (C098126c) interfaceC098026b;
                            C098126c.A0B(new C26L(c098126c.A0E(), null, c098126c), c098126c);
                        }
                        cloudBackupManager.activeBackupJobs.remove(backupRequestData.backupId);
                        cloudBackupManager.cloudBackupAnalytics.eventHub.A00(new CloudBackupEvent(backupRequestData.requestOrigin, null, EventType.CLOUD_BACKUP_DEREGISTER_TIMEOUT_MONITOR, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, backupRequestData.backupId, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 3822));
                    }
                }
                CloudBackupAnalytics cloudBackupAnalytics = cloudBackupResultHandler.cloudBackupAnalytics;
                BackupRequestData backupRequestData2 = cloudBackupResultHandler.backupRequestData;
                C03900dT.A01(0, backupRequestData2);
                cloudBackupAnalytics.eventHub.A00(new CloudBackupEvent(backupRequestData2.requestOrigin, null, EventType.CLOUD_BACKUP_CLEANUP, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, backupRequestData2.backupId, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 3822));
                cloudBackupResultHandler.isActive = false;
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:77:0x0150, code lost:
    
        if (r2 != r7) goto L36;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Path cross not found for [B:42:0x0175, B:40:0x0166], limit reached: 77 */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0036  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x004b  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x017c A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:49:0x018e  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x01bf A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:59:0x01c0  */
    /* JADX WARN: Removed duplicated region for block: B:67:0x01db  */
    @android.annotation.SuppressLint({"NewApi"})
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A01(@org.jetbrains.annotations.NotNull kotlin.InterfaceC03290bb<? super kotlin.C03120b7> r24) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 494
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.cloudbackup.CloudBackupResultHandler.A01(X.0bb):java.lang.Object");
    }
}
