package com.oculus.ocms.installer2;

import android.content.Context;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.installer2.InstallerRequestData;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass044;
import kotlin.C03110b2;
import kotlin.C03120b7;
import kotlin.C08540qd;
import kotlin.C0C4;
import kotlin.C1zH;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DebugMetadata(c = "com.oculus.ocms.installer2.Installer$handlePackageInstallCompletion$coroutineJob$1", f = "Installer.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class Installer$handlePackageInstallCompletion$coroutineJob$1 extends AnonymousClass044 implements C0C4<C1zH, InterfaceC03290bb<? super C03120b7>, Object> {
    public final /* synthetic */ Context $context;
    public final /* synthetic */ InstallJobControl $jobControl;
    public final /* synthetic */ boolean $jobSucceeded;
    public final /* synthetic */ String $packageName;
    public int label;
    public final /* synthetic */ Installer this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (ZLcom/oculus/ocms/installer2/InstallJobControl;Ljava/lang/String;Lcom/oculus/ocms/installer2/Installer;Landroid/content/Context;LX/0bb<-Lcom/oculus/ocms/installer2/Installer$handlePackageInstallCompletion$coroutineJob$1;>;)V */
    public Installer$handlePackageInstallCompletion$coroutineJob$1(Context context, InstallJobControl installJobControl, Installer installer, String str, InterfaceC03290bb interfaceC03290bb, boolean z) {
        super(interfaceC03290bb, 2);
        this.$jobSucceeded = z;
        this.$jobControl = installJobControl;
        this.$packageName = str;
        this.this$0 = installer;
        this.$context = context;
    }

    @Override // kotlin.C0CR
    @NotNull
    public final InterfaceC03290bb<C03120b7> A03(@Nullable Object obj, @NotNull InterfaceC03290bb<?> interfaceC03290bb) {
        boolean z = this.$jobSucceeded;
        InstallJobControl installJobControl = this.$jobControl;
        String str = this.$packageName;
        return new Installer$handlePackageInstallCompletion$coroutineJob$1(this.$context, installJobControl, this.this$0, str, interfaceC03290bb, z);
    }

    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) throws Throwable {
        if (this.label != 0) {
            throw AnonymousClass000.A0J("call to 'resume' before 'invoke' with coroutine");
        }
        C03110b2.A00(obj);
        if (!this.$jobSucceeded && (this.$jobControl.state == InstallTaskState.Suspended || this.$jobControl.state == InstallTaskState.Ready)) {
            Installer.A05(this.$jobControl, this.this$0);
        }
        if (this.$jobControl.state == InstallTaskState.Completed) {
            if (this.$jobControl.statusCode == InstallTaskStatusCode.PatchInstallFailed || this.$jobControl.statusCode == InstallTaskStatusCode.PatchFailed) {
                Installer installer = this.this$0;
                Context context = this.$context;
                List listA0t = C08540qd.A0t(this.$jobControl.data.packageName);
                InstallJobData installJobData = this.$jobControl.data;
                Installer.A00(context, installer, new InstallerRequestData.InstallRequestData.NormalRequestData(installJobData.callback, installJobData.requestOrigin, installJobData.installRequestId, listA0t), null, 8, true);
            } else {
                InstallJobControl installJobControl = this.$jobControl;
                Installer.A03(installJobControl.data.callback, installJobControl.statusCode, this.$packageName);
            }
        }
        Installer.A06(this.this$0);
        return C03120b7.A00;
    }

    @Override // kotlin.C0C4
    public final /* bridge */ /* synthetic */ Object A4C(C1zH c1zH, InterfaceC03290bb<? super C03120b7> interfaceC03290bb) {
        return ((Installer$handlePackageInstallCompletion$coroutineJob$1) C08540qd.A0z(interfaceC03290bb, c1zH, this)).A02(C03120b7.A00);
    }
}
