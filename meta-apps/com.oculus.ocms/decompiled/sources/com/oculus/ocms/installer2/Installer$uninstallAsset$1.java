package com.oculus.ocms.installer2;

import android.content.Context;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.installer2.InstallerRequestData;
import com.oculus.ocms.installer2.common.InstallRequestAction;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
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
@DebugMetadata(c = "com.oculus.ocms.installer2.Installer$uninstallAsset$1", f = "Installer.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class Installer$uninstallAsset$1 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super C03310ae>, Object> {
    public final /* synthetic */ Context $context;
    public final /* synthetic */ InstallerRequestData.UninstallAssetRequestData $requestData;
    public int label;
    public final /* synthetic */ Installer this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/ocms/installer2/InstallerRequestData$UninstallAssetRequestData;Lcom/oculus/ocms/installer2/Installer;Landroid/content/Context;LX/0aC<-Lcom/oculus/ocms/installer2/Installer$uninstallAsset$1;>;)V */
    public Installer$uninstallAsset$1(Context context, Installer installer, InstallerRequestData.UninstallAssetRequestData uninstallAssetRequestData, InterfaceC03180aC interfaceC03180aC) {
        super(interfaceC03180aC, 2);
        this.$requestData = uninstallAssetRequestData;
        this.this$0 = installer;
        this.$context = context;
    }

    @Override // kotlin.AbstractC01330Ij
    @NotNull
    public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
        InstallerRequestData.UninstallAssetRequestData uninstallAssetRequestData = this.$requestData;
        return new Installer$uninstallAsset$1(this.$context, this.this$0, uninstallAssetRequestData, interfaceC03180aC);
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) throws Throwable {
        if (this.label != 0) {
            throw C04780kz.A0i();
        }
        C03320ak.A00(obj);
        if (this.$requestData.packageNames.size() != 1) {
            throw AnonymousClass000.A0G("[uninstallAsset] packageName must contains only one package");
        }
        try {
            Installer installer = this.this$0;
            Context context = this.$context;
            InstallerRequestData.UninstallAssetRequestData uninstallAssetRequestData = this.$requestData;
            String strA0q = C04790l0.A0q(uninstallAssetRequestData.packageNames, 0);
            Installer.A04(EventType.INSTALLER_UNINSTALL_ASSET_START_EVENT, null, installer, null, InstallTaskState.Ready, InstallTaskStatusCode.Uninstalling, null, null, null, strA0q, null, uninstallAssetRequestData.requestOrigin, uninstallAssetRequestData.requestUUID, null, null, 31216, false);
            C0LP.A0G(Installer.TAG, AnonymousClass000.A0Q(".packageName) uninstall job started.", AnonymousClass000.A0W(uninstallAssetRequestData, "Task(")));
            UninstallAssetTask uninstallAssetTask = new UninstallAssetTask(context, installer.entitlementExt, uninstallAssetRequestData.requestUUID, uninstallAssetRequestData.requestOrigin, C04790l0.A0q(uninstallAssetRequestData.packageNames, 0), uninstallAssetRequestData.assetList);
            ((C1b7) C05901av.A01(null, new Installer$uninstallAssetInternal$job$1(uninstallAssetTask, null), installer.rootScope, 3)).A41(new Installer$uninstallAssetInternal$1(installer, uninstallAssetRequestData), false, true);
        } catch (Exception e) {
            C0LP.A0M(Installer.TAG, AnonymousClass008.A0C("UninstallAsset for package: [", C04790l0.A0q(this.$requestData.packageNames, 0), "], failed with an unexpected exception"), e);
            Installer.A07(this.this$0, InstallRequestAction.UninstallAsset, e, C04790l0.A0w(this.$requestData.packageNames.get(0)));
        }
        return C03310ae.A00;
    }

    @Override // kotlin.C0IB
    public final /* bridge */ /* synthetic */ Object A3y(C1SU c1su, InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
        return ((Installer$uninstallAsset$1) C04790l0.A0z(interfaceC03180aC, c1su, this)).A00(C03310ae.A00);
    }
}
