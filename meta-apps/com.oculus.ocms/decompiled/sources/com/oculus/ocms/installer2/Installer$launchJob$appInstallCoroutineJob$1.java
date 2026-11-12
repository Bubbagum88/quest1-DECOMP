package com.oculus.ocms.installer2;

import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import kotlin.AnonymousClass067;
import kotlin.C03310ae;
import kotlin.C03320ak;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0IB;
import kotlin.C1SU;
import kotlin.EnumC03160a3;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.installer2.Installer$launchJob$appInstallCoroutineJob$1", f = "Installer.kt", i = {}, l = {1081}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class Installer$launchJob$appInstallCoroutineJob$1 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super C03310ae>, Object> {
    public final /* synthetic */ InstallJobControl $installJobControl;
    public final /* synthetic */ String $installRequestId;
    public final /* synthetic */ boolean $isUpdate;
    public final /* synthetic */ String $jobId;
    public final /* synthetic */ String $packageName;
    public final /* synthetic */ String $requestOrigin;
    public /* synthetic */ Object L$0;
    public int label;
    public final /* synthetic */ Installer this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/ocms/installer2/Installer;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ZLcom/oculus/ocms/installer2/InstallJobControl;LX/0aC<-Lcom/oculus/ocms/installer2/Installer$launchJob$appInstallCoroutineJob$1;>;)V */
    public Installer$launchJob$appInstallCoroutineJob$1(InstallJobControl installJobControl, Installer installer, String str, String str2, String str3, String str4, InterfaceC03180aC interfaceC03180aC, boolean z) {
        super(interfaceC03180aC, 2);
        this.this$0 = installer;
        this.$packageName = str;
        this.$jobId = str2;
        this.$requestOrigin = str3;
        this.$installRequestId = str4;
        this.$isUpdate = z;
        this.$installJobControl = installJobControl;
    }

    @Override // kotlin.AbstractC01330Ij
    @NotNull
    public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
        Installer$launchJob$appInstallCoroutineJob$1 installer$launchJob$appInstallCoroutineJob$1 = new Installer$launchJob$appInstallCoroutineJob$1(this.$installJobControl, this.this$0, this.$packageName, this.$jobId, this.$requestOrigin, this.$installRequestId, interfaceC03180aC, this.$isUpdate);
        installer$launchJob$appInstallCoroutineJob$1.L$0 = obj;
        return installer$launchJob$appInstallCoroutineJob$1;
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) throws Throwable {
        EnumC03160a3 enumC03160a3 = EnumC03160a3.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C03320ak.A00(obj);
            C1SU c1su = (C1SU) this.L$0;
            Installer installer = this.this$0;
            String str = this.$packageName;
            Installer.A04(EventType.INSTALLER_LAUNCH_JOB_EVENT, null, installer, null, InstallTaskState.Ready, InstallTaskStatusCode.Created, null, Boolean.valueOf(this.$isUpdate), null, str, this.$jobId, this.$requestOrigin, this.$installRequestId, null, null, 27056, false);
            InstallJobControl installJobControl = this.$installJobControl;
            this.label = 1;
            if (installJobControl.A08(this, c1su) == enumC03160a3) {
                return enumC03160a3;
            }
        } else {
            if (i != 1) {
                throw C04780kz.A0i();
            }
            C03320ak.A00(obj);
        }
        return C03310ae.A00;
    }

    @Override // kotlin.C0IB
    public final /* bridge */ /* synthetic */ Object A3y(C1SU c1su, InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
        return ((Installer$launchJob$appInstallCoroutineJob$1) C04790l0.A0z(interfaceC03180aC, c1su, this)).A00(C03310ae.A00);
    }
}
