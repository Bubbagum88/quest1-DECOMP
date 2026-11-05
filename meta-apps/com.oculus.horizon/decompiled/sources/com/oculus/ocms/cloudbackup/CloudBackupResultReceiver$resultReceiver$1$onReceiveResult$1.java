package com.oculus.ocms.cloudbackup;

import android.os.Bundle;
import com.oculus.aidl.OVRServiceInterface;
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
import kotlin.AnonymousClass006;
import kotlin.AnonymousClass044;
import kotlin.C03110b2;
import kotlin.C03120b7;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C0C4;
import kotlin.C0Qr;
import kotlin.C1zH;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DebugMetadata(c = "com.oculus.ocms.cloudbackup.CloudBackupResultReceiver$resultReceiver$1$onReceiveResult$1", f = "CloudBackupResultReceiver.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class CloudBackupResultReceiver$resultReceiver$1$onReceiveResult$1 extends AnonymousClass044 implements C0C4<C1zH, InterfaceC03290bb<? super C03120b7>, Object> {
    public final /* synthetic */ int $resultCode;
    public final /* synthetic */ Bundle $resultData;
    public int label;
    public final /* synthetic */ CloudBackupResultReceiver this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Landroid/os/Bundle;Lcom/oculus/ocms/cloudbackup/CloudBackupResultReceiver;ILX/0bb<-Lcom/oculus/ocms/cloudbackup/CloudBackupResultReceiver$resultReceiver$1$onReceiveResult$1;>;)V */
    public CloudBackupResultReceiver$resultReceiver$1$onReceiveResult$1(Bundle bundle, CloudBackupResultReceiver cloudBackupResultReceiver, InterfaceC03290bb interfaceC03290bb, int i) {
        super(interfaceC03290bb, 2);
        this.$resultData = bundle;
        this.this$0 = cloudBackupResultReceiver;
        this.$resultCode = i;
    }

    @Override // kotlin.C0CR
    @NotNull
    public final InterfaceC03290bb<C03120b7> A03(@Nullable Object obj, @NotNull InterfaceC03290bb<?> interfaceC03290bb) {
        return new CloudBackupResultReceiver$resultReceiver$1$onReceiveResult$1(this.$resultData, this.this$0, interfaceC03290bb, this.$resultCode);
    }

    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) throws Throwable {
        CloudBackupStatus cloudBackupStatus;
        CloudBackupStatus cloudBackupStatus2;
        Object next;
        if (this.label != 0) {
            throw AnonymousClass000.A0J("call to 'resume' before 'invoke' with coroutine");
        }
        C03110b2.A00(obj);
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
                StringBuilder sbA0b = AnonymousClass000.A0b();
                sbA0b.append("Backup returned ");
                sbA0b.append(cloudBackupStatus);
                sbA0b.append(" - ");
                sbA0b.append(i);
                C0Qr.A0E(CloudBackupResultHandler.TAG, AnonymousClass000.A0U(", validating backup success", sbA0b));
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
                StringBuilder sbA0b2 = AnonymousClass000.A0b();
                sbA0b2.append("Returning overall backup result with final status: ");
                sbA0b2.append(cloudBackupStatus2);
                C0Qr.A0E(CloudBackupResultHandler.TAG, C08520qb.A0l(sbA0b2));
                if (cloudBackupStatus2.isSuccessOrNoOp()) {
                    CloudBackupAnalytics cloudBackupAnalytics = cloudBackupResultHandler.cloudBackupAnalytics;
                    BackupRequestData backupRequestData = cloudBackupResultHandler.backupRequestData;
                    String str = backupRequestData.backupId;
                    List<PackageBackupResult> list = cloudBackupResultHandler.results;
                    CloudBackupRequestOrigin cloudBackupRequestOrigin = backupRequestData.requestOrigin;
                    C03900dT.A01(0, str);
                    C03900dT.A01(1, list);
                    C08520qb.A1G(cloudBackupStatus, cloudBackupRequestOrigin);
                    EventType eventType = EventType.CLOUD_BACKUP_FINISHED;
                    ArrayList arrayListA0q = C08520qb.A0q(list);
                    Iterator<T> it2 = list.iterator();
                    while (it2.hasNext()) {
                        arrayListA0q.add(((PackageBackupResult) it2.next()).packageName);
                    }
                    cloudBackupAnalytics.eventHub.A00(C08520qb.A0f(cloudBackupRequestOrigin, cloudBackupStatus, eventType, str, arrayListA0q));
                } else {
                    CloudBackupAnalytics cloudBackupAnalytics2 = cloudBackupResultHandler.cloudBackupAnalytics;
                    BackupRequestData backupRequestData2 = cloudBackupResultHandler.backupRequestData;
                    cloudBackupAnalytics2.A00(backupRequestData2.requestOrigin, cloudBackupStatus, backupRequestData2.backupId, cloudBackupResultHandler.results);
                }
                BackupResultCallback backupResultCallback = cloudBackupResultHandler.backupRequestData.callback;
                if (backupResultCallback != null) {
                    backupResultCallback.A5l(new CloudBackupResult(cloudBackupStatus2, AnonymousClass006.A02(cloudBackupResultHandler.results), System.currentTimeMillis()));
                }
                CloudBackupResultHandler.A00(cloudBackupResultHandler);
            }
        } else {
            StringBuilder sbA0f = AnonymousClass000.A0f("Received backup result for package: ");
            sbA0f.append(string);
            sbA0f.append(" with status: ");
            sbA0f.append(cloudBackupStatus);
            C0Qr.A0E(CloudBackupResultHandler.TAG, AnonymousClass000.A0V(" - ", sbA0f, i));
            synchronized (cloudBackupResultHandler.results) {
                long jCurrentTimeMillis = System.currentTimeMillis();
                cloudBackupResultHandler.results.add(new PackageBackupResult(cloudBackupStatus, string, jCurrentTimeMillis));
                if (cloudBackupStatus == CloudBackupStatus.Success) {
                    CloudBackupRecordDao cloudBackupRecordDaoA0C = cloudBackupResultHandler.cloudBackupDatabase.A0C();
                    CloudBackupRecord[] cloudBackupRecordArr = {new CloudBackupRecord(0, string, jCurrentTimeMillis)};
                    CloudBackupRecordDao_Impl cloudBackupRecordDao_Impl = (CloudBackupRecordDao_Impl) cloudBackupRecordDaoA0C;
                    cloudBackupRecordDao_Impl.__db.A06();
                    cloudBackupRecordDao_Impl.__db.A07();
                    try {
                        cloudBackupRecordDao_Impl.__insertionAdapterOfCloudBackupRecord.A0B(cloudBackupRecordArr);
                        cloudBackupRecordDao_Impl.__db.A0A();
                        cloudBackupRecordDao_Impl.__db.A09();
                    } catch (Throwable th) {
                        cloudBackupRecordDao_Impl.__db.A09();
                        throw th;
                    }
                }
            }
            CloudBackupAnalytics cloudBackupAnalytics3 = cloudBackupResultHandler.cloudBackupAnalytics;
            BackupRequestData backupRequestData3 = cloudBackupResultHandler.backupRequestData;
            String str2 = backupRequestData3.backupId;
            CloudBackupRequestOrigin cloudBackupRequestOrigin2 = backupRequestData3.requestOrigin;
            C03900dT.A01(0, str2);
            C08520qb.A1G(cloudBackupStatus, cloudBackupRequestOrigin2);
            cloudBackupAnalytics3.eventHub.A00(C08520qb.A0f(cloudBackupRequestOrigin2, cloudBackupStatus, EventType.CLOUD_BACKUP_PACKAGE_COMPLETED, str2, C08540qd.A0t(string)));
        }
        return C03120b7.A00;
    }

    @Override // kotlin.C0C4
    public final /* bridge */ /* synthetic */ Object A4C(C1zH c1zH, InterfaceC03290bb<? super C03120b7> interfaceC03290bb) {
        return ((CloudBackupResultReceiver$resultReceiver$1$onReceiveResult$1) C08540qd.A0z(interfaceC03290bb, c1zH, this)).A02(C03120b7.A00);
    }
}
