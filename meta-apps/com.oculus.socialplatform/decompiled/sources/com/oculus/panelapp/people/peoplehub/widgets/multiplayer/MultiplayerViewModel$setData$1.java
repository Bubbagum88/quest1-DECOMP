package com.oculus.panelapp.people.peoplehub.widgets.multiplayer;

import com.oculus.panelapp.people.data.RequestResult;
import com.oculus.panelapp.people.peoplehub.ui.data.App;
import kotlin.AbstractC14562xz;
import kotlin.C1Gc;
import kotlin.C2TX;
import kotlin.C2X1;
import kotlin.C2g5;
import kotlin.C34i;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0010\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u00012\u000e\u0010\u0002\u001a\n\u0012\u0004\u0012\u00020\u0004\u0018\u00010\u0003H\u008a@"}, d2 = {"<anonymous>", "", "requestResult", "Lcom/oculus/panelapp/people/data/RequestResult;", "Lcom/oculus/panelapp/people/peoplehub/ui/data/App;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.panelapp.people.peoplehub.widgets.multiplayer.MultiplayerViewModel$setData$1", f = "MultiplayerViewModel.kt", i = {}, l = {59}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class MultiplayerViewModel$setData$1 extends AbstractC14562xz implements C34i<RequestResult<? extends App>, InterfaceC14442xk<? super C2TX>, Object> {
    public /* synthetic */ Object L$0;
    public int label;
    public final /* synthetic */ MultiplayerViewModel this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public MultiplayerViewModel$setData$1(MultiplayerViewModel multiplayerViewModel, InterfaceC14442xk<? super MultiplayerViewModel$setData$1> interfaceC14442xk) {
        super(2, interfaceC14442xk);
        this.this$0 = multiplayerViewModel;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        MultiplayerViewModel$setData$1 multiplayerViewModel$setData$1 = new MultiplayerViewModel$setData$1(this.this$0, interfaceC14442xk);
        multiplayerViewModel$setData$1.L$0 = obj;
        return multiplayerViewModel$setData$1;
    }

    @Nullable
    /* renamed from: invoke, reason: avoid collision after fix types in other method */
    public final Object invoke2(@Nullable RequestResult<App> requestResult, @Nullable InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return ((MultiplayerViewModel$setData$1) create(requestResult, interfaceC14442xk)).invokeSuspend(C2TX.A00);
    }

    @Override // kotlin.C34i
    public /* bridge */ /* synthetic */ Object invoke(RequestResult<? extends App> requestResult, InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return invoke2((RequestResult<App>) requestResult, interfaceC14442xk);
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        Object updateViewModelFromStore;
        C2X1 c2x1 = C2X1.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C2g5.A00(obj);
            RequestResult requestResult = (RequestResult) this.L$0;
            MultiplayerViewModel multiplayerViewModel = this.this$0;
            this.label = 1;
            updateViewModelFromStore = multiplayerViewModel.updateViewModelFromStore(requestResult, this);
            if (updateViewModelFromStore == c2x1) {
                return c2x1;
            }
        } else {
            if (i != 1) {
                throw C1Gc.A0k();
            }
            C2g5.A00(obj);
        }
        return C2TX.A00;
    }
}
