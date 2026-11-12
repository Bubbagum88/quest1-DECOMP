package com.oculus.ocms.installer2;

import kotlin.C0AN;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.installer2.ApkInstallTask", f = "InstallTask.kt", i = {0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 2, 2, 2}, l = {163, 187, 220}, m = "installApk", n = {"this", "installCallback", "session", "writeStream", "apkFileStream", "installSessionId", "this", "installCallback", "session", "writeStream", "installJobData", "installSessionId", "this", "installSessionId", "installResult"}, s = {"L$0", "L$1", "L$2", "L$3", "L$4", "I$0", "L$0", "L$1", "L$2", "L$3", "L$4", "I$0", "L$0", "I$0", "Z$0"})
/* loaded from: classes2.dex */
public final class ApkInstallTask$installApk$1 extends C0AN {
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
    public ApkInstallTask$installApk$1(ApkInstallTask apkInstallTask, InterfaceC03180aC<? super ApkInstallTask$installApk$1> interfaceC03180aC) {
        super(interfaceC03180aC);
        this.this$0 = apkInstallTask;
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return ApkInstallTask.A00(this.this$0, this);
    }
}
