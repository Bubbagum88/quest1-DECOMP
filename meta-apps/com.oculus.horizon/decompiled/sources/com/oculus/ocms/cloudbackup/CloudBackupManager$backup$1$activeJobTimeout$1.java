package com.oculus.ocms.cloudbackup;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass044;
import kotlin.C03110b2;
import kotlin.C03120b7;
import kotlin.C0C4;
import kotlin.C1zH;
import kotlin.EnumC03350bj;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DebugMetadata(c = "com.oculus.ocms.cloudbackup.CloudBackupManager$backup$1$activeJobTimeout$1", f = "CloudBackupManager.kt", i = {}, l = {265}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class CloudBackupManager$backup$1$activeJobTimeout$1 extends AnonymousClass044 implements C0C4<C1zH, InterfaceC03290bb<? super C03120b7>, Object> {
    public final /* synthetic */ CloudBackupResultHandler $cloudBackupResultHandler;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public CloudBackupManager$backup$1$activeJobTimeout$1(CloudBackupResultHandler cloudBackupResultHandler, InterfaceC03290bb<? super CloudBackupManager$backup$1$activeJobTimeout$1> interfaceC03290bb) {
        super(interfaceC03290bb, 2);
        this.$cloudBackupResultHandler = cloudBackupResultHandler;
    }

    @Override // kotlin.C0CR
    @NotNull
    public final InterfaceC03290bb<C03120b7> A03(@Nullable Object obj, @NotNull InterfaceC03290bb<?> interfaceC03290bb) {
        return new CloudBackupManager$backup$1$activeJobTimeout$1(this.$cloudBackupResultHandler, interfaceC03290bb);
    }

    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) throws Throwable {
        EnumC03350bj enumC03350bj = EnumC03350bj.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C03110b2.A00(obj);
            CloudBackupResultHandler cloudBackupResultHandler = this.$cloudBackupResultHandler;
            this.label = 1;
            if (cloudBackupResultHandler.A01(this) == enumC03350bj) {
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
        return new CloudBackupManager$backup$1$activeJobTimeout$1(this.$cloudBackupResultHandler, interfaceC03290bb).A02(C03120b7.A00);
    }
}
