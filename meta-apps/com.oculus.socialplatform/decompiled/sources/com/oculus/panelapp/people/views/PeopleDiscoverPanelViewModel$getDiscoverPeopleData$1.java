package com.oculus.panelapp.people.views;

import android.util.Log;
import com.oculus.graphql.oculus.enums.GraphQLFXIdentityType;
import com.oculus.panelapp.people.data.RequestResult;
import java.util.List;
import kotlin.AbstractC14562xz;
import kotlin.C1Gc;
import kotlin.C2TX;
import kotlin.C2g5;
import kotlin.C34i;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0014\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u00012\u0012\u0010\u0002\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00050\u00040\u0003H\u008a@"}, d2 = {"<anonymous>", "", "result", "Lcom/oculus/panelapp/people/data/RequestResult;", "", "Lcom/oculus/graphql/oculus/enums/GraphQLFXIdentityType;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.panelapp.people.views.PeopleDiscoverPanelViewModel$getDiscoverPeopleData$1", f = "PeopleDiscoverPanelViewModel.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class PeopleDiscoverPanelViewModel$getDiscoverPeopleData$1 extends AbstractC14562xz implements C34i<RequestResult<? extends List<? extends GraphQLFXIdentityType>>, InterfaceC14442xk<? super C2TX>, Object> {
    public /* synthetic */ Object L$0;
    public int label;
    public final /* synthetic */ PeopleDiscoverPanelViewModel this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PeopleDiscoverPanelViewModel$getDiscoverPeopleData$1(PeopleDiscoverPanelViewModel peopleDiscoverPanelViewModel, InterfaceC14442xk<? super PeopleDiscoverPanelViewModel$getDiscoverPeopleData$1> interfaceC14442xk) {
        super(2, interfaceC14442xk);
        this.this$0 = peopleDiscoverPanelViewModel;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        PeopleDiscoverPanelViewModel$getDiscoverPeopleData$1 peopleDiscoverPanelViewModel$getDiscoverPeopleData$1 = new PeopleDiscoverPanelViewModel$getDiscoverPeopleData$1(this.this$0, interfaceC14442xk);
        peopleDiscoverPanelViewModel$getDiscoverPeopleData$1.L$0 = obj;
        return peopleDiscoverPanelViewModel$getDiscoverPeopleData$1;
    }

    @Override // kotlin.C34i
    @Nullable
    public final Object invoke(@NotNull RequestResult<? extends List<? extends GraphQLFXIdentityType>> requestResult, @Nullable InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return ((PeopleDiscoverPanelViewModel$getDiscoverPeopleData$1) create(requestResult, interfaceC14442xk)).invokeSuspend(C2TX.A00);
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        if (this.label != 0) {
            throw C1Gc.A0k();
        }
        C2g5.A00(obj);
        RequestResult requestResult = (RequestResult) this.L$0;
        if (requestResult instanceof RequestResult.Success) {
            this.this$0._linkedIdentities.A0A(((RequestResult.Success) requestResult).value);
        } else if (requestResult instanceof RequestResult.Error) {
            Log.e(PeopleDiscoverPanelViewModel.TAG, "Error fetching linked accounts", ((RequestResult.Error) requestResult).error);
        }
        return C2TX.A00;
    }
}
