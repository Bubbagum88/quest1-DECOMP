package com.oculus.common.follow.fetchers;

import android.annotation.TargetApi;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.models.FollowProfileData;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQuery;
import com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryImpl;
import com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse;
import com.oculus.tablet.view.ViewModelLifecycle;
import java.util.Optional;
import java.util.function.Function;
import kotlin.C05Q;
import kotlin.C0v9;
import kotlin.C28d;

@TargetApi(24)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FollowProfileDataLoader implements ViewModelLifecycle {
    public static final String TAG = LoggingUtil.tag(FollowProfileDataLoader.class);
    public final FollowTabletPanelController mController;
    public final C0v9<FollowProfileData> mProfileDataLiveData = new C0v9<>();

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        this.mProfileDataLiveData.A05(this.mController.getPanelApp());
    }

    public void fetch(String str) {
        if (this.mController.isGraphQLExecutorInitialized()) {
            this.mController.getOCGraphQLExecutor().fetchOculusResponse(OculusFollowCountsQueryImpl.QUERY_NAME, OculusFollowCountsQuery.create().setNodeId(str).build(), new C05Q<C28d<OculusFollowCountsQueryResponse>>() { // from class: com.oculus.common.follow.fetchers.FollowProfileDataLoader.1
                @Override // kotlin.C05Q
                public void onSuccess(C28d<OculusFollowCountsQueryResponse> c28d) {
                    FollowProfileDataLoader.this.getProfileDataLiveData().A0A(FollowProfileDataLoader.this.extractCounts(c28d));
                }

                @Override // kotlin.C05Q
                public void onFailure(Throwable th) {
                }
            });
        }
    }

    public void refetch() {
        fetch(this.mController.getUserId());
    }

    public FollowProfileDataLoader(FollowTabletPanelController followTabletPanelController) {
        this.mController = followTabletPanelController;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public FollowProfileData extractCounts(C28d<OculusFollowCountsQueryResponse> c28d) {
        Object orElse = Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.common.follow.fetchers.FollowProfileDataLoader$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((C28d) obj).A4D();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.FollowProfileDataLoader$$ExternalSyntheticLambda14
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowCountsQueryResponse) obj).getNode();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.FollowProfileDataLoader$$ExternalSyntheticLambda13
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowCountsQueryResponse.Node) obj).asInlineUser();
            }
        }).orElse(null);
        Object orElse2 = Optional.ofNullable(orElse).map(new Function() { // from class: com.oculus.common.follow.fetchers.FollowProfileDataLoader$$ExternalSyntheticLambda9
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowCountsQueryResponse.Node.InlineUser) obj).asInlineVRProfileWithFollowers();
            }
        }).orElse(null);
        FollowProfileData.Builder builder = new FollowProfileData.Builder();
        builder.mUsername = (String) Optional.ofNullable(orElse).map(new Function() { // from class: com.oculus.common.follow.fetchers.FollowProfileDataLoader$$ExternalSyntheticLambda10
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowCountsQueryResponse.Node.InlineUser) obj).getDisplayName();
            }
        }).orElse("");
        builder.mFbName = (String) Optional.ofNullable(orElse).map(new Function() { // from class: com.oculus.common.follow.fetchers.FollowProfileDataLoader$$ExternalSyntheticLambda11
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowCountsQueryResponse.Node.InlineUser) obj).getFacebookName();
            }
        }).orElse("");
        builder.setIgName((ImmutableList) Optional.ofNullable(orElse).map(new Function() { // from class: com.oculus.common.follow.fetchers.FollowProfileDataLoader$$ExternalSyntheticLambda12
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowCountsQueryResponse.Node.InlineUser) obj).getInstagramUsernames();
            }
        }).orElse(ImmutableList.of()));
        builder.mFollowerCount = ((Integer) Optional.ofNullable(orElse2).map(new Function() { // from class: com.oculus.common.follow.fetchers.FollowProfileDataLoader$$ExternalSyntheticLambda6
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers) obj).getFollowers();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.FollowProfileDataLoader$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return Integer.valueOf(((OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers) obj).getCount());
            }
        }).orElse(0)).intValue();
        builder.mFollowingCount = ((Integer) Optional.ofNullable(orElse2).map(new Function() { // from class: com.oculus.common.follow.fetchers.FollowProfileDataLoader$$ExternalSyntheticLambda7
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers) obj).getFollows();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.FollowProfileDataLoader$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return Integer.valueOf(((OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows) obj).getCount());
            }
        }).orElse(0)).intValue();
        builder.mFollowRequestCount = ((Integer) Optional.ofNullable(orElse2).map(new Function() { // from class: com.oculus.common.follow.fetchers.FollowProfileDataLoader$$ExternalSyntheticLambda5
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers) obj).getFollowerRequestsReceived();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.FollowProfileDataLoader$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return Integer.valueOf(((OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.FollowerRequestsReceived) obj).getCount());
            }
        }).orElse(0)).intValue();
        builder.setFollowStatus((GraphQLXOCHorizonProfileFollowStatus) Optional.ofNullable(orElse2).map(new Function() { // from class: com.oculus.common.follow.fetchers.FollowProfileDataLoader$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers) obj).getFollowStatus();
            }
        }).orElse(GraphQLXOCHorizonProfileFollowStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE));
        builder.setProfileStatus((GraphQLXOCHorizonProfileStatus) Optional.ofNullable(orElse2).map(new Function() { // from class: com.oculus.common.follow.fetchers.FollowProfileDataLoader$$ExternalSyntheticLambda8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers) obj).getProfileStatus();
            }
        }).orElse(GraphQLXOCHorizonProfileStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE));
        return builder.build();
    }

    public C0v9<FollowProfileData> getProfileDataLiveData() {
        return this.mProfileDataLiveData;
    }
}
