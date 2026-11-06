package com.oculus.ocms.installer2;

import kotlin.AnonymousClass067;
import kotlin.C03310ae;
import kotlin.C03320ak;
import kotlin.C04780kz;
import kotlin.C0IB;
import kotlin.C1SU;
import kotlin.EnumC03160a3;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.installer2.InstallJobControl$launchTasksFromMap$2$task$1", f = "InstallJobControl.kt", i = {}, l = {109}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class InstallJobControl$launchTasksFromMap$2$task$1 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super C03310ae>, Object> {
    public final /* synthetic */ AbstractInstallTask $installTask;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public InstallJobControl$launchTasksFromMap$2$task$1(AbstractInstallTask abstractInstallTask, InterfaceC03180aC<? super InstallJobControl$launchTasksFromMap$2$task$1> interfaceC03180aC) {
        super(interfaceC03180aC, 2);
        this.$installTask = abstractInstallTask;
    }

    @Override // kotlin.AbstractC01330Ij
    @NotNull
    public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
        return new InstallJobControl$launchTasksFromMap$2$task$1(this.$installTask, interfaceC03180aC);
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) throws Throwable {
        EnumC03160a3 enumC03160a3 = EnumC03160a3.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C03320ak.A00(obj);
            AbstractInstallTask abstractInstallTask = this.$installTask;
            this.label = 1;
            if (AbstractInstallTask.A03(abstractInstallTask, this) == enumC03160a3) {
                return enumC03160a3;
            }
        } else {
            if (i != 1) {
                throw C04780kz.A0i();
            }
            C03320ak.A00(obj);
        }
        return C03310ae.A00;
    }

    @Override // kotlin.C0IB
    public final /* bridge */ /* synthetic */ Object A3y(C1SU c1su, InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
        return new InstallJobControl$launchTasksFromMap$2$task$1(this.$installTask, interfaceC03180aC).A00(C03310ae.A00);
    }
}
