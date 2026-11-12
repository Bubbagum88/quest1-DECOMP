package com.oculus.ocms.installer2;

import android.content.Context;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.eventhub.db_schema.TelemetryEventType;
import com.oculus.ocms.installer2.InstallerRequestData;
import com.oculus.ocms.installer2.common.InstallRequestAction;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import com.oculus.ocms.installer2.common.StopReason;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.AnonymousClass067;
import kotlin.C03310ae;
import kotlin.C03320ak;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C05901av;
import kotlin.C0IB;
import kotlin.C0LP;
import kotlin.C1SU;
import kotlin.C1b7;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.installer2.Installer$uninstall$1", f = "Installer.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class Installer$uninstall$1 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super C03310ae>, Object> {
    public final /* synthetic */ Context $context;
    public final /* synthetic */ InstallerRequestData.UninstallRequestData $requestData;
    public int label;
    public final /* synthetic */ Installer this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/ocms/installer2/Installer;Landroid/content/Context;Lcom/oculus/ocms/installer2/InstallerRequestData$UninstallRequestData;LX/0aC<-Lcom/oculus/ocms/installer2/Installer$uninstall$1;>;)V */
    public Installer$uninstall$1(Context context, Installer installer, InstallerRequestData.UninstallRequestData uninstallRequestData, InterfaceC03180aC interfaceC03180aC) {
        super(interfaceC03180aC, 2);
        this.this$0 = installer;
        this.$context = context;
        this.$requestData = uninstallRequestData;
    }

    @Override // kotlin.AbstractC01330Ij
    @NotNull
    public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
        return new Installer$uninstall$1(this.$context, this.this$0, this.$requestData, interfaceC03180aC);
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) throws Throwable {
        if (this.label != 0) {
            throw C04780kz.A0i();
        }
        C03320ak.A00(obj);
        try {
            Installer installer = this.this$0;
            Context context = this.$context;
            InstallerRequestData.UninstallRequestData uninstallRequestData = this.$requestData;
            for (String str : uninstallRequestData.packageNames) {
                Installer.A04(EventType.INSTALLER_UNINSTALL_START_EVENT, TelemetryEventType.UNINSTALL_STARTED_EVENT, installer, null, InstallTaskState.Ready, InstallTaskStatusCode.Uninstalling, null, null, null, str, null, uninstallRequestData.requestOrigin, uninstallRequestData.requestUUID, null, null, 30928, true);
                C0LP.A0G(Installer.TAG, AnonymousClass008.A0C("Task(", str, ") uninstall job started."));
                if (uninstallRequestData.isForced) {
                    Installer.A02(null, installer, StopReason.UserCancel, str);
                }
                UninstallTask uninstallTask = new UninstallTask(context, str, uninstallRequestData.deletePWAData);
                installer.activeUninstallTasks.put(str, uninstallTask);
                ((C1b7) C05901av.A01(null, new Installer$uninstallInternal$job$1(uninstallTask, null), installer.rootScope, 3)).A41(new Installer$uninstallInternal$1(installer, uninstallRequestData, str), false, true);
            }
        } catch (Exception e) {
            StringBuilder sbA0Y = AnonymousClass000.A0Y("Uninstall for packages: [");
            sbA0Y.append(this.$requestData.packageNames);
            C0LP.A0M(Installer.TAG, AnonymousClass000.A0Q("], failed with an unexpected exception", sbA0Y), e);
            Installer.A07(this.this$0, InstallRequestAction.Uninstall, e, this.$requestData.packageNames);
        }
        return C03310ae.A00;
    }

    @Override // kotlin.C0IB
    public final /* bridge */ /* synthetic */ Object A3y(C1SU c1su, InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
        return ((Installer$uninstall$1) C04790l0.A0z(interfaceC03180aC, c1su, this)).A00(C03310ae.A00);
    }
}
