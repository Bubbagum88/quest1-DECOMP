package com.oculus.ocms.installer2;

import kotlin.AnonymousClass067;
import kotlin.C03150a2;
import kotlin.C03310ae;
import kotlin.C03320ak;
import kotlin.C04780kz;
import kotlin.C06051bm;
import kotlin.C0IB;
import kotlin.C1SU;
import kotlin.C1b6;
import kotlin.C1b7;
import kotlin.C1bH;
import kotlin.C1bI;
import kotlin.C1cN;
import kotlin.C1cc;
import kotlin.EnumC03160a3;
import kotlin.InterfaceC03180aC;
import kotlin.InterfaceC06341dg;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\b\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.installer2.ApkInstallTask$installApk$installStatusCode$1", f = "InstallTask.kt", i = {}, l = {221}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class ApkInstallTask$installApk$installStatusCode$1 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super Integer>, Object> {
    public int label;
    public final /* synthetic */ ApkInstallTask this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ApkInstallTask$installApk$installStatusCode$1(ApkInstallTask apkInstallTask, InterfaceC03180aC<? super ApkInstallTask$installApk$installStatusCode$1> interfaceC03180aC) {
        super(interfaceC03180aC, 2);
        this.this$0 = apkInstallTask;
    }

    @Override // kotlin.AbstractC01330Ij
    @NotNull
    public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
        return new ApkInstallTask$installApk$installStatusCode$1(this.this$0, interfaceC03180aC);
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) throws Throwable {
        EnumC03160a3 enumC03160a3 = EnumC03160a3.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C03320ak.A00(obj);
            C1b6 c1b6 = this.this$0.deferredPackageInstallerStatusCode;
            this.label = 1;
            C1b7 c1b7 = (C1b7) c1b6;
            while (true) {
                Object objA0C = c1b7.A0C();
                if (objA0C instanceof InterfaceC06341dg) {
                    if (C1b7.A00(objA0C, c1b7) >= 0) {
                        C1bI c1bI = new C1bI(C03150a2.A01(this), c1b7);
                        c1bI.A0C();
                        c1bI.A40(new C1cN(c1b7.A41(new C1bH(c1bI), false, true)));
                        obj = c1bI.A0A();
                        break;
                    }
                } else {
                    if (objA0C instanceof C06051bm) {
                        throw ((C06051bm) objA0C).A00;
                    }
                    obj = C1cc.A00(objA0C);
                }
            }
            if (obj == enumC03160a3) {
                return enumC03160a3;
            }
        } else {
            if (i != 1) {
                throw C04780kz.A0i();
            }
            C03320ak.A00(obj);
        }
        return obj;
    }

    @Override // kotlin.C0IB
    public final /* bridge */ /* synthetic */ Object A3y(C1SU c1su, InterfaceC03180aC<? super Integer> interfaceC03180aC) {
        return new ApkInstallTask$installApk$installStatusCode$1(this.this$0, interfaceC03180aC).A00(C03310ae.A00);
    }
}
