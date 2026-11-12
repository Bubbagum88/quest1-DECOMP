package com.oculus.ocms.entitlements.init;

import com.oculus.ocms.entitlements.data.entitlement.LocalAppData;
import com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao;
import com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao_Impl;
import com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao_Impl.AnonymousClass8;
import com.oculus.ocms.entitlements.init.LocalAppManager;
import kotlin.AnonymousClass067;
import kotlin.C03310ae;
import kotlin.C03320ak;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C05261Ug;
import kotlin.C05901av;
import kotlin.C0IB;
import kotlin.C1Pp;
import kotlin.C1SU;
import kotlin.C1d7;
import kotlin.EnumC03160a3;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\b\n\u0000\n\u0002\u0010\u0002\n\u0000\u0010\u0000\u001a\u00020\u0001H\n¢\u0006\u0002\b\u0002"}, d2 = {"<anonymous>", "", "run"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class LocalAppManager$updateCloudBackupStatus$1 implements Runnable {
    public final /* synthetic */ boolean $cloudBackupInProgress;
    public final /* synthetic */ String $packageName;
    public final /* synthetic */ LocalAppManager this$0;

    @Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
    @DebugMetadata(c = "com.oculus.ocms.entitlements.init.LocalAppManager$updateCloudBackupStatus$1$1", f = "LocalAppManager.kt", i = {}, l = {207, 208}, m = "invokeSuspend", n = {}, s = {})
    /* renamed from: com.oculus.ocms.entitlements.init.LocalAppManager$updateCloudBackupStatus$1$1, reason: invalid class name */
    public static final class AnonymousClass1 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super C03310ae>, Object> {
        public final /* synthetic */ LocalAppData $localAppData;
        public int label;
        public final /* synthetic */ LocalAppManager this$0;

        @Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
        @DebugMetadata(c = "com.oculus.ocms.entitlements.init.LocalAppManager$updateCloudBackupStatus$1$1$1", f = "LocalAppManager.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
        /* renamed from: com.oculus.ocms.entitlements.init.LocalAppManager$updateCloudBackupStatus$1$1$1, reason: invalid class name and collision with other inner class name */
        public static final class C00071 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super C03310ae>, Object> {
            public final /* synthetic */ LocalAppData $localAppData;
            public int label;
            public final /* synthetic */ LocalAppManager this$0;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/ocms/entitlements/init/LocalAppManager;Lcom/oculus/ocms/entitlements/data/entitlement/LocalAppData;LX/0aC<-Lcom/oculus/ocms/entitlements/init/LocalAppManager$updateCloudBackupStatus$1$1$1;>;)V */
            public C00071(LocalAppData localAppData, LocalAppManager localAppManager, InterfaceC03180aC interfaceC03180aC) {
                super(interfaceC03180aC, 2);
                this.this$0 = localAppManager;
                this.$localAppData = localAppData;
            }

            @Override // kotlin.AbstractC01330Ij
            @NotNull
            public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
                return new C00071(this.$localAppData, this.this$0, interfaceC03180aC);
            }

            @Override // kotlin.AbstractC01330Ij
            @Nullable
            public final Object A00(@NotNull Object obj) throws Throwable {
                if (this.label != 0) {
                    throw C04780kz.A0i();
                }
                C03320ak.A00(obj);
                ((LocalAppManager.Listener) C04780kz.A0n(this.this$0.localAppManagerListener$delegate)).A4g(this.$localAppData);
                return C03310ae.A00;
            }

            @Override // kotlin.C0IB
            public final /* bridge */ /* synthetic */ Object A3y(C1SU c1su, InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
                return ((C00071) C04790l0.A0z(interfaceC03180aC, c1su, this)).A00(C03310ae.A00);
            }
        }

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/ocms/entitlements/init/LocalAppManager;Lcom/oculus/ocms/entitlements/data/entitlement/LocalAppData;LX/0aC<-Lcom/oculus/ocms/entitlements/init/LocalAppManager$updateCloudBackupStatus$1$1;>;)V */
        public AnonymousClass1(LocalAppData localAppData, LocalAppManager localAppManager, InterfaceC03180aC interfaceC03180aC) {
            super(interfaceC03180aC, 2);
            this.this$0 = localAppManager;
            this.$localAppData = localAppData;
        }

        @Override // kotlin.AbstractC01330Ij
        @NotNull
        public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
            return new AnonymousClass1(this.$localAppData, this.this$0, interfaceC03180aC);
        }

        @Override // kotlin.AbstractC01330Ij
        @Nullable
        public final Object A00(@NotNull Object obj) throws Throwable {
            EnumC03160a3 enumC03160a3 = EnumC03160a3.COROUTINE_SUSPENDED;
            int i = this.label;
            if (i == 0) {
                C03320ak.A00(obj);
                LocalAppDataDao localAppDataDaoA0E = this.this$0.localAppDB.A0E();
                LocalAppData localAppData = this.$localAppData;
                String str = localAppData.packageName;
                boolean z = localAppData.cloudBackupInProgress;
                this.label = 1;
                LocalAppDataDao_Impl localAppDataDao_Impl = (LocalAppDataDao_Impl) localAppDataDaoA0E;
                if (C1Pp.A00(localAppDataDao_Impl.__db, localAppDataDao_Impl.new AnonymousClass8(str, z), this) == enumC03160a3) {
                    return enumC03160a3;
                }
            } else {
                if (i != 1) {
                    if (i != 2) {
                        throw C04780kz.A0i();
                    }
                    C03320ak.A00(obj);
                    return C03310ae.A00;
                }
                C03320ak.A00(obj);
            }
            C1d7 c1d7 = C05261Ug.A00;
            C00071 c00071 = new C00071(this.$localAppData, this.this$0, null);
            this.label = 2;
            if (C05901av.A00(this, c1d7, c00071) == enumC03160a3) {
                return enumC03160a3;
            }
            return C03310ae.A00;
        }

        @Override // kotlin.C0IB
        public final /* bridge */ /* synthetic */ Object A3y(C1SU c1su, InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
            return ((AnonymousClass1) C04790l0.A0z(interfaceC03180aC, c1su, this)).A00(C03310ae.A00);
        }
    }
}
