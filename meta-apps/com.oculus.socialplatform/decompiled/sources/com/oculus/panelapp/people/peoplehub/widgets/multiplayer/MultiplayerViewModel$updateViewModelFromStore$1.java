package com.oculus.panelapp.people.peoplehub.widgets.multiplayer;

import kotlin.AbstractC14682yJ;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.panelapp.people.peoplehub.widgets.multiplayer.MultiplayerViewModel", f = "MultiplayerViewModel.kt", i = {0}, l = {40}, m = "updateViewModelFromStore", n = {"this"}, s = {"L$0"})
/* loaded from: classes2.dex */
public final class MultiplayerViewModel$updateViewModelFromStore$1 extends AbstractC14682yJ {
    public Object L$0;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ MultiplayerViewModel this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public MultiplayerViewModel$updateViewModelFromStore$1(MultiplayerViewModel multiplayerViewModel, InterfaceC14442xk<? super MultiplayerViewModel$updateViewModelFromStore$1> interfaceC14442xk) {
        super(interfaceC14442xk);
        this.this$0 = multiplayerViewModel;
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        Object updateViewModelFromStore;
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        updateViewModelFromStore = this.this$0.updateViewModelFromStore(null, this);
        return updateViewModelFromStore;
    }
}
