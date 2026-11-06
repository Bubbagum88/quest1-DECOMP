package com.oculus.ocms.installer2;

import kotlin.C0AN;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.installer2.ApkInstallTask", f = "InstallTask.kt", i = {2}, l = {72, 80, 105}, m = "verify", n = {"verifyResult"}, s = {"L$0"})
/* loaded from: classes2.dex */
public final class ApkInstallTask$verify$1 extends C0AN {
    public Object L$0;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ ApkInstallTask this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ApkInstallTask$verify$1(ApkInstallTask apkInstallTask, InterfaceC03180aC<? super ApkInstallTask$verify$1> interfaceC03180aC) {
        super(interfaceC03180aC);
        this.this$0 = apkInstallTask;
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.A05(this);
    }
}
