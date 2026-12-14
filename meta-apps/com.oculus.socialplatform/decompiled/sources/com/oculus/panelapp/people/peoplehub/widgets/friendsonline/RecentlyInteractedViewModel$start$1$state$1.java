package com.oculus.panelapp.people.peoplehub.widgets.friendsonline;

import com.oculus.panelapp.people.data.RequestResult;
import com.oculus.panelapp.people.peoplehub.widgets.friendsonline.data.PartySession;
import java.util.List;
import kotlin.AbstractC14562xz;
import kotlin.C1Gc;
import kotlin.C2TX;
import kotlin.C2X1;
import kotlin.C2g5;
import kotlin.C32B;
import kotlin.C34i;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedUIState;", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedViewModel$start$1$state$1", f = "RecentlyInteractedViewModel.kt", i = {}, l = {45}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class RecentlyInteractedViewModel$start$1$state$1 extends AbstractC14562xz implements C34i<C32B, InterfaceC14442xk<? super RecentlyInteractedUIState>, Object> {
    public final /* synthetic */ RequestResult<List<PartySession>> $result;
    public int label;
    public final /* synthetic */ RecentlyInteractedViewModel this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public RecentlyInteractedViewModel$start$1$state$1(RecentlyInteractedViewModel recentlyInteractedViewModel, RequestResult<? extends List<PartySession>> requestResult, InterfaceC14442xk<? super RecentlyInteractedViewModel$start$1$state$1> interfaceC14442xk) {
        super(2, interfaceC14442xk);
        this.this$0 = recentlyInteractedViewModel;
        this.$result = requestResult;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        return new RecentlyInteractedViewModel$start$1$state$1(this.this$0, this.$result, interfaceC14442xk);
    }

    @Override // kotlin.C34i
    @Nullable
    public final Object invoke(@NotNull C32B c32b, @Nullable InterfaceC14442xk<? super RecentlyInteractedUIState> interfaceC14442xk) {
        return ((RecentlyInteractedViewModel$start$1$state$1) create(c32b, interfaceC14442xk)).invokeSuspend(C2TX.A00);
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        C2X1 c2x1 = C2X1.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C2g5.A00(obj);
            RecentlyInteractedViewModel recentlyInteractedViewModel = this.this$0;
            List list = (List) ((RequestResult.Success) this.$result).value;
            this.label = 1;
            obj = recentlyInteractedViewModel.createUiState(list, this);
            if (obj == c2x1) {
                return c2x1;
            }
        } else {
            if (i != 1) {
                throw C1Gc.A0k();
            }
            C2g5.A00(obj);
        }
        return obj;
    }
}
