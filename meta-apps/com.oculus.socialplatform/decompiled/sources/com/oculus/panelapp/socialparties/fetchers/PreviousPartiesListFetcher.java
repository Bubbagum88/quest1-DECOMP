package com.oculus.panelapp.socialparties.fetchers;

import android.util.Log;
import com.google.common.collect.ImmutableList;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesQueryImpl;
import com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse;
import com.oculus.panelapp.socialparties.views.PartiesListDataObserver;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C0ON;
import kotlin.C0rC;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2CT;
import kotlin.C2PO;
import kotlin.C2RQ;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000H\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0006\u0010\u001a\u001a\u00020\u001bJ\u0006\u0010\u001c\u001a\u00020\u001bR\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u001c\u0010\u000b\u001a\u0004\u0018\u00010\fX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\r\u0010\u000e\"\u0004\b\u000f\u0010\u0010R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u001e\u0010\u0013\u001a\u00020\u00122\u0006\u0010\u0011\u001a\u00020\u0012@BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u0014R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R*\u0010\u0017\u001a\b\u0012\u0004\u0012\u00020\u00160\u00152\f\u0010\u0011\u001a\b\u0012\u0004\u0012\u00020\u00160\u0015@BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\b\u0018\u0010\u0019¨\u0006\u001d"}, d2 = {"Lcom/oculus/panelapp/socialparties/fetchers/PreviousPartiesListFetcher;", "", "graphQLExecutor", "Lcom/oculus/graphql/executor/GraphQLExecutor;", "logger", "Lcom/oculus/common/messengervrlogger/MessengerVrLogger;", "(Lcom/oculus/graphql/executor/GraphQLExecutor;Lcom/oculus/common/messengervrlogger/MessengerVrLogger;)V", "TAG", "", "clock", "Lcom/facebook/common/time/Clock;", "dataObserver", "Lcom/oculus/panelapp/socialparties/views/PartiesListDataObserver;", "getDataObserver", "()Lcom/oculus/panelapp/socialparties/views/PartiesListDataObserver;", "setDataObserver", "(Lcom/oculus/panelapp/socialparties/views/PartiesListDataObserver;)V", "<set-?>", "", "isErrored", "()Z", "", "Lcom/oculus/graphql/oculus/parties/SocialPartiesPreviousPartiesResponse$Viewer$User$PreviousParties$Edges$Node;", "previousParties", "getPreviousParties", "()Ljava/util/List;", "destroy", "", "fetchPreviousParties", "arvr.apps.SystemUX.PanelApps.SocialParties.socialparties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PreviousPartiesListFetcher {

    @NotNull
    public final String TAG;

    @NotNull
    public final C0ON clock;

    @Nullable
    public PartiesListDataObserver dataObserver;

    @NotNull
    public final GraphQLExecutor graphQLExecutor;
    public boolean isErrored;

    @NotNull
    public final MessengerVrLogger logger;

    @NotNull
    public List<? extends SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node> previousParties;

    public final void destroy() {
        this.dataObserver = null;
    }

    public final void fetchPreviousParties() {
        C2CT<SocialPartiesPreviousPartiesResponse> build = new SocialPartiesPreviousPartiesQueryImpl.Builder().build();
        C2PO.A0E(build);
        final long now = this.clock.now();
        this.graphQLExecutor.fetchOculusResponse("fetchPreviousParties", build, new C05Q<C28d<SocialPartiesPreviousPartiesResponse>>() { // from class: com.oculus.panelapp.socialparties.fetchers.PreviousPartiesListFetcher$fetchPreviousParties$1
            @Override // kotlin.C05Q
            public void onFailure(@NotNull Throwable t) {
                C2PO.A0K(t, 0);
                PreviousPartiesListFetcher previousPartiesListFetcher = PreviousPartiesListFetcher.this;
                previousPartiesListFetcher.isErrored = true;
                HashMap A0p = AnonymousClass001.A0p();
                A0p.put(LoggingConstants.TIME_TO_COMPLETE_MS, String.valueOf(previousPartiesListFetcher.clock.now() - now));
                PreviousPartiesListFetcher.this.logger.logActionFailure(ActionId.FETCH_PREVIOUS_PARTIES, ClickEventButtonId.NO_BUTTON, SurfaceType.BACKGROUND_FETCHER, t, A0p);
                Log.e(PreviousPartiesListFetcher.this.TAG, "Failed to fetch previous parties list.");
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<SocialPartiesPreviousPartiesResponse> c28d) {
                List<? extends SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node> list;
                SocialPartiesPreviousPartiesResponse.Viewer viewer;
                SocialPartiesPreviousPartiesResponse.Viewer.User user;
                SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties previousParties;
                ImmutableList<? extends SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges> edges;
                SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node node;
                PreviousPartiesListFetcher previousPartiesListFetcher = PreviousPartiesListFetcher.this;
                previousPartiesListFetcher.isErrored = false;
                previousPartiesListFetcher.logger.logActionSuccess(ActionId.FETCH_PREVIOUS_PARTIES, ClickEventButtonId.NO_BUTTON, SurfaceType.BACKGROUND_FETCHER, LoggingConstants.TIME_TO_COMPLETE_MS, String.valueOf(previousPartiesListFetcher.clock.now() - now));
                if (c28d == null) {
                    Log.e(PreviousPartiesListFetcher.this.TAG, "Query returned null result.");
                    return;
                }
                PreviousPartiesListFetcher previousPartiesListFetcher2 = PreviousPartiesListFetcher.this;
                SocialPartiesPreviousPartiesResponse socialPartiesPreviousPartiesResponse = (SocialPartiesPreviousPartiesResponse) ((C28t) c28d).A00;
                if (socialPartiesPreviousPartiesResponse == null || (viewer = socialPartiesPreviousPartiesResponse.getViewer()) == null || (user = viewer.getUser()) == null || (previousParties = user.getPreviousParties()) == null || (edges = previousParties.getEdges()) == null) {
                    list = C2RQ.A00;
                } else {
                    list = AnonymousClass001.A0m();
                    Iterator it = edges.iterator();
                    while (it.hasNext()) {
                        SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges edges2 = (SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges) it.next();
                        if (edges2 != null && (node = edges2.getNode()) != null) {
                            list.add(node);
                        }
                    }
                }
                previousPartiesListFetcher2.previousParties = list;
                PartiesListDataObserver partiesListDataObserver = PreviousPartiesListFetcher.this.dataObserver;
                if (partiesListDataObserver != null) {
                    partiesListDataObserver.onPartiesListUpdated();
                }
            }
        });
    }

    @Nullable
    public final PartiesListDataObserver getDataObserver() {
        return this.dataObserver;
    }

    @NotNull
    public final List<SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node> getPreviousParties() {
        return this.previousParties;
    }

    /* renamed from: isErrored, reason: from getter */
    public final boolean getIsErrored() {
        return this.isErrored;
    }

    public final void setDataObserver(@Nullable PartiesListDataObserver partiesListDataObserver) {
        this.dataObserver = partiesListDataObserver;
    }

    public PreviousPartiesListFetcher(@NotNull GraphQLExecutor graphQLExecutor, @NotNull MessengerVrLogger messengerVrLogger) {
        C2PO.A0O(graphQLExecutor, messengerVrLogger);
        this.graphQLExecutor = graphQLExecutor;
        this.logger = messengerVrLogger;
        this.TAG = C2PO.A07(PreviousPartiesListFetcher.class);
        this.clock = new C0rC();
        this.previousParties = C2RQ.A00;
    }
}
