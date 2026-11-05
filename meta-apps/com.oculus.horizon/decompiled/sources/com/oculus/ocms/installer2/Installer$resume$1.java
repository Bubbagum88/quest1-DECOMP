package com.oculus.ocms.installer2;

import android.content.Context;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.installer2.InstallerRequestData;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass044;
import kotlin.C03110b2;
import kotlin.C03120b7;
import kotlin.C08540qd;
import kotlin.C0C4;
import kotlin.C0Qr;
import kotlin.C1zH;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DebugMetadata(c = "com.oculus.ocms.installer2.Installer$resume$1", f = "Installer.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class Installer$resume$1 extends AnonymousClass044 implements C0C4<C1zH, InterfaceC03290bb<? super C03120b7>, Object> {
    public final /* synthetic */ Context $context;
    public final /* synthetic */ InstallerRequestData.ResumeRequestData $requestData;
    public int label;
    public final /* synthetic */ Installer this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/ocms/installer2/Installer;Landroid/content/Context;Lcom/oculus/ocms/installer2/InstallerRequestData$ResumeRequestData;LX/0bb<-Lcom/oculus/ocms/installer2/Installer$resume$1;>;)V */
    public Installer$resume$1(Context context, Installer installer, InstallerRequestData.ResumeRequestData resumeRequestData, InterfaceC03290bb interfaceC03290bb) {
        super(interfaceC03290bb, 2);
        this.this$0 = installer;
        this.$context = context;
        this.$requestData = resumeRequestData;
    }

    @Override // kotlin.C0CR
    @NotNull
    public final InterfaceC03290bb<C03120b7> A03(@Nullable Object obj, @NotNull InterfaceC03290bb<?> interfaceC03290bb) {
        return new Installer$resume$1(this.$context, this.this$0, this.$requestData, interfaceC03290bb);
    }

    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) throws Throwable {
        if (this.label != 0) {
            throw AnonymousClass000.A0J("call to 'resume' before 'invoke' with coroutine");
        }
        C03110b2.A00(obj);
        try {
            Installer.A01(this.$context, this.this$0, this.$requestData.packageNames);
        } catch (Exception e) {
            StringBuilder sbA0f = AnonymousClass000.A0f("resume() failed for packages: [");
            sbA0f.append(this.$requestData.packageNames);
            C0Qr.A0H(Installer.TAG, AnonymousClass000.A0U("], with an unknown exception", sbA0f), e);
            Installer installer = this.this$0;
            InstallerRequestData.ResumeRequestData resumeRequestData = this.$requestData;
            Installer.A07(installer, resumeRequestData.action, e, resumeRequestData.packageNames);
        }
        return C03120b7.A00;
    }

    @Override // kotlin.C0C4
    public final /* bridge */ /* synthetic */ Object A4C(C1zH c1zH, InterfaceC03290bb<? super C03120b7> interfaceC03290bb) {
        return ((Installer$resume$1) C08540qd.A0z(interfaceC03290bb, c1zH, this)).A02(C03120b7.A00);
    }
}
