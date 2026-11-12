package com.oculus.ocms.installer2;

import com.oculus.libraryapi.OVRLibrary;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.eventhub.db_schema.TelemetryEventType;
import com.oculus.ocms.installer2.InstallerRequestData;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import com.oculus.ocms.installer2.exception.Installer2Exception;
import kotlin.AnonymousClass008;
import kotlin.C03310ae;
import kotlin.C0A5;
import kotlin.C0IF;
import kotlin.C0LP;
import kotlin.C0Z0;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0003\n\u0000\u0010\u0000\u001a\u00020\u00012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003H\n¢\u0006\u0002\b\u0004"}, d2 = {"<anonymous>", "", "ex", "", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class Installer$uninstallInternal$1 extends C0A5 implements C0IF<Throwable, C03310ae> {
    public final /* synthetic */ String $packageName;
    public final /* synthetic */ InstallerRequestData.UninstallRequestData $requestData;
    public final /* synthetic */ Installer this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public Installer$uninstallInternal$1(Installer installer, InstallerRequestData.UninstallRequestData uninstallRequestData, String str) {
        super(1);
        this.$packageName = str;
        this.this$0 = installer;
        this.$requestData = uninstallRequestData;
    }

    @Override // kotlin.C0IF
    public final /* bridge */ /* synthetic */ C03310ae invoke(Throwable th) {
        InstallTaskStatusCode installTaskStatusCode;
        TelemetryEventType telemetryEventType;
        Throwable th2 = th;
        C0LP.A0G(Installer.TAG, AnonymousClass008.A0C("Task(", this.$packageName, ") uninstall job finished."));
        this.this$0.activeUninstallTasks.remove(this.$packageName);
        if (th2 == null) {
            installTaskStatusCode = InstallTaskStatusCode.Uninstalled;
            telemetryEventType = TelemetryEventType.UNINSTALL_SUCCEEDED_EVENT;
        } else {
            if (th2 instanceof Installer2Exception) {
                installTaskStatusCode = ((Installer2Exception) th2).errorCode;
                if (installTaskStatusCode == null) {
                    C0Z0.A0A(OVRLibrary.EXTRA_ERROR_CODE);
                    throw null;
                }
            } else {
                installTaskStatusCode = InstallTaskStatusCode.UnknownError;
            }
            telemetryEventType = TelemetryEventType.UNINSTALL_FAILED_EVENT;
        }
        InstallTaskState installTaskState = InstallTaskState.Completed;
        EventType eventType = EventType.INSTALLER_UNINSTALL_COMPLETED_EVENT;
        InstallerRequestData.UninstallRequestData uninstallRequestData = this.$requestData;
        Installer.A04(eventType, telemetryEventType, this.this$0, null, installTaskState, installTaskStatusCode, null, null, null, this.$packageName, null, uninstallRequestData.requestOrigin, uninstallRequestData.requestUUID, null, null, 30928, true);
        Installer.A03(this.$requestData.callback, installTaskStatusCode, this.$packageName);
        return C03310ae.A00;
    }
}
