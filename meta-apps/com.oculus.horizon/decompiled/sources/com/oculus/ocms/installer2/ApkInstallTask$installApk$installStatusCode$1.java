package com.oculus.ocms.installer2;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass044;
import kotlin.C03110b2;
import kotlin.C03120b7;
import kotlin.C03360bk;
import kotlin.C098126c;
import kotlin.C098926l;
import kotlin.C0C4;
import kotlin.C1zH;
import kotlin.C26k;
import kotlin.C27A;
import kotlin.C27F;
import kotlin.C27T;
import kotlin.C28f;
import kotlin.EnumC03350bj;
import kotlin.InterfaceC03290bb;
import kotlin.InterfaceC03320bf;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\b\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DebugMetadata(c = "com.oculus.ocms.installer2.ApkInstallTask$installApk$installStatusCode$1", f = "InstallTask.kt", i = {}, l = {221}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class ApkInstallTask$installApk$installStatusCode$1 extends AnonymousClass044 implements C0C4<C1zH, InterfaceC03290bb<? super Integer>, Object> {
    public int label;
    public final /* synthetic */ ApkInstallTask this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ApkInstallTask$installApk$installStatusCode$1(ApkInstallTask apkInstallTask, InterfaceC03290bb<? super ApkInstallTask$installApk$installStatusCode$1> interfaceC03290bb) {
        super(interfaceC03290bb, 2);
        this.this$0 = apkInstallTask;
    }

    @Override // kotlin.C0CR
    @NotNull
    public final InterfaceC03290bb<C03120b7> A03(@Nullable Object obj, @NotNull InterfaceC03290bb<?> interfaceC03290bb) {
        return new ApkInstallTask$installApk$installStatusCode$1(this.this$0, interfaceC03290bb);
    }

    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) throws Throwable {
        EnumC03350bj enumC03350bj = EnumC03350bj.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C03110b2.A00(obj);
            InterfaceC03320bf interfaceC03320bf = this.this$0.deferredPackageInstallerStatusCode;
            this.label = 1;
            C098126c c098126c = (C098126c) interfaceC03320bf;
            while (true) {
                Object objA0C = c098126c.A0C();
                if (objA0C instanceof C28f) {
                    if (C098126c.A00(objA0C, c098126c) >= 0) {
                        C098926l c098926l = new C098926l(C03360bk.A01(this), c098126c);
                        c098926l.A0C();
                        c098926l.A4E(new C27F(c098126c.A4F(new C26k(c098926l), false, true)));
                        obj = c098926l.A0A();
                        break;
                    }
                } else {
                    if (objA0C instanceof C27A) {
                        throw ((C27A) objA0C).A00;
                    }
                    obj = C27T.A00(objA0C);
                }
            }
            if (obj == enumC03350bj) {
                return enumC03350bj;
            }
        } else {
            if (i != 1) {
                throw AnonymousClass000.A0J("call to 'resume' before 'invoke' with coroutine");
            }
            C03110b2.A00(obj);
        }
        return obj;
    }

    @Override // kotlin.C0C4
    public final /* bridge */ /* synthetic */ Object A4C(C1zH c1zH, InterfaceC03290bb<? super Integer> interfaceC03290bb) {
        return new ApkInstallTask$installApk$installStatusCode$1(this.this$0, interfaceC03290bb).A02(C03120b7.A00);
    }
}
