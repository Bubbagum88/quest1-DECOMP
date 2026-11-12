package com.oculus.ocms.installer2;

import android.content.Context;
import com.oculus.ocms.installer2.InstallerRequestData;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass067;
import kotlin.C03310ae;
import kotlin.C03320ak;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0IB;
import kotlin.C0LP;
import kotlin.C1SU;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.installer2.Installer$handlePackageInstallCompletion$coroutineJob$1", f = "Installer.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class Installer$handlePackageInstallCompletion$coroutineJob$1 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super C03310ae>, Object> {
    public final /* synthetic */ Context $context;
    public final /* synthetic */ InstallJobControl $jobControl;
    public final /* synthetic */ boolean $jobSucceeded;
    public final /* synthetic */ String $packageName;
    public int label;
    public final /* synthetic */ Installer this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (ZLcom/oculus/ocms/installer2/InstallJobControl;Ljava/lang/String;Lcom/oculus/ocms/installer2/Installer;Landroid/content/Context;LX/0aC<-Lcom/oculus/ocms/installer2/Installer$handlePackageInstallCompletion$coroutineJob$1;>;)V */
    public Installer$handlePackageInstallCompletion$coroutineJob$1(Context context, InstallJobControl installJobControl, Installer installer, String str, InterfaceC03180aC interfaceC03180aC, boolean z) {
        super(interfaceC03180aC, 2);
        this.$jobSucceeded = z;
        this.$jobControl = installJobControl;
        this.$packageName = str;
        this.this$0 = installer;
        this.$context = context;
    }

    @Override // kotlin.AbstractC01330Ij
    @NotNull
    public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
        boolean z = this.$jobSucceeded;
        InstallJobControl installJobControl = this.$jobControl;
        String str = this.$packageName;
        return new Installer$handlePackageInstallCompletion$coroutineJob$1(this.$context, installJobControl, this.this$0, str, interfaceC03180aC, z);
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) throws Throwable {
        if (this.label != 0) {
            throw C04780kz.A0i();
        }
        C03320ak.A00(obj);
        if (!this.$jobSucceeded && (this.$jobControl.state == InstallTaskState.Suspended || this.$jobControl.state == InstallTaskState.Ready)) {
            StringBuilder sbA0Y = AnonymousClass000.A0Y("Install job [");
            sbA0Y.append(this.$packageName);
            sbA0Y.append(" : ");
            sbA0Y.append(this.$jobControl.stopReason);
            C0LP.A0G(Installer.TAG, AnonymousClass000.A0Q("] added back to waiting list", sbA0Y));
            Installer.A05(this.$jobControl, this.this$0);
        }
        if (this.$jobControl.state == InstallTaskState.Completed) {
            if (this.$jobControl.statusCode == InstallTaskStatusCode.PatchInstallFailed || this.$jobControl.statusCode == InstallTaskStatusCode.PatchFailed) {
                Installer installer = this.this$0;
                Context context = this.$context;
                List listA0w = C04790l0.A0w(this.$jobControl.data.packageName);
                InstallJobData installJobData = this.$jobControl.data;
                Installer.A00(context, installer, new InstallerRequestData.InstallRequestData.NormalRequestData(installJobData.callback, installJobData.requestOrigin, installJobData.installRequestId, listA0w), null, 8, true);
            } else {
                InstallJobControl installJobControl = this.$jobControl;
                Installer.A03(installJobControl.data.callback, installJobControl.statusCode, this.$packageName);
            }
        }
        Installer.A06(this.this$0);
        return C03310ae.A00;
    }

    @Override // kotlin.C0IB
    public final /* bridge */ /* synthetic */ Object A3y(C1SU c1su, InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
        return ((Installer$handlePackageInstallCompletion$coroutineJob$1) C04790l0.A0z(interfaceC03180aC, c1su, this)).A00(C03310ae.A00);
    }
}
