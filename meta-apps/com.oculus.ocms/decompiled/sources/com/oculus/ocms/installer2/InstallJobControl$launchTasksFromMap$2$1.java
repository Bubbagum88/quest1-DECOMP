package com.oculus.ocms.installer2;

import kotlin.C03310ae;
import kotlin.C0A5;
import kotlin.C0IF;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0003\n\u0000\u0010\u0000\u001a\u00020\u00012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003H\n¢\u0006\u0002\b\u0004"}, d2 = {"<anonymous>", "", "exception", "", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class InstallJobControl$launchTasksFromMap$2$1 extends C0A5 implements C0IF<Throwable, C03310ae> {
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

    /* JADX WARN: Removed duplicated region for block: B:12:0x0089  */
    @Override // kotlin.C0IF
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ kotlin.C03310ae invoke(java.lang.Throwable r20) {
        /*
            r19 = this;
            r1 = r20
            java.lang.Throwable r1 = (java.lang.Throwable) r1
            r4 = r19
            com.oculus.ocms.installer2.InstallJobControl r0 = r4.this$0
            X.1Rq r0 = r0.installTaskPermits
            r0.A5d()
            com.oculus.ocms.installer2.InstallJobControl r2 = r4.this$0
            java.lang.String r5 = r2.TAG
            java.lang.String r0 = "Task("
            java.lang.StringBuilder r3 = kotlin.AnonymousClass000.A0Y(r0)
            com.oculus.ocms.installer2.InstallJobData r0 = r2.data
            java.lang.String r0 = r0.packageName
            r3.append(r0)
            java.lang.String r2 = ", "
            r3.append(r2)
            java.lang.String r0 = r4.$binaryId
            r3.append(r0)
            r3.append(r2)
            com.oculus.ocms.installer2.AbstractInstallTask r0 = r4.$installTask
            com.oculus.ocms.db_schema.InstallerTaskRecord r0 = r0.A04()
            com.oculus.ocms.installer2.common.TaskFileType r0 = r0.task_file_type
            r3.append(r0)
            java.lang.String r0 = ") completed. ExceptionMsg:["
            r3.append(r0)
            if (r1 == 0) goto La0
            java.lang.String r0 = r1.getLocalizedMessage()
        L41:
            r3.append(r0)
            r0 = 93
            java.lang.String r0 = kotlin.AnonymousClass000.A0S(r3, r0)
            kotlin.C0LP.A0G(r5, r0)
            com.oculus.ocms.installer2.InstallJobControl r0 = r4.this$0
            java.lang.String r2 = r4.$binaryId
            com.oculus.ocms.eventhub.db_schema.EventType r11 = com.oculus.ocms.eventhub.db_schema.EventType.INSTALLER_COMPLETED_EVENT
            r8 = 0
            r10 = 0
            r16 = 28
            r13 = r8
            r14 = r8
            r15 = r2
            r12 = r0
            com.oculus.ocms.installer2.InstallJobControl.A03(r11, r12, r13, r14, r15, r16)
            if (r1 == 0) goto L89
            com.oculus.ocms.db_schema.InstallerTaskRecord r5 = com.oculus.ocms.installer2.InstallJobControl.A00(r0, r2)
            int r4 = r5.failure_count
            java.lang.Long r3 = r0.stopTimestamp
            if (r3 == 0) goto L9b
            long r13 = r3.longValue()
        L6e:
            int r11 = r4 + 1
            com.oculus.ocms.installer2.common.InstallTaskState r6 = r0.state
            com.oculus.ocms.installer2.common.InstallTaskStatusCode r7 = r0.statusCode
            r15 = 0
            r12 = 127844351(0x79ebfff, float:2.3886043E-34)
            r9 = r8
            r17 = r15
            com.oculus.ocms.db_schema.InstallerTaskRecord r3 = com.oculus.ocms.db_schema.InstallerTaskRecord.A00(r5, r6, r7, r8, r9, r10, r11, r12, r13, r15, r17)
            kotlin.C1XZ.A03(r3, r0, r2)
            java.lang.String r4 = r1.getLocalizedMessage()
            if (r4 != 0) goto L8b
        L89:
            java.lang.String r4 = "success"
        L8b:
            java.lang.String r3 = r0.TAG
            java.lang.String r1 = "Task completion for "
            java.lang.String r0 = ", message: "
            java.lang.String r0 = kotlin.AnonymousClass008.A0D(r1, r2, r0, r4)
            kotlin.C0LP.A0G(r3, r0)
            X.0ae r0 = kotlin.C03310ae.A00
            return r0
        L9b:
            long r13 = java.lang.System.currentTimeMillis()
            goto L6e
        La0:
            r0 = 0
            goto L41
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.InstallJobControl$launchTasksFromMap$2$1.invoke(java.lang.Object):java.lang.Object");
    }
}
