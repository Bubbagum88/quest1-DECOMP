package com.oculus.ocms.installer2;

import kotlin.C0AN;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.installer2.InstallJobControl", f = "InstallJobControl.kt", i = {0, 0, 1, 1}, l = {93, 94, 96}, m = "launchTasks", n = {"this", "coroutineScope", "this", "coroutineScope"}, s = {"L$0", "L$1", "L$0", "L$1"})
/* loaded from: classes2.dex */
public final class InstallJobControl$launchTasks$1 extends C0AN {
    public Object L$0;
    public Object L$1;
    public Object L$2;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ InstallJobControl this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public InstallJobControl$launchTasks$1(InstallJobControl installJobControl, InterfaceC03180aC<? super InstallJobControl$launchTasks$1> interfaceC03180aC) {
        super(interfaceC03180aC);
        this.this$0 = installJobControl;
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.A08(this, null);
    }
}
