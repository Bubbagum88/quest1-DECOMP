package com.oculus.ocms.installer2;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.mediaupload.logging.UploadEventFields;
import com.oculus.ocms.db_schema.InstallerTaskRecord;
import com.oculus.ocms.eventhub.db_schema.EventType;
import kotlin.AbstractC006006j;
import kotlin.AnonymousClass295;
import kotlin.C03120b7;
import kotlin.C0C8;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0003\n\u0000\u0010\u0000\u001a\u00020\u00012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003H\n¢\u0006\u0002\b\u0004"}, d2 = {"<anonymous>", "", UploadEventFields.EXCEPTION, "", "invoke"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class InstallJobControl$launchTasksFromMap$2$1 extends AbstractC006006j implements C0C8<Throwable, C03120b7> {
    public final /* synthetic */ String $binaryId;
    public final /* synthetic */ AbstractInstallTask $installTask;
    public final /* synthetic */ InstallJobControl this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public InstallJobControl$launchTasksFromMap$2$1(AbstractInstallTask abstractInstallTask, InstallJobControl installJobControl, String str) {
        super(1);
        this.this$0 = installJobControl;
        this.$binaryId = str;
        this.$installTask = abstractInstallTask;
    }

    @Override // kotlin.C0C8
    public final /* bridge */ /* synthetic */ C03120b7 invoke(Throwable th) {
        Throwable th2 = th;
        this.this$0.installTaskPermits.release();
        if (th2 != null) {
            th2.getLocalizedMessage();
        }
        InstallJobControl installJobControl = this.this$0;
        String str = this.$binaryId;
        InstallJobControl.A03(EventType.INSTALLER_COMPLETED_EVENT, installJobControl, null, null, str, 28);
        if (th2 != null) {
            InstallerTaskRecord installerTaskRecordA00 = InstallJobControl.A00(installJobControl, str);
            int i = installerTaskRecordA00.failure_count;
            Long l = installJobControl.stopTimestamp;
            AnonymousClass295.A03(InstallerTaskRecord.A00(installerTaskRecordA00, installJobControl.state, installJobControl.statusCode, null, null, 0, i + 1, 127844351, l != null ? l.longValue() : System.currentTimeMillis(), 0L, 0L), installJobControl, str);
            th2.getLocalizedMessage();
        }
        return C03120b7.A00;
    }
}
