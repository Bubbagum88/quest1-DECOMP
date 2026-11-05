package com.oculus.common.follow.fetchers;

import android.annotation.TargetApi;
import android.util.Log;
import androidx.lifecycle.MutableLiveData;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.models.FollowProfileData;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQuery;
import com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryImpl;
import com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse;
import com.oculus.tablet.view.ViewModelLifecycle;
import com.oculus.vrshell.panels.automation.AutomationHelpers;
import java.util.Optional;
import java.util.function.Function;

@TargetApi(24)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FollowProfileDataLoader implements ViewModelLifecycle {
    private static final String TAG = LoggingUtil.tag(FollowProfileDataLoader.class);
    private final FollowTabletPanelController mController;
    private final MutableLiveData<FollowProfileData> mProfileDataLiveData;

    public FollowProfileDataLoader(FollowTabletPanelController followTabletPanelController) {
        Log.d(TAG, "Constructing FollowProfileDataLoader");
        this.mProfileDataLiveData = new MutableLiveData<>();
        this.mController = followTabletPanelController;
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        this.mProfileDataLiveData.removeObservers(this.mController.getPanelApp());
    }

    public MutableLiveData<FollowProfileData> getProfileDataLiveData() {
        return this.mProfileDataLiveData;
    }

    public void fetch(String str) {
        if (this.mController.isGraphQLExecutorInitialized()) {
            Log.d(TAG, "fetching follow counts");
            this.mController.getOCGraphQLExecutor().fetchOculusResponse(OculusFollowCountsQueryImpl.QUERY_NAME, OculusFollowCountsQuery.create().setNodeId(str).build(), new FutureCallback<IGraphQLResult<OculusFollowCountsQueryResponse>>() { // from class: com.oculus.common.follow.fetchers.FollowProfileDataLoader.1
                @Override // com.google.common.util.concurrent.FutureCallback
                public void onSuccess(IGraphQLResult<OculusFollowCountsQueryResponse> iGraphQLResult) {
                    Log.d(FollowProfileDataLoader.TAG, AutomationHelpers.AUTOMATION_RESULT_VALUE_SUCCESS);
                    FollowProfileDataLoader.this.getProfileDataLiveData().postValue(FollowProfileDataLoader.this.extractCounts(iGraphQLResult));
                }

                @Override // com.google.common.util.concurrent.FutureCallback
                public void onFailure(Throwable th) {
                    Log.d(FollowProfileDataLoader.TAG, "failure");
                }
            });
        }
    }

    public void refetch() {
        fetch(this.mController.getUserId());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public FollowProfileData extractCounts(IGraphQLResult<OculusFollowCountsQueryResponse> iGraphQLResult) {
        OculusFollowCountsQueryResponse.Node.InlineUser inlineUser = (OculusFollowCountsQueryResponse.Node.InlineUser) Optional.ofNullable(iGraphQLResult).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$Spn8jsx9GAxPFNPFzAm9NBgGrwo
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (OculusFollowCountsQueryResponse) ((IGraphQLResult) obj).getResult();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$-Bbmheivndc4y4X7Tc7wD6gFzXE
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowCountsQueryResponse) obj).getNode();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$zK3gidzbXeHK39g7IABFB-LbYqo
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowCountsQueryResponse.Node) obj).asInlineUser();
            }
        }).orElse(null);
        OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers inlineVRProfileWithFollowers = (OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers) Optional.ofNullable(inlineUser).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$seiPb9w7XCgPayfG5WaD6H66uB4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowCountsQueryResponse.Node.InlineUser) obj).asInlineVRProfileWithFollowers();
            }
        }).orElse(null);
        return new FollowProfileData.Builder().setUsername((String) Optional.ofNullable(inlineUser).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$uC1wzyCSgXeMyLPm4IR4SliEZEE
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowCountsQueryResponse.Node.InlineUser) obj).getDisplayName();
            }
        }).orElse("")).setFbName((String) Optional.ofNullable(inlineUser).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$ZPzXTugUq5-rqfuotXowe86LgrA
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowCountsQueryResponse.Node.InlineUser) obj).getFacebookName();
            }
        }).orElse("")).setIgName((ImmutableList) Optional.ofNullable(inlineUser).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$kdi-nI43gG7Kgyr_bf0oiVGWZgg
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowCountsQueryResponse.Node.InlineUser) obj).getInstagramUsernames();
            }
        }).orElse(ImmutableList.of())).setFollowerCount(((Integer) Optional.ofNullable(inlineVRProfileWithFollowers).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$kQmIra_RHRo1ptiPnQfgFP0X4G0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers) obj).getFollowers();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$6YKEHb8CCCS1HzylXa-sjOKCYno
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return Integer.valueOf(((OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers) obj).getCount());
            }
        }).orElse(0)).intValue()).setFollowingCount(((Integer) Optional.ofNullable(inlineVRProfileWithFollowers).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$2Cd4r7FMGAPWVsT3RuSot85rsnc
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers) obj).getFollows();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$3SksBzdC46sG5exW6xDgSBorhpk
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return Integer.valueOf(((OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows) obj).getCount());
            }
        }).orElse(0)).intValue()).setFollowRequestCount(((Integer) Optional.ofNullable(inlineVRProfileWithFollowers).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$Bw0lkY3CWCIHts1XOTpYUp27GMA
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers) obj).getFollowerRequestsReceived();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$BGXO-Ck9_69x6ppDzexxLYfeDJY
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return Integer.valueOf(((OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.FollowerRequestsReceived) obj).getCount());
            }
        }).orElse(0)).intValue()).setFollowStatus((GraphQLXOCHorizonProfileFollowStatus) Optional.ofNullable(inlineVRProfileWithFollowers).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$zuDm_yvgCyXosxdbU8_DvKo_DfQ
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers) obj).getFollowStatus();
            }
        }).orElse(GraphQLXOCHorizonProfileFollowStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE)).setProfileStatus((GraphQLXOCHorizonProfileStatus) Optional.ofNullable(inlineVRProfileWithFollowers).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$Bnar3Iwt6y05dUuxbwgYkvWDsbg
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers) obj).getProfileStatus();
            }
        }).orElse(GraphQLXOCHorizonProfileStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE)).build();
    }
}
