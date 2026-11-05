package com.oculus.ocms.installer2;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.AbstractC006806r;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DebugMetadata(c = "com.oculus.ocms.installer2.ApkInstallTask", f = "InstallTask.kt", i = {0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 2, 2, 2}, l = {163, 187, 220}, m = "installApk", n = {"this", "installCallback", "session", "writeStream", "apkFileStream", "installSessionId", "this", "installCallback", "session", "writeStream", "installJobData", "installSessionId", "this", "installSessionId", "installResult"}, s = {"L$0", "L$1", "L$2", "L$3", "L$4", "I$0", "L$0", "L$1", "L$2", "L$3", "L$4", "I$0", "L$0", "I$0", "Z$0"})
/* loaded from: classes2.dex */
public final class ApkInstallTask$installApk$1 extends AbstractC006806r {
    public int I$0;
    public Object L$0;
    public Object L$1;
    public Object L$2;
    public Object L$3;
    public Object L$4;
    public boolean Z$0;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ ApkInstallTask this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ApkInstallTask$installApk$1(ApkInstallTask apkInstallTask, InterfaceC03290bb<? super ApkInstallTask$installApk$1> interfaceC03290bb) {
        super(interfaceC03290bb);
        this.this$0 = apkInstallTask;
    }

    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return ApkInstallTask.A03(this.this$0, this);
    }
}
