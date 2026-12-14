package com.oculus.panelapp.people.peoplehub.data;

import kotlin.AbstractC14682yJ;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.panelapp.people.peoplehub.data.ActionsRepository", f = "ActionsRepository.kt", i = {}, l = {27}, m = "getPrimaryCTAActions", n = {}, s = {})
/* loaded from: classes2.dex */
public final class ActionsRepository$getPrimaryCTAActions$1 extends AbstractC14682yJ {
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ ActionsRepository this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ActionsRepository$getPrimaryCTAActions$1(ActionsRepository actionsRepository, InterfaceC14442xk<? super ActionsRepository$getPrimaryCTAActions$1> interfaceC14442xk) {
        super(interfaceC14442xk);
        this.this$0 = actionsRepository;
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.getPrimaryCTAActions(null, null, this);
    }
}
