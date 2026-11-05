package com.oculus.ocms.entitlements.repository;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.entitlements.data.entitlement.LocalAppData;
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
@DebugMetadata(c = "com.oculus.ocms.entitlements.repository.LocalAppManager$update$2", f = "LocalAppManager.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class LocalAppManager$update$2 extends AnonymousClass044 implements C0C4<C1zH, InterfaceC03290bb<? super C03120b7>, Object> {
    public final /* synthetic */ LocalAppData $localAppData;
    public int label;
    public final /* synthetic */ LocalAppManager this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/ocms/entitlements/repository/LocalAppManager;Lcom/oculus/ocms/entitlements/data/entitlement/LocalAppData;LX/0bb<-Lcom/oculus/ocms/entitlements/repository/LocalAppManager$update$2;>;)V */
    public LocalAppManager$update$2(LocalAppData localAppData, LocalAppManager localAppManager, InterfaceC03290bb interfaceC03290bb) {
        super(interfaceC03290bb, 2);
        this.this$0 = localAppManager;
        this.$localAppData = localAppData;
    }

    @Override // kotlin.C0CR
    @NotNull
    public final InterfaceC03290bb<C03120b7> A03(@Nullable Object obj, @NotNull InterfaceC03290bb<?> interfaceC03290bb) {
        return new LocalAppManager$update$2(this.$localAppData, this.this$0, interfaceC03290bb);
    }

    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) throws Throwable {
        if (this.label != 0) {
            throw AnonymousClass000.A0J("call to 'resume' before 'invoke' with coroutine");
        }
        C03110b2.A00(obj);
        this.this$0.database.A0C().A11(C08540qd.A0t(this.$localAppData)).get(0).longValue();
        return C03120b7.A00;
    }

    @Override // kotlin.C0C4
    public final /* bridge */ /* synthetic */ Object A4C(C1zH c1zH, InterfaceC03290bb<? super C03120b7> interfaceC03290bb) {
        return ((LocalAppManager$update$2) C08540qd.A0z(interfaceC03290bb, c1zH, this)).A02(C03120b7.A00);
    }
}
