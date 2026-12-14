package com.oculus.panelapp.people.peoplehub.widgets.friendsonline.data;

import com.facebook.infer.annotation.SuppressLint;
import com.oculus.panelapp.people.coroutines.DispatchersProvider;
import com.oculus.panelapp.people.data.RequestResult;
import java.util.List;
import kotlin.AnonymousClass307;
import kotlin.AnonymousClass308;
import kotlin.AnonymousClass321;
import kotlin.C14742yS;
import kotlin.C15352zT;
import kotlin.C157530j;
import kotlin.C162632l;
import kotlin.C2PO;
import kotlin.C30O;
import kotlin.C32B;
import kotlin.InterfaceC160931r;
import kotlin.InterfaceC162532i;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000@\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0006\u0010\u0010\u001a\u00020\u0011J\b\u0010\u0012\u001a\u00020\u0011H\u0007J\u001a\u0010\u0013\u001a\u0016\u0012\u0012\u0012\u0010\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u000b0\n\u0018\u00010\t0\u0014R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0005\u001a\u0004\u0018\u00010\u0006X\u0082\u000e¢\u0006\u0002\n\u0000R\"\u0010\u0007\u001a\u0016\u0012\u0012\u0012\u0010\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u000b0\n\u0018\u00010\t0\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\f\u001a\u00020\r¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000f¨\u0006\u0015"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/RecentPartiesRepository;", "", "fetcher", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/RecentPartiesFetcher;", "(Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/RecentPartiesFetcher;)V", "pendingJob", "Lkotlinx/coroutines/Job;", "recentSessionsFlow", "Lkotlinx/coroutines/flow/MutableStateFlow;", "Lcom/oculus/panelapp/people/data/RequestResult;", "", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/PartySession;", "scope", "Lkotlinx/coroutines/CoroutineScope;", "getScope", "()Lkotlinx/coroutines/CoroutineScope;", "clear", "", "load", "observeRecentSessions", "Lkotlinx/coroutines/flow/Flow;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RecentPartiesRepository {

    @NotNull
    public final RecentPartiesFetcher fetcher;

    @Nullable
    public C30O pendingJob;

    @NotNull
    public final InterfaceC162532i<RequestResult<List<PartySession>>> recentSessionsFlow;

    @NotNull
    public final C32B scope;

    public RecentPartiesRepository(@NotNull RecentPartiesFetcher recentPartiesFetcher) {
        C2PO.A0K(recentPartiesFetcher, 1);
        this.fetcher = recentPartiesFetcher;
        this.scope = C157530j.A01(DispatchersProvider.INSTANCE.getIO());
        this.recentSessionsFlow = new C162632l(AnonymousClass321.A00);
    }

    public final void clear() {
        C30O c30o = this.pendingJob;
        if (c30o != null) {
            c30o.A1h(null);
        }
    }

    @NotNull
    public final C32B getScope() {
        return this.scope;
    }

    @SuppressLint({"CatchGeneralException"})
    public final void load() {
        C30O c30o = this.pendingJob;
        if (c30o == null || !c30o.A5B()) {
            C162632l c162632l = (C162632l) this.recentSessionsFlow;
            C15352zT c15352zT = AnonymousClass321.A00;
            Object obj = c162632l._state;
            if (obj != c15352zT && obj != null) {
                Object obj2 = ((C162632l) this.recentSessionsFlow)._state;
                if (obj2 == c15352zT) {
                    obj2 = null;
                }
                if (obj2 instanceof RequestResult.Success) {
                    return;
                }
            }
            C32B c32b = this.scope;
            this.pendingJob = AnonymousClass307.A01(C14742yS.A00, new RecentPartiesRepository$load$1(this, null), c32b, AnonymousClass308.DEFAULT);
        }
    }

    @NotNull
    public final InterfaceC160931r<RequestResult<List<PartySession>>> observeRecentSessions() {
        return this.recentSessionsFlow;
    }
}
