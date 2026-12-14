package com.oculus.panelapp.people.peoplehub.widgets.friendsonline.data;

import com.oculus.panelapp.people.data.RequestResult;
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

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.panelapp.people.peoplehub.widgets.friendsonline.data.RecentPartiesRepository$load$1", f = "RecentPartiesRepository.kt", i = {}, l = {34}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class RecentPartiesRepository$load$1 extends AbstractC14562xz implements C34i<C32B, InterfaceC14442xk<? super C2TX>, Object> {
    public int label;
    public final /* synthetic */ RecentPartiesRepository this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public RecentPartiesRepository$load$1(RecentPartiesRepository recentPartiesRepository, InterfaceC14442xk<? super RecentPartiesRepository$load$1> interfaceC14442xk) {
        super(2, interfaceC14442xk);
        this.this$0 = recentPartiesRepository;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        return new RecentPartiesRepository$load$1(this.this$0, interfaceC14442xk);
    }

    @Override // kotlin.C34i
    @Nullable
    public final Object invoke(@NotNull C32B c32b, @Nullable InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return new RecentPartiesRepository$load$1(this.this$0, interfaceC14442xk).invokeSuspend(C2TX.A00);
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        C2X1 c2x1 = C2X1.COROUTINE_SUSPENDED;
        int i = this.label;
        try {
            if (i == 0) {
                C2g5.A00(obj);
                RecentPartiesFetcher recentPartiesFetcher = this.this$0.fetcher;
                this.label = 1;
                obj = recentPartiesFetcher.fetchRecentParties(this);
                if (obj == c2x1) {
                    return c2x1;
                }
            } else {
                if (i != 1) {
                    throw C1Gc.A0k();
                }
                C2g5.A00(obj);
            }
            this.this$0.recentSessionsFlow.A96(new RequestResult.Success((List) obj));
        } catch (Exception e) {
            this.this$0.recentSessionsFlow.A96(new RequestResult.Error(e));
        }
        return C2TX.A00;
    }
}
