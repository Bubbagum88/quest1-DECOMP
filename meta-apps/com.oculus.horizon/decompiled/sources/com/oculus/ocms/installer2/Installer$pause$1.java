package com.oculus.ocms.installer2;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.installer2.InstallerRequestData;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import com.oculus.ocms.installer2.common.StopReason;
import java.util.Iterator;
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
@DebugMetadata(c = "com.oculus.ocms.installer2.Installer$pause$1", f = "Installer.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class Installer$pause$1 extends AnonymousClass044 implements C0C4<C1zH, InterfaceC03290bb<? super C03120b7>, Object> {
    public final /* synthetic */ StopReason $pauseReason;
    public final /* synthetic */ InstallerRequestData.PauseRequestData $requestData;
    public int label;
    public final /* synthetic */ Installer this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/ocms/installer2/InstallerRequestData$PauseRequestData;Lcom/oculus/ocms/installer2/Installer;Lcom/oculus/ocms/installer2/common/StopReason;LX/0bb<-Lcom/oculus/ocms/installer2/Installer$pause$1;>;)V */
    public Installer$pause$1(Installer installer, InstallerRequestData.PauseRequestData pauseRequestData, StopReason stopReason, InterfaceC03290bb interfaceC03290bb) {
        super(interfaceC03290bb, 2);
        this.$requestData = pauseRequestData;
        this.this$0 = installer;
        this.$pauseReason = stopReason;
    }

    @Override // kotlin.C0CR
    @NotNull
    public final InterfaceC03290bb<C03120b7> A03(@Nullable Object obj, @NotNull InterfaceC03290bb<?> interfaceC03290bb) {
        return new Installer$pause$1(this.this$0, this.$requestData, this.$pauseReason, interfaceC03290bb);
    }

    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) throws Throwable {
        if (this.label != 0) {
            throw AnonymousClass000.A0J("call to 'resume' before 'invoke' with coroutine");
        }
        C03110b2.A00(obj);
        Iterator<String> it = this.$requestData.packageNames.iterator();
        while (it.hasNext()) {
            String strA0Z = AnonymousClass000.A0Z(it);
            Installer.A02(null, this.this$0, this.$pauseReason, strA0Z);
            Installer installer = this.this$0;
            Installer.A04(EventType.INSTALLER_PAUSED_EVENT, null, installer, this.$requestData.action, InstallTaskState.Suspended, InstallTaskStatusCode.PausedByUser, this.$pauseReason, null, null, strA0Z, null, null, null, null, null, 32608, false);
        }
        return C03120b7.A00;
    }

    @Override // kotlin.C0C4
    public final /* bridge */ /* synthetic */ Object A4C(C1zH c1zH, InterfaceC03290bb<? super C03120b7> interfaceC03290bb) {
        return ((Installer$pause$1) C08540qd.A0z(interfaceC03290bb, c1zH, this)).A02(C03120b7.A00);
    }
}
