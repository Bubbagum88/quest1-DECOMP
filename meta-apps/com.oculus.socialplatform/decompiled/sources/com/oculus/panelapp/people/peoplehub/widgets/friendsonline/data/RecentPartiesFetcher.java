package com.oculus.panelapp.people.peoplehub.widgets.friendsonline.data;

import com.google.common.collect.ImmutableList;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.people.PreviousPartiesQueryImpl;
import com.oculus.graphql.oculus.people.PreviousPartiesResponse;
import com.oculus.graphql.oculus.people.PreviousPartiesResponseImpl;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass300;
import kotlin.C05Q;
import kotlin.C09002Qw;
import kotlin.C1Ge;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2IN;
import kotlin.C2PO;
import kotlin.C2R2;
import kotlin.C2RQ;
import kotlin.C2UV;
import kotlin.C2y9;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\t\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0017\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\t0\bH\u0086@ø\u0001\u0000¢\u0006\u0002\u0010\nJ\b\u0010\u000b\u001a\u00020\fH\u0002J\u0010\u0010\r\u001a\u00020\f2\u0006\u0010\u000e\u001a\u00020\u000fH\u0002J\u001a\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\t0\b*\n\u0012\u0006\u0012\u0004\u0018\u00010\u00110\bH\u0002R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u0012"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/RecentPartiesFetcher;", "", "graphQLExecutor", "Lcom/oculus/graphql/executor/OCGraphQLExecutor;", "logger", "Lcom/oculus/common/messengervrlogger/MessengerVrLogger;", "(Lcom/oculus/graphql/executor/OCGraphQLExecutor;Lcom/oculus/common/messengervrlogger/MessengerVrLogger;)V", "fetchRecentParties", "", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/PartySession;", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "logFailure", "", "logSuccess", "startTime", "", "extractParties", "Lcom/oculus/graphql/oculus/people/PreviousPartiesResponse$Viewer$User$PreviousParties$Edges;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RecentPartiesFetcher {

    @NotNull
    public final OCGraphQLExecutor graphQLExecutor;

    @NotNull
    public final MessengerVrLogger logger;

    /* JADX INFO: Access modifiers changed from: private */
    public final List<PartySession> extractParties(List<? extends PreviousPartiesResponse.Viewer.User.PreviousParties.Edges> list) {
        List list2;
        PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers previousUsers;
        ImmutableList<? extends PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges> edges;
        String id;
        String profileName;
        C2PO.A0K(list, 0);
        ArrayList<PreviousPartiesResponse.Viewer.User.PreviousParties.Edges> A0m = AnonymousClass001.A0m();
        for (Object obj : list) {
            if (obj != null) {
                A0m.add(obj);
            }
        }
        ArrayList A05 = C2R2.A05(A0m);
        for (PreviousPartiesResponse.Viewer.User.PreviousParties.Edges edges2 : A0m) {
            PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node node = edges2.getNode();
            Long valueOf = node != null ? Long.valueOf(node.getCreatedTime()) : null;
            PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node node2 = edges2.getNode();
            if (node2 == null || (previousUsers = node2.getPreviousUsers()) == null || (edges = previousUsers.getEdges()) == null) {
                list2 = C2RQ.A00;
            } else {
                ArrayList A0m2 = AnonymousClass001.A0m();
                Iterator it = edges.iterator();
                while (it.hasNext()) {
                    Object next = it.next();
                    PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode node3 = ((PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges) next).getNode();
                    if (node3 != null) {
                        boolean isBlockedByViewer = node3.getIsBlockedByViewer();
                        boolean canViewerMessage = node3.getCanViewerMessage();
                        if (!isBlockedByViewer && canViewerMessage && node3.getId() != null && node3.getProfileName() != null) {
                            A0m2.add(next);
                        }
                    }
                }
                list2 = C2R2.A05(A0m2);
                Iterator it2 = A0m2.iterator();
                while (it2.hasNext()) {
                    PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode node4 = ((PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges) it2.next()).getNode();
                    if (node4 == null || (id = node4.getId()) == null || (profileName = node4.getProfileName()) == null) {
                        throw AnonymousClass001.A0M("Required value was null.".toString());
                    }
                    String alias = node4.getAlias();
                    PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode.ProfilePicture profilePicture = node4.getProfilePicture();
                    list2.add(new PartySessionUser(id, profileName, alias, profilePicture != null ? profilePicture.getUri() : null, node4.getCanViewerMessage(), node4.getFollowStatus()));
                }
            }
            A05.add(new PartySession(valueOf, list2));
        }
        return A05;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void logFailure() {
        this.logger.logActionFailure(ActionId.FETCH_OCULUS_RECENT_PARTIES, ClickEventButtonId.NO_BUTTON, SurfaceType.BACKGROUND_FETCHER, "Failed to fetch recent parties");
    }

    public RecentPartiesFetcher(@NotNull OCGraphQLExecutor oCGraphQLExecutor, @NotNull MessengerVrLogger messengerVrLogger) {
        C2PO.A0O(oCGraphQLExecutor, messengerVrLogger);
        this.graphQLExecutor = oCGraphQLExecutor;
        this.logger = messengerVrLogger;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void logSuccess(long startTime) {
        String valueOf = String.valueOf(AnonymousClass001.A07(startTime));
        C1Ge.A15(ActionId.FETCH_OCULUS_RECENT_PARTIES, ClickEventButtonId.NO_BUTTON, this.logger, SurfaceType.BACKGROUND_FETCHER, valueOf);
    }

    @Nullable
    public final Object fetchRecentParties(@NotNull InterfaceC14442xk<? super List<PartySession>> interfaceC14442xk) {
        final AnonymousClass300 A02 = C2y9.A02(interfaceC14442xk);
        C2UV A00 = C2UV.A00();
        final long currentTimeMillis = System.currentTimeMillis();
        this.graphQLExecutor.fetchOculusResponse("getOCRecentParties", C2IN.A00(A00, PreviousPartiesResponseImpl.class, PreviousPartiesQueryImpl.QUERY_NAME), new C05Q<C28d<PreviousPartiesResponse>>() { // from class: com.oculus.panelapp.people.peoplehub.widgets.friendsonline.data.RecentPartiesFetcher$fetchRecentParties$2$1
            @Override // kotlin.C05Q
            public void onFailure(@NotNull Throwable t) {
                C2PO.A0K(t, 0);
                RecentPartiesFetcher.this.logFailure();
                C09002Qw.A00(t, A02);
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<PreviousPartiesResponse> c28d) {
                PreviousPartiesResponse.Viewer viewer;
                PreviousPartiesResponse.Viewer.User user;
                PreviousPartiesResponse.Viewer.User.PreviousParties previousParties;
                ImmutableList<? extends PreviousPartiesResponse.Viewer.User.PreviousParties.Edges> edges;
                RecentPartiesFetcher recentPartiesFetcher = RecentPartiesFetcher.this;
                long j = currentTimeMillis;
                if (c28d == null) {
                    recentPartiesFetcher.logSuccess(j);
                    C09002Qw.A00(AnonymousClass001.A0N("getOCRecentParties returned null result"), A02);
                } else {
                    recentPartiesFetcher.logSuccess(j);
                    PreviousPartiesResponse previousPartiesResponse = (PreviousPartiesResponse) ((C28t) c28d).A00;
                    A02.resumeWith((previousPartiesResponse == null || (viewer = previousPartiesResponse.getViewer()) == null || (user = viewer.getUser()) == null || (previousParties = user.getPreviousParties()) == null || (edges = previousParties.getEdges()) == null) ? C2RQ.A00 : RecentPartiesFetcher.this.extractParties(edges));
                }
            }
        });
        return A02.A0B();
    }
}
