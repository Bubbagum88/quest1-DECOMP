package com.oculus.panelapp.people.recentlymet.data;

import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.fetchers.models.FriendRequestSource;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.facebook.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryImpl;
import com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;
import com.oculus.horizoncontent.social.SocialUserProfileType;
import com.oculus.panelapp.people.recentlymet.data.IRecentlyPlayedWithGroupsDataSource;
import com.oculus.panelapp.people.recentlymet.data.model.Application;
import com.oculus.panelapp.people.recentlymet.data.model.RecentlyPlayedWithGroup;
import java.util.ArrayList;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C07961lJ;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C28d;
import kotlin.C2PO;
import kotlin.C2QE;
import kotlin.C2RQ;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000Z\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \u001c2\u00020\u0001:\u0001\u001cB\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u001c\u0010\n\u001a\u0004\u0018\u00010\u000b2\u0010\u0010\f\u001a\f\u0012\u0006\b\u0001\u0012\u00020\r\u0018\u00010\bH\u0002J \u0010\u000e\u001a\b\u0012\u0004\u0012\u00020\u000f0\b2\u0010\u0010\u0010\u001a\f\u0012\u0006\b\u0001\u0012\u00020\u0011\u0018\u00010\bH\u0002J\u001a\u0010\u0012\u001a\u00020\u00132\b\u0010\u0014\u001a\u0004\u0018\u00010\u00152\u0006\u0010\u0016\u001a\u00020\u0017H\u0016J\u001a\u0010\u0018\u001a\u00020\u00132\u0010\u0010\u0019\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u001b\u0018\u00010\u001aH\u0002R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\t0\bX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u001d"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/data/RecentlyMetGroupsFetcher;", "Lcom/oculus/panelapp/people/recentlymet/data/IRecentlyPlayedWithGroupsDataSource;", "graphQLExecutor", "Lcom/oculus/graphql/executor/OCGraphQLExecutor;", "logger", "Lcom/oculus/common/messengervrlogger/MessengerVrLogger;", "(Lcom/oculus/graphql/executor/OCGraphQLExecutor;Lcom/oculus/common/messengervrlogger/MessengerVrLogger;)V", "recentlyPlayedWithGroups", "", "Lcom/oculus/panelapp/people/recentlymet/data/model/RecentlyPlayedWithGroup;", "getApp", "Lcom/oculus/panelapp/people/recentlymet/data/model/Application;", "appResponseEdges", "Lcom/oculus/graphql/oculus/people/RecentlyMetGroupsQueryResponse$Viewer$RecentlyMetGroups$Edges$Node$ApplicationGroup$FullApplications$FullApplicationsEdges;", "getSocialUsers", "Lcom/oculus/common/socialtablet/fetchers/models/StrangerSocialUser;", "peers", "Lcom/oculus/graphql/oculus/people/RecentlyMetGroupsQueryResponse$Viewer$RecentlyMetGroups$Edges$Node$Peers;", "loadRecentlyPlayedWithGroups", "", "appId", "", "callback", "Lcom/oculus/panelapp/people/recentlymet/data/IRecentlyPlayedWithGroupsDataSource$RecentlyPlayedWithGroupsCallback;", "setRecentlyMetGroups", "result", "Lcom/facebook/graphql/query/interfaces/IGraphQLResult;", "Lcom/oculus/graphql/oculus/people/RecentlyMetGroupsQueryResponse;", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RecentlyMetGroupsFetcher implements IRecentlyPlayedWithGroupsDataSource {

    @NotNull
    public static final String ERROR_MESSAGE = "Failed to fetch Recently Met Groups";

    @NotNull
    public final OCGraphQLExecutor graphQLExecutor;

    @NotNull
    public final MessengerVrLogger logger;

    @NotNull
    public List<RecentlyPlayedWithGroup> recentlyPlayedWithGroups;

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @NotNull
    public static final FriendRequestSource FRIEND_REQUEST_SOURCE = FriendRequestSource.RECENTLY_MET_BLENDED_PEOPLE_TAB;
    public static final String TAG = LoggingUtil.tag(RecentlyMetGroupsFetcher.class);

    @Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000R\u0011\u0010\u0005\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0016\u0010\t\u001a\n \n*\u0004\u0018\u00010\u00040\u0004X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000b"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/data/RecentlyMetGroupsFetcher$Companion;", "", "()V", "ERROR_MESSAGE", "", "FRIEND_REQUEST_SOURCE", "Lcom/oculus/common/socialtablet/fetchers/models/FriendRequestSource;", "getFRIEND_REQUEST_SOURCE", "()Lcom/oculus/common/socialtablet/fetchers/models/FriendRequestSource;", "TAG", "kotlin.jvm.PlatformType", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        @NotNull
        public final FriendRequestSource getFRIEND_REQUEST_SOURCE() {
            return RecentlyMetGroupsFetcher.FRIEND_REQUEST_SOURCE;
        }

        public /* synthetic */ Companion(C07961lJ c07961lJ) {
        }

        public Companion() {
        }
    }

    private final Application getApp(List<? extends RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges> appResponseEdges) {
        RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges fullApplicationsEdges;
        RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges.FullApplicationsEdgesNode node;
        if (appResponseEdges == null || (fullApplicationsEdges = (RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges) C2QE.A00(appResponseEdges)) == null || (node = fullApplicationsEdges.getNode()) == null) {
            return null;
        }
        String id = node.getId();
        String displayName = node.getDisplayName();
        RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges.FullApplicationsEdgesNode.IconImage iconImage = node.getIconImage();
        String uri = iconImage != null ? iconImage.getUri() : null;
        if (id == null || displayName == null || uri == null) {
            return null;
        }
        return new Application(id, displayName, uri);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0055  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0076  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void setRecentlyMetGroups(kotlin.C28d<com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse> r13) {
        /*
            r12 = this;
            r5 = 0
            if (r13 == 0) goto L7b
            X.28t r13 = (kotlin.C28t) r13
            T r0 = r13.A00
            com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse r0 = (com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse) r0
            if (r0 == 0) goto L7b
            com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse$Viewer r0 = r0.getViewer()
            if (r0 == 0) goto L7b
            com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse$Viewer$RecentlyMetGroups r0 = r0.getRecentlyMetGroups()
            if (r0 == 0) goto L7b
            com.google.common.collect.ImmutableList r0 = r0.getEdges()
            if (r0 == 0) goto L7b
            java.util.ArrayList r2 = kotlin.AnonymousClass001.A0m()
            java.util.Iterator r4 = r0.iterator()
        L25:
            boolean r0 = r4.hasNext()
            if (r0 == 0) goto L7d
            java.lang.Object r0 = r4.next()
            com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse$Viewer$RecentlyMetGroups$Edges r0 = (com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges) r0
            com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse$Viewer$RecentlyMetGroups$Edges$Node r3 = r0.getNode()
            if (r3 == 0) goto L78
            long r0 = r3.getLastEncounterTimeBucket()
            java.lang.Long r1 = java.lang.Long.valueOf(r0)
            com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse$Viewer$RecentlyMetGroups$Edges$Node$ApplicationGroup r0 = r3.getApplicationGroup()
            if (r0 == 0) goto L79
            com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse$Viewer$RecentlyMetGroups$Edges$Node$ApplicationGroup$FullApplications r0 = r0.getFullApplications()
            if (r0 == 0) goto L79
            com.google.common.collect.ImmutableList r0 = r0.getEdges()
        L4f:
            com.oculus.panelapp.people.recentlymet.data.model.Application r8 = r12.getApp(r0)
            if (r3 == 0) goto L76
            com.google.common.collect.ImmutableList r0 = r3.getPeers()
        L59:
            java.util.List r7 = r12.getSocialUsers(r0)
            if (r8 == 0) goto L25
            if (r1 == 0) goto L25
            boolean r0 = kotlin.C1Gf.A0i(r7)
            if (r0 == 0) goto L25
            long r10 = r1.longValue()
            java.lang.String r9 = ""
            com.oculus.panelapp.people.recentlymet.data.model.RecentlyPlayedWithGroup r6 = new com.oculus.panelapp.people.recentlymet.data.model.RecentlyPlayedWithGroup
            r6.<init>(r7, r8, r9, r10)
            r2.add(r6)
            goto L25
        L76:
            r0 = r5
            goto L59
        L78:
            r1 = r5
        L79:
            r0 = r5
            goto L4f
        L7b:
            X.2RQ r2 = kotlin.C2RQ.A00
        L7d:
            r12.recentlyPlayedWithGroups = r2
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.recentlymet.data.RecentlyMetGroupsFetcher.setRecentlyMetGroups(X.28d):void");
    }

    @Override // com.oculus.panelapp.people.recentlymet.data.IRecentlyPlayedWithGroupsDataSource
    public void loadRecentlyPlayedWithGroups(@Nullable String appId, @NotNull final IRecentlyPlayedWithGroupsDataSource.RecentlyPlayedWithGroupsCallback callback) {
        C2PO.A0K(callback, 1);
        final long currentTimeMillis = System.currentTimeMillis();
        RecentlyMetGroupsQueryImpl.Builder builder = new RecentlyMetGroupsQueryImpl.Builder();
        if (appId != null) {
            builder.setAppId(ImmutableList.A06(appId));
        }
        this.graphQLExecutor.fetchOculusResponse("getOCRecentlyMetGroups", builder.build(), new C05Q<C28d<RecentlyMetGroupsQueryResponse>>() { // from class: com.oculus.panelapp.people.recentlymet.data.RecentlyMetGroupsFetcher$loadRecentlyPlayedWithGroups$1
            @Override // kotlin.C05Q
            public void onFailure(@NotNull Throwable t) {
                C2PO.A0K(t, 0);
                this.logger.logActionFailure(ActionId.FETCH_OCULUS_RECENTLY_MET, ClickEventButtonId.NO_BUTTON, SurfaceType.BACKGROUND_FETCHER, RecentlyMetGroupsFetcher.ERROR_MESSAGE);
                callback.onError(t);
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<RecentlyMetGroupsQueryResponse> c28d) {
                String valueOf = String.valueOf(System.currentTimeMillis() - currentTimeMillis);
                C1Ge.A15(ActionId.FETCH_OCULUS_RECENTLY_MET, ClickEventButtonId.NO_BUTTON, this.logger, SurfaceType.BACKGROUND_FETCHER, valueOf);
                this.setRecentlyMetGroups(c28d);
                callback.onSuccess(this.recentlyPlayedWithGroups);
            }
        });
    }

    private final List<StrangerSocialUser> getSocialUsers(List<? extends RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers> peers) {
        Enum r0;
        String str;
        String str2;
        if (peers == null) {
            return C2RQ.A00;
        }
        ArrayList A0m = AnonymousClass001.A0m();
        for (RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers peers2 : peers) {
            RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser asInlineUser = peers2.asInlineUser();
            SocialUserFriendshipStatus socialUserFriendshipStatus = SocialUserFriendshipStatus.get(String.valueOf(asInlineUser != null ? asInlineUser.getFriendStatus() : null));
            if (socialUserFriendshipStatus == null) {
                socialUserFriendshipStatus = SocialUserFriendshipStatus.UNKNOWN;
            }
            C2PO.A0H(socialUserFriendshipStatus);
            if (asInlineUser == null || (r0 = asInlineUser.getPresenceStatus()) == null) {
                r0 = GraphQLUserPresenceStatus.OFFLINE;
            }
            String str3 = r0.toString();
            String id = peers2.getId();
            if (asInlineUser != null) {
                str = asInlineUser.getProfileName();
                str2 = asInlineUser.getProfileUsername();
            } else {
                str = null;
                str2 = null;
            }
            if (id != null && str != null && str2 != null) {
                String name = peers2.getName();
                String alias = peers2.getAlias();
                RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser.ProfilePhoto profilePhoto = asInlineUser.getProfilePhoto();
                StrangerSocialUser strangerSocialUser = new StrangerSocialUser(id, str, str2, name, alias, str3, profilePhoto != null ? profilePhoto.getUri() : null, asInlineUser.getCanViewerMessage(), socialUserFriendshipStatus, FRIEND_REQUEST_SOURCE, "");
                strangerSocialUser.mIGNames = asInlineUser.getInstagramUsernames();
                strangerSocialUser.mFollowStatus = asInlineUser.getFollowStatus();
                strangerSocialUser.mProfileStatus = asInlineUser.getProfileStatus();
                strangerSocialUser.mFBName = asInlineUser.getFacebookName();
                strangerSocialUser.mIsFBFriend = C1Gc.A1W(asInlineUser.getIsFacebookFriend() ? 1 : 0);
                strangerSocialUser.mDisplayProfileType = SocialUserProfileType.OCULUS;
                A0m.add(strangerSocialUser);
            }
        }
        return A0m;
    }

    public RecentlyMetGroupsFetcher(@NotNull OCGraphQLExecutor oCGraphQLExecutor, @NotNull MessengerVrLogger messengerVrLogger) {
        C2PO.A0O(oCGraphQLExecutor, messengerVrLogger);
        this.graphQLExecutor = oCGraphQLExecutor;
        this.logger = messengerVrLogger;
        this.recentlyPlayedWithGroups = AnonymousClass001.A0m();
    }
}
