package com.oculus.ocms.cloudbackup;

import android.os.Bundle;
import com.oculus.ocms.cloudbackup.dbschema.CloudBackupRecord;
import com.oculus.ocms.cloudbackup.dbschema.CloudBackupRecordDao;
import com.oculus.ocms.cloudbackup.dbschema.CloudBackupRecordDao_Impl;
import com.oculus.ocms.cloudbackup.model.BackupRequestData;
import com.oculus.ocms.cloudbackup.model.BackupResultCallback;
import com.oculus.ocms.cloudbackup.model.CloudBackupRequestOrigin;
import com.oculus.ocms.cloudbackup.model.CloudBackupResult;
import com.oculus.ocms.cloudbackup.model.CloudBackupStatus;
import com.oculus.ocms.cloudbackup.model.PackageBackupResult;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.os.AndroidBackupWrapper;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass005;
import kotlin.AnonymousClass067;
import kotlin.C03310ae;
import kotlin.C03320ak;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0IB;
import kotlin.C0LP;
import kotlin.C0Z0;
import kotlin.C1SU;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.cloudbackup.CloudBackupResultReceiver$resultReceiver$1$onReceiveResult$1", f = "CloudBackupResultReceiver.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class CloudBackupResultReceiver$resultReceiver$1$onReceiveResult$1 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super C03310ae>, Object> {
    public final /* synthetic */ int $resultCode;
    public final /* synthetic */ Bundle $resultData;
    public int label;
    public final /* synthetic */ CloudBackupResultReceiver this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Landroid/os/Bundle;Lcom/oculus/ocms/cloudbackup/CloudBackupResultReceiver;ILX/0aC<-Lcom/oculus/ocms/cloudbackup/CloudBackupResultReceiver$resultReceiver$1$onReceiveResult$1;>;)V */
    public CloudBackupResultReceiver$resultReceiver$1$onReceiveResult$1(Bundle bundle, CloudBackupResultReceiver cloudBackupResultReceiver, InterfaceC03180aC interfaceC03180aC, int i) {
        super(interfaceC03180aC, 2);
        this.$resultData = bundle;
        this.this$0 = cloudBackupResultReceiver;
        this.$resultCode = i;
    }

    @Override // kotlin.AbstractC01330Ij
    @NotNull
    public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
        return new CloudBackupResultReceiver$resultReceiver$1$onReceiveResult$1(this.$resultData, this.this$0, interfaceC03180aC, this.$resultCode);
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) throws Throwable {
        CloudBackupStatus cloudBackupStatus;
        CloudBackupStatus cloudBackupStatus2;
        Object next;
        if (this.label != 0) {
            throw C04780kz.A0i();
        }
        C03320ak.A00(obj);
        String string = this.$resultData.getString(AndroidBackupWrapper.EXTRA_BACKUP_PACKAGE);
        CloudBackupResultHandler cloudBackupResultHandler = this.this$0.resultHandler;
        int i = this.$resultCode;
        CloudBackupStatus[] cloudBackupStatusArrValues = CloudBackupStatus.values();
        int length = cloudBackupStatusArrValues.length;
        int i2 = 0;
        while (true) {
            if (i2 >= length) {
                cloudBackupStatus = CloudBackupStatus.Failed;
                break;
            }
            cloudBackupStatus = cloudBackupStatusArrValues[i2];
            if (cloudBackupStatus.getCode() == i) {
                break;
            }
            i2++;
        }
        if (string == null) {
            synchronized (cloudBackupResultHandler.results) {
                StringBuilder sbA0U = AnonymousClass000.A0U();
                sbA0U.append("Backup returned ");
                sbA0U.append(cloudBackupStatus);
                sbA0U.append(" - ");
                sbA0U.append(i);
                C0LP.A0I(CloudBackupResultHandler.TAG, AnonymousClass000.A0Q(", validating backup success", sbA0U));
                if (cloudBackupStatus == CloudBackupStatus.Success) {
                    Iterator<T> it = cloudBackupResultHandler.results.iterator();
                    while (true) {
                        if (!it.hasNext()) {
                            next = null;
                            break;
                        }
                        next = it.next();
                        if (!((PackageBackupResult) next).cloudBackupStatus.isSuccessOrNoOp()) {
                            break;
                        }
                    }
                    PackageBackupResult packageBackupResult = (PackageBackupResult) next;
                    if (packageBackupResult == null || (cloudBackupStatus2 = packageBackupResult.cloudBackupStatus) == null) {
                        cloudBackupStatus2 = CloudBackupStatus.Success;
                    }
                } else {
                    cloudBackupStatus2 = cloudBackupStatus;
                }
                StringBuilder sbA0U2 = AnonymousClass000.A0U();
                sbA0U2.append("Returning overall backup result with final status: ");
                sbA0U2.append(cloudBackupStatus2);
                C0LP.A0I(CloudBackupResultHandler.TAG, AnonymousClass000.A0S(sbA0U2, ')'));
                if (cloudBackupStatus2.isSuccessOrNoOp()) {
                    CloudBackupAnalytics cloudBackupAnalytics = cloudBackupResultHandler.cloudBackupAnalytics;
                    BackupRequestData backupRequestData = cloudBackupResultHandler.backupRequestData;
                    String str = backupRequestData.backupId;
                    List<PackageBackupResult> list = cloudBackupResultHandler.results;
                    CloudBackupRequestOrigin cloudBackupRequestOrigin = backupRequestData.requestOrigin;
                    C0Z0.A06(str, 0);
                    C0Z0.A06(list, 1);
                    C04780kz.A1L(cloudBackupStatus, cloudBackupRequestOrigin);
                    EventType eventType = EventType.CLOUD_BACKUP_FINISHED;
                    ArrayList arrayListA0y = C04780kz.A0y(list);
                    Iterator<T> it2 = list.iterator();
                    while (it2.hasNext()) {
                        arrayListA0y.add(((PackageBackupResult) it2.next()).packageName);
                    }
                    cloudBackupAnalytics.eventHub.A00(C04780kz.A0f(cloudBackupRequestOrigin, cloudBackupStatus, eventType, str, arrayListA0y));
                } else {
                    CloudBackupAnalytics cloudBackupAnalytics2 = cloudBackupResultHandler.cloudBackupAnalytics;
                    BackupRequestData backupRequestData2 = cloudBackupResultHandler.backupRequestData;
                    cloudBackupAnalytics2.A00(backupRequestData2.requestOrigin, cloudBackupStatus, backupRequestData2.backupId, cloudBackupResultHandler.results);
                }
                BackupResultCallback backupResultCallback = cloudBackupResultHandler.backupRequestData.callback;
                if (backupResultCallback != null) {
                    backupResultCallback.A4p(new CloudBackupResult(cloudBackupStatus2, AnonymousClass005.A02(cloudBackupResultHandler.results), System.currentTimeMillis()));
                }
                CloudBackupResultHandler.A00(cloudBackupResultHandler);
            }
        } else {
            StringBuilder sbA0Y = AnonymousClass000.A0Y("Received backup result for package: ");
            sbA0Y.append(string);
            sbA0Y.append(" with status: ");
            sbA0Y.append(cloudBackupStatus);
            C0LP.A0I(CloudBackupResultHandler.TAG, AnonymousClass000.A0R(" - ", sbA0Y, i));
            synchronized (cloudBackupResultHandler.results) {
                long jCurrentTimeMillis = System.currentTimeMillis();
                cloudBackupResultHandler.results.add(new PackageBackupResult(cloudBackupStatus, string, jCurrentTimeMillis));
                if (cloudBackupStatus == CloudBackupStatus.Success) {
                    CloudBackupRecordDao cloudBackupRecordDaoA0E = cloudBackupResultHandler.cloudBackupDatabase.A0E();
                    CloudBackupRecord[] cloudBackupRecordArr = {new CloudBackupRecord(0, string, jCurrentTimeMillis)};
                    CloudBackupRecordDao_Impl cloudBackupRecordDao_Impl = (CloudBackupRecordDao_Impl) cloudBackupRecordDaoA0E;
                    cloudBackupRecordDao_Impl.__db.A07();
                    cloudBackupRecordDao_Impl.__db.A08();
                    try {
                        cloudBackupRecordDao_Impl.__insertionAdapterOfCloudBackupRecord.A09(cloudBackupRecordArr);
                        cloudBackupRecordDao_Impl.__db.A0B();
                        cloudBackupRecordDao_Impl.__db.A0A();
                    } catch (Throwable th) {
                        cloudBackupRecordDao_Impl.__db.A0A();
                        throw th;
                    }
                }
            }
            CloudBackupAnalytics cloudBackupAnalytics3 = cloudBackupResultHandler.cloudBackupAnalytics;
            BackupRequestData backupRequestData3 = cloudBackupResultHandler.backupRequestData;
            String str2 = backupRequestData3.backupId;
            CloudBackupRequestOrigin cloudBackupRequestOrigin2 = backupRequestData3.requestOrigin;
            C0Z0.A06(str2, 0);
            C04780kz.A1L(cloudBackupStatus, cloudBackupRequestOrigin2);
            cloudBackupAnalytics3.eventHub.A00(C04780kz.A0f(cloudBackupRequestOrigin2, cloudBackupStatus, EventType.CLOUD_BACKUP_PACKAGE_COMPLETED, str2, C04790l0.A0w(string)));
        }
        return C03310ae.A00;
    }

    @Override // kotlin.C0IB
    public final /* bridge */ /* synthetic */ Object A3y(C1SU c1su, InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
        return ((CloudBackupResultReceiver$resultReceiver$1$onReceiveResult$1) C04790l0.A0z(interfaceC03180aC, c1su, this)).A00(C03310ae.A00);
    }
}
