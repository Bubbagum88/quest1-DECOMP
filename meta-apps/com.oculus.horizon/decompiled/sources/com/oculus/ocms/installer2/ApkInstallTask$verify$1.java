package com.oculus.ocms.installer2;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.horizon.fbconnect.FBConnectContentProvider;
import kotlin.AbstractC006806r;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DebugMetadata(c = "com.oculus.ocms.installer2.ApkInstallTask", f = "InstallTask.kt", i = {2}, l = {FBConnectContentProvider.DEFAULT_PROFILE_PICTURE_SIZE, 80, 105}, m = "verify", n = {"verifyResult"}, s = {"L$0"})
/* loaded from: classes2.dex */
public final class ApkInstallTask$verify$1 extends AbstractC006806r {
    public Object L$0;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ ApkInstallTask this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ApkInstallTask$verify$1(ApkInstallTask apkInstallTask, InterfaceC03290bb<? super ApkInstallTask$verify$1> interfaceC03290bb) {
        super(interfaceC03290bb);
        this.this$0 = apkInstallTask;
    }

    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.A05(this);
    }
}
