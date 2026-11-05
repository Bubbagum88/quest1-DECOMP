package com.oculus.common.follow.fetchers;

import android.util.Log;
import androidx.annotation.Nullable;
import androidx.lifecycle.MutableLiveData;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.util.FollowTabletUtil;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.follower.fragments.OculusPageInfo;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedQuery;
import com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse;
import java.util.List;
import java.util.Optional;
import java.util.function.Function;
import java.util.stream.Collectors;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCFollowRequestReceivedLoader extends BaseLoader {
    private static final String TAG = LoggingUtil.tag(OCFollowRequestReceivedLoader.class);
    private final FollowTabletPanelController mController;
    private final OCGraphQLExecutor mOCGraphQLExecutor;

    @Nullable
    private OculusPageInfo mPageInfo;
    private Integer mDefaultNumberOfUsers = FollowTabletUtil.DEFAULT_NUMBER_OF_USERS;

    @Nullable
    private String mLastFollowerFetched = null;
    private String mProfilePhotoSize = FollowTabletUtil.DEFAULT_PROFILE_PIC_SIZE;
    private final MutableLiveData<List<OculusUser>> mFollowRequestsLiveData = new MutableLiveData<>();

    public OCFollowRequestReceivedLoader(FollowTabletPanelController followTabletPanelController) {
        this.mController = followTabletPanelController;
        this.mOCGraphQLExecutor = followTabletPanelController.getOCGraphQLExecutor();
    }

    @Override // com.oculus.common.follow.fetchers.BaseLoader
    public void fetch(boolean z) {
        fetch(z, this.mDefaultNumberOfUsers.intValue());
    }

    @Override // com.oculus.common.follow.fetchers.BaseLoader
    public void fetch(boolean z, int i) {
        if (this.mIsFetching) {
            Log.d(TAG, "follow requests are still fetching, no-op");
            return;
        }
        Log.d(TAG, "fetching");
        this.mIsFetching = true;
        OculusFollowRequestsReceivedQuery.Builder profilePictureSizeString = OculusFollowRequestsReceivedQuery.create().setFirst(Integer.valueOf(i)).setProfilePictureSizeString(this.mProfilePhotoSize);
        if (z) {
            profilePictureSizeString.setAfter(this.mLastFollowerFetched);
        }
        this.mOCGraphQLExecutor.fetchOculusResponse("getOCFollowRequests", profilePictureSizeString.build(), new FutureCallback<IGraphQLResult<OculusFollowRequestsReceivedResponse>>() { // from class: com.oculus.common.follow.fetchers.OCFollowRequestReceivedLoader.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(IGraphQLResult<OculusFollowRequestsReceivedResponse> iGraphQLResult) {
                OCFollowRequestReceivedLoader.this.updateData(iGraphQLResult);
                OCFollowRequestReceivedLoader.this.mPageInfo = OCFollowRequestReceivedLoader.extractPageInfo(iGraphQLResult);
                if (OCFollowRequestReceivedLoader.this.mPageInfo != null) {
                    OCFollowRequestReceivedLoader oCFollowRequestReceivedLoader = OCFollowRequestReceivedLoader.this;
                    oCFollowRequestReceivedLoader.mLastFollowerFetched = oCFollowRequestReceivedLoader.mPageInfo.getEndCursor();
                }
                OCFollowRequestReceivedLoader.this.mIsFetching = false;
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                Log.d(OCFollowRequestReceivedLoader.TAG, "failure");
                OCFollowRequestReceivedLoader oCFollowRequestReceivedLoader = OCFollowRequestReceivedLoader.this;
                oCFollowRequestReceivedLoader.mIsFetching = false;
                oCFollowRequestReceivedLoader.updateToNullState();
            }
        });
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        this.mFollowRequestsLiveData.removeObservers(this.mController.getPanelApp());
    }

    @Override // com.oculus.common.follow.fetchers.BaseLoader
    public MutableLiveData<List<OculusUser>> getUsersLiveData() {
        return this.mFollowRequestsLiveData;
    }

    @Override // com.oculus.common.follow.fetchers.BaseLoader
    public void setNumOfFollowersToFetch(Integer num) {
        this.mDefaultNumberOfUsers = num;
    }

    @Override // com.oculus.common.follow.fetchers.BaseLoader
    public void setLastFollowerFetched(@Nullable String str) {
        this.mLastFollowerFetched = str;
    }

    @Override // com.oculus.common.follow.fetchers.BaseLoader
    public void setProfilePhotoSize(String str) {
        this.mProfilePhotoSize = str;
    }

    @Override // com.oculus.common.follow.fetchers.BaseLoader
    public boolean hasMore() {
        OculusPageInfo oculusPageInfo = this.mPageInfo;
        return oculusPageInfo != null && oculusPageInfo.hasHasNextPage() && this.mPageInfo.getHasNextPage();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateData(@Nullable IGraphQLResult<OculusFollowRequestsReceivedResponse> iGraphQLResult) {
        List<OculusUser> listConvertToOculusUser = convertToOculusUser(iGraphQLResult);
        List<OculusUser> value = getUsersLiveData().getValue();
        if (value != null) {
            addAllUniqueUsers(value, listConvertToOculusUser);
            getUsersLiveData().postValue(value);
            Log.d(TAG, "Setting " + value.size() + " records");
            return;
        }
        getUsersLiveData().postValue(listConvertToOculusUser);
        Log.d(TAG, "Setting " + listConvertToOculusUser.size() + " records");
    }

    private List<OculusUser> convertToOculusUser(@Nullable IGraphQLResult<OculusFollowRequestsReceivedResponse> iGraphQLResult) {
        return (List) getEdges(iGraphQLResult).stream().map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$OCFollowRequestReceivedLoader$qah06521_9Doa5LKVGKFD4JSMrA
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return this.f$0.getOculusUser((OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.Edges) obj);
            }
        }).filter($$Lambda$JuRf2L22F2CEAZL5w0PiTboXaBs.INSTANCE).collect(Collectors.toList());
    }

    private static ImmutableList<? extends OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.Edges> getEdges(@Nullable IGraphQLResult<OculusFollowRequestsReceivedResponse> iGraphQLResult) {
        return (ImmutableList) Optional.ofNullable(iGraphQLResult).map($$Lambda$xrylsWLwW9nIiU5szO08YZFRmv0.INSTANCE).map($$Lambda$RUBDdujBfrZwOy5Fy8qCcV2ozPA.INSTANCE).map($$Lambda$FFJ0lrkinjekJdIfLZwwQTUyJI8.INSTANCE).map($$Lambda$5X7AM61LzzM98nbfubWddOrzAp4.INSTANCE).map($$Lambda$WeQozd5S3mmS58Ew3ScttH3yalQ.INSTANCE).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$OKrdVoIvkJZHkMQx9ezkbOhE5fw
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived) obj).getEdges();
            }
        }).orElse(ImmutableList.of());
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public OculusUser getOculusUser(OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.Edges edges) {
        return (OculusUser) Optional.of(edges).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$nP07fcRq9iUSA8fpzEJsq3uF32g
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.Edges) obj).getNode();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$JWPL5eeYFhnWA7rky6wQKlpCVAM
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.Edges.Node) obj).asOculusUser();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$OCFollowRequestReceivedLoader$u6sRAurPIM01wnKlptkFRKOGnDc
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OCFollowRequestReceivedLoader.lambda$getOculusUser$0((OculusUser) obj);
            }
        }).map($$Lambda$KnyRBSd7CSFYnTAYS_1fLSJSUMU.INSTANCE).orElse(null);
    }

    static /* synthetic */ OculusUser lambda$getOculusUser$0(OculusUser oculusUser) {
        oculusUser.getClass();
        OculusUser oculusUser2 = oculusUser;
        if (oculusUser2.getId() != null && oculusUser2.getAlias() != null) {
            return oculusUser2;
        }
        Log.d(TAG, "Followed user has null values");
        return null;
    }

    @Nullable
    private static OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived getFollowerRequests(@Nullable IGraphQLResult<OculusFollowRequestsReceivedResponse> iGraphQLResult) {
        return (OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived) Optional.ofNullable(iGraphQLResult).map($$Lambda$xrylsWLwW9nIiU5szO08YZFRmv0.INSTANCE).map($$Lambda$RUBDdujBfrZwOy5Fy8qCcV2ozPA.INSTANCE).map($$Lambda$FFJ0lrkinjekJdIfLZwwQTUyJI8.INSTANCE).map($$Lambda$5X7AM61LzzM98nbfubWddOrzAp4.INSTANCE).map($$Lambda$WeQozd5S3mmS58Ew3ScttH3yalQ.INSTANCE).orElse(null);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public static OculusPageInfo extractPageInfo(@Nullable IGraphQLResult<OculusFollowRequestsReceivedResponse> iGraphQLResult) {
        return (OculusPageInfo) Optional.ofNullable(getFollowerRequests(iGraphQLResult)).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$M12xtA6zUpyfNhCXylcvYVbRyE4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived) obj).getPageInfo();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$Ys_BmIIy7Dr1w4O7kraHL-ZmPKA
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.PageInfo) obj).asOculusPageInfo();
            }
        }).orElse(null);
    }
}
