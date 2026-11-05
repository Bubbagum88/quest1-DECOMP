package com.oculus.ocms.cloudbackup;

import android.content.Context;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.mediaupload.logging.UploadEventFields;
import com.oculus.ocms.cloudbackup.model.CloudBackupRequestOrigin;
import com.oculus.ocms.cloudbackup.model.CloudBackupStatus;
import com.oculus.ocms.cloudbackup.model.PackageBackupResult;
import com.oculus.ocms.eventhub.EventHub;
import com.oculus.ocms.eventhub.db_schema.EventType;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000T\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0010\u0003\n\u0002\b\u0002\n\u0002\u0010\t\n\u0002\b\u0002\u0018\u0000 &2\u00020\u0001:\u0001&B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J,\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\f\u0010\u000b\u001a\b\u0012\u0004\u0012\u00020\r0\f2\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u0011J,\u0010\u0012\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\f\u0010\u000b\u001a\b\u0012\u0004\u0012\u00020\r0\f2\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u0011J,\u0010\u0013\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\f\u0010\u000b\u001a\b\u0012\u0004\u0012\u00020\n0\f2\u0006\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u000e\u001a\u00020\u000fJ$\u0010\u0014\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\f\u0010\u000b\u001a\b\u0012\u0004\u0012\u00020\n0\f2\u0006\u0010\u0010\u001a\u00020\u0011J$\u0010\u0015\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\f\u0010\u000b\u001a\b\u0012\u0004\u0012\u00020\n0\f2\u0006\u0010\u0010\u001a\u00020\u0011J\u000e\u0010\u0016\u001a\u00020\b2\u0006\u0010\u0017\u001a\u00020\u0018J$\u0010\u0019\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\f\u0010\u001a\u001a\b\u0012\u0004\u0012\u00020\n0\f2\u0006\u0010\u0010\u001a\u00020\u0011J\u000e\u0010\u001b\u001a\u00020\b2\u0006\u0010\u0017\u001a\u00020\u0018J\u000e\u0010\u001c\u001a\u00020\b2\u0006\u0010\u0017\u001a\u00020\u0018J\u0006\u0010\u001d\u001a\u00020\bJ&\u0010\u001e\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u001f\u001a\u00020\n2\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u0011J\u0016\u0010 \u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010!\u001a\u00020\"J\u0016\u0010#\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010$\u001a\u00020%R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006'"}, d2 = {"Lcom/oculus/ocms/cloudbackup/CloudBackupAnalytics;", "", "context", "Landroid/content/Context;", "eventHub", "Lcom/oculus/ocms/eventhub/EventHub;", "(Landroid/content/Context;Lcom/oculus/ocms/eventhub/EventHub;)V", "sendBackupCompletedEvent", "", "backupId", "", "backupPackages", "", "Lcom/oculus/ocms/cloudbackup/model/PackageBackupResult;", "cloudBackupStatus", "Lcom/oculus/ocms/cloudbackup/model/CloudBackupStatus;", "requestOrigin", "Lcom/oculus/ocms/cloudbackup/model/CloudBackupRequestOrigin;", "sendBackupFailedEvent", "sendBackupNoOpEvent", "sendBackupRequestedEvent", "sendBackupStartedEvent", "sendBackupTimedOutEvent", "backupRequestData", "Lcom/oculus/ocms/cloudbackup/model/BackupRequestData;", "sendCancelAllBackupsEvent", "affectedBackupIds", "sendCleanUpBackupEvent", "sendDeregisterBackupMonitorEvent", "sendNoActiveTimeoutMonitorsEvent", "sendPackageBackupFinishedEvent", "backupPackage", "sendScheduleBackupFailedEvent", UploadEventFields.EXCEPTION, "", "sendScheduledBackupCompletedEvent", "timeToExecution", "", "Companion", "fbandroid.java.com.oculus.ocms.cloudbackup.cloudbackup"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class CloudBackupAnalytics {
    public static volatile CloudBackupAnalytics instance;

    @NotNull
    public final Context context;

    @NotNull
    public final EventHub eventHub;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/util/List<Lcom/oculus/ocms/cloudbackup/model/PackageBackupResult;>;Lcom/oculus/ocms/cloudbackup/model/CloudBackupStatus;Lcom/oculus/ocms/cloudbackup/model/CloudBackupRequestOrigin;)V */
    public final void A00(@NotNull CloudBackupRequestOrigin cloudBackupRequestOrigin, @NotNull CloudBackupStatus cloudBackupStatus, @NotNull String str, @NotNull List list) {
        C03900dT.A01(0, str);
        C08520qb.A1F(list, cloudBackupStatus);
        C03900dT.A01(3, cloudBackupRequestOrigin);
        EventType eventType = EventType.CLOUD_BACKUP_FAILED;
        ArrayList arrayListA0q = C08520qb.A0q(list);
        Iterator it = list.iterator();
        while (it.hasNext()) {
            arrayListA0q.add(((PackageBackupResult) it.next()).packageName);
        }
        this.eventHub.A00(C08520qb.A0f(cloudBackupRequestOrigin, cloudBackupStatus, eventType, str, arrayListA0q));
    }

    public CloudBackupAnalytics(@NotNull Context context, @NotNull EventHub eventHub) {
        this.context = context;
        this.eventHub = eventHub;
    }
}
