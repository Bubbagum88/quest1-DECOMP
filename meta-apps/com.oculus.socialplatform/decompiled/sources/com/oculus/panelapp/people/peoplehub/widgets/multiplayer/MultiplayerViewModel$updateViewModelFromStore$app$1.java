package com.oculus.panelapp.people.peoplehub.widgets.multiplayer;

import com.oculus.panelapp.people.data.RequestResult;
import com.oculus.panelapp.people.peoplehub.ui.data.App;
import kotlin.AbstractC14562xz;
import kotlin.C1Gc;
import kotlin.C2TX;
import kotlin.C2g5;
import kotlin.C32B;
import kotlin.C34i;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "Lcom/oculus/panelapp/people/peoplehub/ui/data/App;", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.panelapp.people.peoplehub.widgets.multiplayer.MultiplayerViewModel$updateViewModelFromStore$app$1", f = "MultiplayerViewModel.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class MultiplayerViewModel$updateViewModelFromStore$app$1 extends AbstractC14562xz implements C34i<C32B, InterfaceC14442xk<? super App>, Object> {
    public final /* synthetic */ RequestResult<App> $requestResult;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public MultiplayerViewModel$updateViewModelFromStore$app$1(RequestResult<App> requestResult, InterfaceC14442xk<? super MultiplayerViewModel$updateViewModelFromStore$app$1> interfaceC14442xk) {
        super(2, interfaceC14442xk);
        this.$requestResult = requestResult;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        return new MultiplayerViewModel$updateViewModelFromStore$app$1(this.$requestResult, interfaceC14442xk);
    }

    @Override // kotlin.C34i
    @Nullable
    public final Object invoke(@NotNull C32B c32b, @Nullable InterfaceC14442xk<? super App> interfaceC14442xk) {
        return new MultiplayerViewModel$updateViewModelFromStore$app$1(this.$requestResult, interfaceC14442xk).invokeSuspend(C2TX.A00);
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        if (this.label != 0) {
            throw C1Gc.A0k();
        }
        C2g5.A00(obj);
        return ((RequestResult.Success) this.$requestResult).value;
    }
}
