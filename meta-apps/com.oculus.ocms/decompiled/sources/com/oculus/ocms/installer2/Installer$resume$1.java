package com.oculus.ocms.installer2;

import android.content.Context;
import com.oculus.ocms.installer2.InstallerRequestData;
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
@DebugMetadata(c = "com.oculus.ocms.installer2.Installer$resume$1", f = "Installer.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class Installer$resume$1 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super C03310ae>, Object> {
    public final /* synthetic */ Context $context;
    public final /* synthetic */ InstallerRequestData.ResumeRequestData $requestData;
    public int label;
    public final /* synthetic */ Installer this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/ocms/installer2/Installer;Landroid/content/Context;Lcom/oculus/ocms/installer2/InstallerRequestData$ResumeRequestData;LX/0aC<-Lcom/oculus/ocms/installer2/Installer$resume$1;>;)V */
    public Installer$resume$1(Context context, Installer installer, InstallerRequestData.ResumeRequestData resumeRequestData, InterfaceC03180aC interfaceC03180aC) {
        super(interfaceC03180aC, 2);
        this.this$0 = installer;
        this.$context = context;
        this.$requestData = resumeRequestData;
    }

    @Override // kotlin.AbstractC01330Ij
    @NotNull
    public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
        return new Installer$resume$1(this.$context, this.this$0, this.$requestData, interfaceC03180aC);
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) throws Throwable {
        if (this.label != 0) {
            throw C04780kz.A0i();
        }
        C03320ak.A00(obj);
        try {
            Installer.A01(this.$context, this.this$0, this.$requestData.packageNames);
        } catch (Exception e) {
            StringBuilder sbA0Y = AnonymousClass000.A0Y("resume() failed for packages: [");
            sbA0Y.append(this.$requestData.packageNames);
            C0LP.A0M(Installer.TAG, AnonymousClass000.A0Q("], with an unknown exception", sbA0Y), e);
            Installer installer = this.this$0;
            InstallerRequestData.ResumeRequestData resumeRequestData = this.$requestData;
            Installer.A07(installer, resumeRequestData.action, e, resumeRequestData.packageNames);
        }
        return C03310ae.A00;
    }

    @Override // kotlin.C0IB
    public final /* bridge */ /* synthetic */ Object A3y(C1SU c1su, InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
        return ((Installer$resume$1) C04790l0.A0z(interfaceC03180aC, c1su, this)).A00(C03310ae.A00);
    }
}
