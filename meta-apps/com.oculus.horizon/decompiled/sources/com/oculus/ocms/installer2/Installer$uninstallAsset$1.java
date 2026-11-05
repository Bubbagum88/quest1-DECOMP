package com.oculus.ocms.installer2;

import android.content.Context;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.installer2.InstallerRequestData;
import com.oculus.ocms.installer2.common.InstallRequestAction;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass044;
import kotlin.C003303x;
import kotlin.C03110b2;
import kotlin.C03120b7;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C098126c;
import kotlin.C0C4;
import kotlin.C0Qr;
import kotlin.C1zH;
import kotlin.C26F;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DebugMetadata(c = "com.oculus.ocms.installer2.Installer$uninstallAsset$1", f = "Installer.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class Installer$uninstallAsset$1 extends AnonymousClass044 implements C0C4<C1zH, InterfaceC03290bb<? super C03120b7>, Object> {
    public final /* synthetic */ Context $context;
    public final /* synthetic */ InstallerRequestData.UninstallAssetRequestData $requestData;
    public int label;
    public final /* synthetic */ Installer this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/ocms/installer2/InstallerRequestData$UninstallAssetRequestData;Lcom/oculus/ocms/installer2/Installer;Landroid/content/Context;LX/0bb<-Lcom/oculus/ocms/installer2/Installer$uninstallAsset$1;>;)V */
    public Installer$uninstallAsset$1(Context context, Installer installer, InstallerRequestData.UninstallAssetRequestData uninstallAssetRequestData, InterfaceC03290bb interfaceC03290bb) {
        super(interfaceC03290bb, 2);
        this.$requestData = uninstallAssetRequestData;
        this.this$0 = installer;
        this.$context = context;
    }

    @Override // kotlin.C0CR
    @NotNull
    public final InterfaceC03290bb<C03120b7> A03(@Nullable Object obj, @NotNull InterfaceC03290bb<?> interfaceC03290bb) {
        InstallerRequestData.UninstallAssetRequestData uninstallAssetRequestData = this.$requestData;
        return new Installer$uninstallAsset$1(this.$context, this.this$0, uninstallAssetRequestData, interfaceC03290bb);
    }

    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) throws Throwable {
        if (this.label != 0) {
            throw AnonymousClass000.A0J("call to 'resume' before 'invoke' with coroutine");
        }
        C03110b2.A00(obj);
        if (this.$requestData.packageNames.size() != 1) {
            throw AnonymousClass000.A0H("[uninstallAsset] packageName must contains only one package");
        }
        try {
            Installer installer = this.this$0;
            Context context = this.$context;
            InstallerRequestData.UninstallAssetRequestData uninstallAssetRequestData = this.$requestData;
            String strA0o = C08530qc.A0o(uninstallAssetRequestData.packageNames, 0);
            Installer.A04(EventType.INSTALLER_UNINSTALL_ASSET_START_EVENT, null, installer, null, InstallTaskState.Ready, InstallTaskStatusCode.Uninstalling, null, null, null, strA0o, null, uninstallAssetRequestData.requestOrigin, uninstallAssetRequestData.requestUUID, null, null, 31216, false);
            UninstallAssetTask uninstallAssetTask = new UninstallAssetTask(context, installer.entitlementExt, uninstallAssetRequestData.requestUUID, uninstallAssetRequestData.requestOrigin, C08530qc.A0o(uninstallAssetRequestData.packageNames, 0), uninstallAssetRequestData.assetList);
            ((C098126c) C26F.A01(null, new Installer$uninstallAssetInternal$job$1(uninstallAssetTask, null), installer.rootScope, 3)).A4F(new Installer$uninstallAssetInternal$1(installer, uninstallAssetRequestData), false, true);
        } catch (Exception e) {
            C0Qr.A0H(Installer.TAG, C003303x.A09("UninstallAsset for package: [", C08530qc.A0o(this.$requestData.packageNames, 0), "], failed with an unexpected exception"), e);
            Installer.A07(this.this$0, InstallRequestAction.UninstallAsset, e, C08540qd.A0t(this.$requestData.packageNames.get(0)));
        }
        return C03120b7.A00;
    }

    @Override // kotlin.C0C4
    public final /* bridge */ /* synthetic */ Object A4C(C1zH c1zH, InterfaceC03290bb<? super C03120b7> interfaceC03290bb) {
        return ((Installer$uninstallAsset$1) C08540qd.A0z(interfaceC03290bb, c1zH, this)).A02(C03120b7.A00);
    }
}
