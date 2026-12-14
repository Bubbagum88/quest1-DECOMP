package com.oculus.panelapp.people.recentlymet;

import com.oculus.panelapp.people.data.RequestResult;
import com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetUIState;
import com.oculus.panelapp.people.recentlymet.data.model.RecentlyPlayedWithGroup;
import com.oculus.panelapp.people.views.PeopleViewType;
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

@Metadata(d1 = {"\u0000\u0014\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u00012\u0014\u0010\u0002\u001a\u0010\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00050\u0004\u0018\u00010\u0003H\u008a@"}, d2 = {"<anonymous>", "", "result", "Lcom/oculus/panelapp/people/data/RequestResult;", "", "Lcom/oculus/panelapp/people/recentlymet/data/model/RecentlyPlayedWithGroup;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.panelapp.people.recentlymet.RecentlyMetViewModel$start$2", f = "RecentlyMetViewModel.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class RecentlyMetViewModel$start$2 extends AbstractC14562xz implements C34i<RequestResult<? extends List<? extends RecentlyPlayedWithGroup>>, InterfaceC14442xk<? super C2TX>, Object> {
    public /* synthetic */ Object L$0;
    public int label;
    public final /* synthetic */ RecentlyMetViewModel this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public RecentlyMetViewModel$start$2(RecentlyMetViewModel recentlyMetViewModel, InterfaceC14442xk<? super RecentlyMetViewModel$start$2> interfaceC14442xk) {
        super(2, interfaceC14442xk);
        this.this$0 = recentlyMetViewModel;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        RecentlyMetViewModel$start$2 recentlyMetViewModel$start$2 = new RecentlyMetViewModel$start$2(this.this$0, interfaceC14442xk);
        recentlyMetViewModel$start$2.L$0 = obj;
        return recentlyMetViewModel$start$2;
    }

    @Nullable
    /* renamed from: invoke, reason: avoid collision after fix types in other method */
    public final Object invoke2(@Nullable RequestResult<? extends List<RecentlyPlayedWithGroup>> requestResult, @Nullable InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return ((RecentlyMetViewModel$start$2) create(requestResult, interfaceC14442xk)).invokeSuspend(C2TX.A00);
    }

    @Override // kotlin.C34i
    public /* bridge */ /* synthetic */ Object invoke(RequestResult<? extends List<? extends RecentlyPlayedWithGroup>> requestResult, InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return invoke2((RequestResult<? extends List<RecentlyPlayedWithGroup>>) requestResult, interfaceC14442xk);
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        if (this.label != 0) {
            throw C1Gc.A0k();
        }
        C2g5.A00(obj);
        RequestResult<? extends List<RecentlyPlayedWithGroup>> requestResult = (RequestResult) this.L$0;
        RecentlyMetViewModel recentlyMetViewModel = this.this$0;
        recentlyMetViewModel.cachedResult = requestResult;
        if (requestResult != null) {
            if (requestResult instanceof RequestResult.Success) {
                RequestResult.Success success = (RequestResult.Success) requestResult;
                recentlyMetViewModel._recentlyMetData.A0B(new RecentlyMetUIState.Success(recentlyMetViewModel.adapterItemFactory.createGroups((List) success.value, recentlyMetViewModel.groupsFollowed), ((List) success.value).isEmpty()));
            } else if (requestResult instanceof RequestResult.Error) {
                recentlyMetViewModel.logger.logImpressionFailure(PeopleViewType.RECENTLY_MET.getLoggingSurfaceType(), RecentlyMetViewModel.ERROR_MESSAGE);
                recentlyMetViewModel._recentlyMetData.A0B(new RecentlyMetUIState.Error(((RequestResult.Error) requestResult).error.getMessage()));
            } else if (requestResult instanceof RequestResult.Loading) {
                recentlyMetViewModel._recentlyMetData.A0B(RecentlyMetUIState.Loading.INSTANCE);
            }
        }
        return C2TX.A00;
    }
}
