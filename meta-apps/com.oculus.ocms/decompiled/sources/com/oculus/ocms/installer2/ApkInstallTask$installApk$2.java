package com.oculus.ocms.installer2;

import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass067;
import kotlin.C03310ae;
import kotlin.C03320ak;
import kotlin.C04780kz;
import kotlin.C0IA;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0012\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0003\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00032\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005H\u008a@"}, d2 = {"<anonymous>", "", "count", "", "e", ""}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.installer2.ApkInstallTask$installApk$2", f = "InstallTask.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class ApkInstallTask$installApk$2 extends AnonymousClass067 implements C0IA<Integer, Throwable, InterfaceC03180aC<? super Boolean>, Object> {
    public /* synthetic */ Object L$0;
    public int label;
    public final /* synthetic */ ApkInstallTask this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ApkInstallTask$installApk$2(ApkInstallTask apkInstallTask, InterfaceC03180aC<? super ApkInstallTask$installApk$2> interfaceC03180aC) {
        super(interfaceC03180aC, 3);
        this.this$0 = apkInstallTask;
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) throws Throwable {
        if (this.label != 0) {
            throw C04780kz.A0i();
        }
        C03320ak.A00(obj);
        Throwable th = (Throwable) this.L$0;
        if (th != null) {
            ApkInstallTask apkInstallTask = this.this$0;
            InstallJobControl installJobControl = (InstallJobControl) C04780kz.A13(this);
            if (installJobControl != null) {
                installJobControl.A0B(InstallTaskStatusCode.InstallTransferFailed, apkInstallTask.config.binary_id, th);
                throw null;
            }
        } else {
            InstallJobControl installJobControl2 = (InstallJobControl) C04780kz.A13(this);
            if (installJobControl2 != null) {
                return Boolean.valueOf(AnonymousClass000.A1J(installJobControl2.stopReason));
            }
        }
        throw C04780kz.A0o("Missing JobControl context!");
    }

    @Override // kotlin.C0IA
    public final /* bridge */ /* synthetic */ Object A3z(Integer num, Throwable th, InterfaceC03180aC<? super Boolean> interfaceC03180aC) {
        num.intValue();
        ApkInstallTask$installApk$2 apkInstallTask$installApk$2 = new ApkInstallTask$installApk$2(this.this$0, interfaceC03180aC);
        apkInstallTask$installApk$2.L$0 = th;
        return apkInstallTask$installApk$2.A00(C03310ae.A00);
    }
}
