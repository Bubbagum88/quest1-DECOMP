package com.oculus.ocms.installer2;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass044;
import kotlin.C03110b2;
import kotlin.C03120b7;
import kotlin.C08540qd;
import kotlin.C0C4;
import kotlin.C1zH;
import kotlin.EnumC03350bj;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DebugMetadata(c = "com.oculus.ocms.installer2.Installer$launchJob$appInstallCoroutineJob$1", f = "Installer.kt", i = {}, l = {1081}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class Installer$launchJob$appInstallCoroutineJob$1 extends AnonymousClass044 implements C0C4<C1zH, InterfaceC03290bb<? super C03120b7>, Object> {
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
    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/ocms/installer2/Installer;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ZLcom/oculus/ocms/installer2/InstallJobControl;LX/0bb<-Lcom/oculus/ocms/installer2/Installer$launchJob$appInstallCoroutineJob$1;>;)V */
    public Installer$launchJob$appInstallCoroutineJob$1(InstallJobControl installJobControl, Installer installer, String str, String str2, String str3, String str4, InterfaceC03290bb interfaceC03290bb, boolean z) {
        super(interfaceC03290bb, 2);
        this.this$0 = installer;
        this.$packageName = str;
        this.$jobId = str2;
        this.$requestOrigin = str3;
        this.$installRequestId = str4;
        this.$isUpdate = z;
        this.$installJobControl = installJobControl;
    }

    @Override // kotlin.C0CR
    @NotNull
    public final InterfaceC03290bb<C03120b7> A03(@Nullable Object obj, @NotNull InterfaceC03290bb<?> interfaceC03290bb) {
        Installer$launchJob$appInstallCoroutineJob$1 installer$launchJob$appInstallCoroutineJob$1 = new Installer$launchJob$appInstallCoroutineJob$1(this.$installJobControl, this.this$0, this.$packageName, this.$jobId, this.$requestOrigin, this.$installRequestId, interfaceC03290bb, this.$isUpdate);
        installer$launchJob$appInstallCoroutineJob$1.L$0 = obj;
        return installer$launchJob$appInstallCoroutineJob$1;
    }

    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) throws Throwable {
        EnumC03350bj enumC03350bj = EnumC03350bj.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C03110b2.A00(obj);
            C1zH c1zH = (C1zH) this.L$0;
            Installer installer = this.this$0;
            String str = this.$packageName;
            Installer.A04(EventType.INSTALLER_LAUNCH_JOB_EVENT, null, installer, null, InstallTaskState.Ready, InstallTaskStatusCode.Created, null, Boolean.valueOf(this.$isUpdate), null, str, this.$jobId, this.$requestOrigin, this.$installRequestId, null, null, 27056, false);
            InstallJobControl installJobControl = this.$installJobControl;
            this.label = 1;
            if (installJobControl.A08(this, c1zH) == enumC03350bj) {
                return enumC03350bj;
            }
        } else {
            if (i != 1) {
                throw AnonymousClass000.A0J("call to 'resume' before 'invoke' with coroutine");
            }
            C03110b2.A00(obj);
        }
        return C03120b7.A00;
    }

    @Override // kotlin.C0C4
    public final /* bridge */ /* synthetic */ Object A4C(C1zH c1zH, InterfaceC03290bb<? super C03120b7> interfaceC03290bb) {
        return ((Installer$launchJob$appInstallCoroutineJob$1) C08540qd.A0z(interfaceC03290bb, c1zH, this)).A02(C03120b7.A00);
    }
}
