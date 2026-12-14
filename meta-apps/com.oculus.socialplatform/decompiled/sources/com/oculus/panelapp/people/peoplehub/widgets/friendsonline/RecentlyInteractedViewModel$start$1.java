package com.oculus.panelapp.people.peoplehub.widgets.friendsonline;

import com.oculus.panelapp.people.coroutines.DispatchersProvider;
import com.oculus.panelapp.people.data.RequestResult;
import com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedUIState;
import com.oculus.panelapp.people.peoplehub.widgets.friendsonline.data.PartySession;
import java.util.List;
import kotlin.AbstractC14562xz;
import kotlin.AbstractC15032yw;
import kotlin.AnonymousClass307;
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

@Metadata(d1 = {"\u0000\u0014\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u00012\u0014\u0010\u0002\u001a\u0010\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00050\u0004\u0018\u00010\u0003H\u008a@"}, d2 = {"<anonymous>", "", "result", "Lcom/oculus/panelapp/people/data/RequestResult;", "", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/PartySession;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedViewModel$start$1", f = "RecentlyInteractedViewModel.kt", i = {}, l = {45}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class RecentlyInteractedViewModel$start$1 extends AbstractC14562xz implements C34i<RequestResult<? extends List<? extends PartySession>>, InterfaceC14442xk<? super C2TX>, Object> {
    public /* synthetic */ Object L$0;
    public int label;
    public final /* synthetic */ RecentlyInteractedViewModel this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public RecentlyInteractedViewModel$start$1(RecentlyInteractedViewModel recentlyInteractedViewModel, InterfaceC14442xk<? super RecentlyInteractedViewModel$start$1> interfaceC14442xk) {
        super(2, interfaceC14442xk);
        this.this$0 = recentlyInteractedViewModel;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        RecentlyInteractedViewModel$start$1 recentlyInteractedViewModel$start$1 = new RecentlyInteractedViewModel$start$1(this.this$0, interfaceC14442xk);
        recentlyInteractedViewModel$start$1.L$0 = obj;
        return recentlyInteractedViewModel$start$1;
    }

    @Nullable
    /* renamed from: invoke, reason: avoid collision after fix types in other method */
    public final Object invoke2(@Nullable RequestResult<? extends List<PartySession>> requestResult, @Nullable InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return ((RecentlyInteractedViewModel$start$1) create(requestResult, interfaceC14442xk)).invokeSuspend(C2TX.A00);
    }

    @Override // kotlin.C34i
    public /* bridge */ /* synthetic */ Object invoke(RequestResult<? extends List<? extends PartySession>> requestResult, InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return invoke2((RequestResult<? extends List<PartySession>>) requestResult, interfaceC14442xk);
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        C2X1 c2x1 = C2X1.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C2g5.A00(obj);
            RequestResult requestResult = (RequestResult) this.L$0;
            if (!(requestResult instanceof RequestResult.Success)) {
                this.this$0._uiState.A0B(RecentlyInteractedUIState.Empty.INSTANCE);
                return C2TX.A00;
            }
            AbstractC15032yw io2 = DispatchersProvider.INSTANCE.getIO();
            RecentlyInteractedViewModel$start$1$state$1 recentlyInteractedViewModel$start$1$state$1 = new RecentlyInteractedViewModel$start$1$state$1(this.this$0, requestResult, null);
            this.label = 1;
            obj = AnonymousClass307.A00(this, io2, recentlyInteractedViewModel$start$1$state$1);
            if (obj == c2x1) {
                return c2x1;
            }
        } else {
            if (i != 1) {
                throw C1Gc.A0k();
            }
            C2g5.A00(obj);
        }
        this.this$0._uiState.A0B(obj);
        return C2TX.A00;
    }
}
