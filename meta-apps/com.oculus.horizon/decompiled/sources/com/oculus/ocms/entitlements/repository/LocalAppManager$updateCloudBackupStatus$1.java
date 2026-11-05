package com.oculus.ocms.entitlements.repository;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.entitlements.data.entitlement.LocalAppData;
import com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao;
import com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao_Impl;
import java.util.concurrent.Callable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass044;
import kotlin.AnonymousClass235;
import kotlin.C03110b2;
import kotlin.C03120b7;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C0C4;
import kotlin.C1zH;
import kotlin.C21U;
import kotlin.C2Ej;
import kotlin.EnumC03350bj;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\b\n\u0000\n\u0002\u0010\u0002\n\u0000\u0010\u0000\u001a\u00020\u0001H\n¢\u0006\u0002\b\u0002"}, d2 = {"<anonymous>", "", "run"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class LocalAppManager$updateCloudBackupStatus$1 implements Runnable {
    public final /* synthetic */ boolean $cloudBackupInProgress;
    public final /* synthetic */ String $packageName;
    public final /* synthetic */ LocalAppManager this$0;

    @Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    @DebugMetadata(c = "com.oculus.ocms.entitlements.repository.LocalAppManager$updateCloudBackupStatus$1$1", f = "LocalAppManager.kt", i = {}, l = {172}, m = "invokeSuspend", n = {}, s = {})
    /* renamed from: com.oculus.ocms.entitlements.repository.LocalAppManager$updateCloudBackupStatus$1$1, reason: invalid class name */
    public static final class AnonymousClass1 extends AnonymousClass044 implements C0C4<C1zH, InterfaceC03290bb<? super C03120b7>, Object> {
        public final /* synthetic */ LocalAppData $localAppData;
        public int label;
        public final /* synthetic */ LocalAppManager this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/ocms/entitlements/repository/LocalAppManager;Lcom/oculus/ocms/entitlements/data/entitlement/LocalAppData;LX/0bb<-Lcom/oculus/ocms/entitlements/repository/LocalAppManager$updateCloudBackupStatus$1$1;>;)V */
        public AnonymousClass1(LocalAppData localAppData, LocalAppManager localAppManager, InterfaceC03290bb interfaceC03290bb) {
            super(interfaceC03290bb, 2);
            this.this$0 = localAppManager;
            this.$localAppData = localAppData;
        }

        @Override // kotlin.C0CR
        @NotNull
        public final InterfaceC03290bb<C03120b7> A03(@Nullable Object obj, @NotNull InterfaceC03290bb<?> interfaceC03290bb) {
            return new AnonymousClass1(this.$localAppData, this.this$0, interfaceC03290bb);
        }

        @Override // kotlin.C0CR
        @Nullable
        public final Object A02(@NotNull Object obj) throws Throwable {
            EnumC03350bj enumC03350bj = EnumC03350bj.COROUTINE_SUSPENDED;
            int i = this.label;
            if (i == 0) {
                C03110b2.A00(obj);
                LocalAppDataDao localAppDataDaoA0C = this.this$0.database.A0C();
                LocalAppData localAppData = this.$localAppData;
                String str = localAppData.packageName;
                boolean z = localAppData.cloudBackupInProgress;
                this.label = 1;
                LocalAppDataDao_Impl localAppDataDao_Impl = (LocalAppDataDao_Impl) localAppDataDaoA0C;
                if (AnonymousClass235.A00(localAppDataDao_Impl.__db, new Callable<C03120b7>() { // from class: com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao_Impl.8
                    public final /* synthetic */ boolean val$cloudBackupInProgress;
                    public final /* synthetic */ String val$packageName;

                    public AnonymousClass8(String str2, boolean z2) {
                        z = z2;
                        str = str2;
                    }

                    @Override // java.util.concurrent.Callable
                    public final /* bridge */ /* synthetic */ C03120b7 call() throws Exception {
                        C2Ej c2EjA07 = LocalAppDataDao_Impl.this.__preparedStmtOfUpdateCloudBackupStatus.A07();
                        c2EjA07.A1I(1, z ? 1L : 0L);
                        C08520qb.A12(c2EjA07, str, 2);
                        LocalAppDataDao_Impl.this.__db.A07();
                        try {
                            C21U.A00(c2EjA07);
                            LocalAppDataDao_Impl.this.__db.A0A();
                            return C03120b7.A00;
                        } finally {
                            LocalAppDataDao_Impl.this.__db.A09();
                            LocalAppDataDao_Impl.this.__preparedStmtOfUpdateCloudBackupStatus.A09(c2EjA07);
                        }
                    }
                }, this) == enumC03350bj) {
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
            return ((AnonymousClass1) C08540qd.A0z(interfaceC03290bb, c1zH, this)).A02(C03120b7.A00);
        }
    }
}
