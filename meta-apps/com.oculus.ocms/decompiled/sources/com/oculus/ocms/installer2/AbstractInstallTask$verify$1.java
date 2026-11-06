package com.oculus.ocms.installer2;

import kotlin.C0AN;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.installer2.AbstractInstallTask", f = "AbstractInstallTask.kt", i = {1, 1}, l = {452, 481}, m = "verify$suspendImpl", n = {"$this", "isChecksumPassed"}, s = {"L$0", "Z$0"})
/* loaded from: classes2.dex */
public final class AbstractInstallTask$verify$1 extends C0AN {
    public Object L$0;
    public boolean Z$0;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ AbstractInstallTask this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AbstractInstallTask$verify$1(AbstractInstallTask abstractInstallTask, InterfaceC03180aC<? super AbstractInstallTask$verify$1> interfaceC03180aC) {
        super(interfaceC03180aC);
        this.this$0 = abstractInstallTask;
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return AbstractInstallTask.A02(this.this$0, this);
    }
}
