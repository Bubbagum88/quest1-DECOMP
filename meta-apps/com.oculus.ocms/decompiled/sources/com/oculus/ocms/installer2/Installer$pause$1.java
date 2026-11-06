package com.oculus.ocms.installer2;

import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.installer2.InstallerRequestData;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import com.oculus.ocms.installer2.common.StopReason;
import java.util.Iterator;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass067;
import kotlin.C03310ae;
import kotlin.C03320ak;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0IB;
import kotlin.C1SU;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.installer2.Installer$pause$1", f = "Installer.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class Installer$pause$1 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super C03310ae>, Object> {
    public final /* synthetic */ StopReason $pauseReason;
    public final /* synthetic */ InstallerRequestData.PauseRequestData $requestData;
    public int label;
    public final /* synthetic */ Installer this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/ocms/installer2/InstallerRequestData$PauseRequestData;Lcom/oculus/ocms/installer2/Installer;Lcom/oculus/ocms/installer2/common/StopReason;LX/0aC<-Lcom/oculus/ocms/installer2/Installer$pause$1;>;)V */
    public Installer$pause$1(Installer installer, InstallerRequestData.PauseRequestData pauseRequestData, StopReason stopReason, InterfaceC03180aC interfaceC03180aC) {
        super(interfaceC03180aC, 2);
        this.$requestData = pauseRequestData;
        this.this$0 = installer;
        this.$pauseReason = stopReason;
    }

    @Override // kotlin.AbstractC01330Ij
    @NotNull
    public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
        return new Installer$pause$1(this.this$0, this.$requestData, this.$pauseReason, interfaceC03180aC);
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) throws Throwable {
        if (this.label != 0) {
            throw C04780kz.A0i();
        }
        C03320ak.A00(obj);
        Iterator<String> it = this.$requestData.packageNames.iterator();
        while (it.hasNext()) {
            String strA0T = AnonymousClass000.A0T(it);
            Installer.A02(null, this.this$0, this.$pauseReason, strA0T);
            Installer installer = this.this$0;
            Installer.A04(EventType.INSTALLER_PAUSED_EVENT, null, installer, this.$requestData.action, InstallTaskState.Suspended, InstallTaskStatusCode.PausedByUser, this.$pauseReason, null, null, strA0T, null, null, null, null, null, 32608, false);
        }
        return C03310ae.A00;
    }

    @Override // kotlin.C0IB
    public final /* bridge */ /* synthetic */ Object A3y(C1SU c1su, InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
        return ((Installer$pause$1) C04790l0.A0z(interfaceC03180aC, c1su, this)).A00(C03310ae.A00);
    }
}
