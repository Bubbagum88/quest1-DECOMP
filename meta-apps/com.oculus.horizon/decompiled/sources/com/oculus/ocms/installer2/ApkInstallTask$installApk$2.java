package com.oculus.ocms.installer2;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.horizon.push.FbnsPushNotificationHandler;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass044;
import kotlin.C03110b2;
import kotlin.C03120b7;
import kotlin.C08530qc;
import kotlin.C0C1;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0012\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0003\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00032\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005H\u008a@"}, d2 = {"<anonymous>", "", FbnsPushNotificationHandler.EXTRA_PUSH_DELETE_COUNT, "", "e", ""}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DebugMetadata(c = "com.oculus.ocms.installer2.ApkInstallTask$installApk$2", f = "InstallTask.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class ApkInstallTask$installApk$2 extends AnonymousClass044 implements C0C1<Integer, Throwable, InterfaceC03290bb<? super Boolean>, Object> {
    public /* synthetic */ Object L$0;
    public int label;
    public final /* synthetic */ ApkInstallTask this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ApkInstallTask$installApk$2(ApkInstallTask apkInstallTask, InterfaceC03290bb<? super ApkInstallTask$installApk$2> interfaceC03290bb) {
        super(interfaceC03290bb, 3);
        this.this$0 = apkInstallTask;
    }

    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) throws Throwable {
        if (this.label != 0) {
            throw AnonymousClass000.A0J("call to 'resume' before 'invoke' with coroutine");
        }
        C03110b2.A00(obj);
        Throwable th = (Throwable) this.L$0;
        if (th != null) {
            ApkInstallTask apkInstallTask = this.this$0;
            InstallJobControl installJobControl = (InstallJobControl) C08530qc.A0u(this);
            if (installJobControl != null) {
                installJobControl.A0B(InstallTaskStatusCode.InstallTransferFailed, apkInstallTask.config.binary_id, th);
                throw null;
            }
        } else {
            InstallJobControl installJobControl2 = (InstallJobControl) C08530qc.A0u(this);
            if (installJobControl2 != null) {
                return Boolean.valueOf(AnonymousClass000.A1W(installJobControl2.stopReason));
            }
        }
        throw AnonymousClass001.A01("Missing JobControl context!");
    }

    @Override // kotlin.C0C1
    public final /* bridge */ /* synthetic */ Object A4D(Integer num, Throwable th, InterfaceC03290bb<? super Boolean> interfaceC03290bb) {
        num.intValue();
        ApkInstallTask$installApk$2 apkInstallTask$installApk$2 = new ApkInstallTask$installApk$2(this.this$0, interfaceC03290bb);
        apkInstallTask$installApk$2.L$0 = th;
        return apkInstallTask$installApk$2.A02(C03120b7.A00);
    }
}
