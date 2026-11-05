package com.oculus.common.follow.fetchers;

import android.util.Log;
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
import com.oculus.graphql.oculus.follower.queries.OculusFollowersQuery;
import com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse;
import java.util.List;
import java.util.Optional;
import java.util.function.Function;
import java.util.stream.Collectors;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCFollowersLoader extends SearchableLoader {
    private static final String TAG = LoggingUtil.tag(OCFollowersLoader.class);
    private final FollowTabletPanelController mController;
    private boolean mIsFetching;
    private final OCGraphQLExecutor mOCGraphQLExecutor;

    @Nullable
    private OculusPageInfo mPageInfo;
    private Integer mDefaultNumberOfUsers = FollowTabletUtil.DEFAULT_NUMBER_OF_USERS;

    @Nullable
    private String mLastFollowerFetched = null;
    private String mProfilePhotoSize = FollowTabletUtil.DEFAULT_PROFILE_PIC_SIZE;
    private String mSearchString = "";
    private final MutableLiveData<List<OculusUser>> mFollowersLiveData = new MutableLiveData<>();

    public OCFollowersLoader(FollowTabletPanelController followTabletPanelController) {
        this.mController = followTabletPanelController;
        this.mOCGraphQLExecutor = followTabletPanelController.getOCGraphQLExecutor();
    }

    @Override // com.oculus.common.follow.fetchers.SearchableLoader
    public void fetch(boolean z, String str) {
        this.mSearchString = str;
        fetch(z);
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
        OculusFollowersQuery.Builder searchString = OculusFollowersQuery.create().setNodeId(this.mController.getUserId()).setFirst(this.mDefaultNumberOfUsers).setProfilePictureSizeString(this.mProfilePhotoSize).setSearchString(this.mSearchString);
        if (z) {
            searchString.setAfter(this.mLastFollowerFetched);
        }
        this.mOCGraphQLExecutor.fetchOculusResponse("getOCFollowers", searchString.build(), new FutureCallback<IGraphQLResult<OculusFollowersQueryResponse>>() { // from class: com.oculus.common.follow.fetchers.OCFollowersLoader.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(IGraphQLResult<OculusFollowersQueryResponse> iGraphQLResult) {
                OCFollowersLoader.this.updateData(iGraphQLResult);
                OCFollowersLoader.this.mPageInfo = OCFollowersLoader.extractPageInfo(iGraphQLResult);
                if (OCFollowersLoader.this.mPageInfo != null) {
                    OCFollowersLoader oCFollowersLoader = OCFollowersLoader.this;
                    oCFollowersLoader.mLastFollowerFetched = oCFollowersLoader.mPageInfo.getEndCursor();
                }
                OCFollowersLoader.this.mIsFetching = false;
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                Log.d(OCFollowersLoader.TAG, "failure");
                OCFollowersLoader.this.mIsFetching = false;
                OCFollowersLoader.this.updateToNullState();
            }
        });
    }

    @Override // com.oculus.common.follow.fetchers.BaseLoader
    public MutableLiveData<List<OculusUser>> getUsersLiveData() {
        return this.mFollowersLiveData;
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        this.mFollowersLiveData.removeObservers(this.mController.getPanelApp());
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

    @Override // com.oculus.common.follow.fetchers.SearchableLoader
    public String getSearchString() {
        return this.mSearchString;
    }

    @Override // com.oculus.common.follow.fetchers.BaseLoader
    public boolean hasMore() {
        OculusPageInfo oculusPageInfo = this.mPageInfo;
        return oculusPageInfo != null && oculusPageInfo.hasHasNextPage() && this.mPageInfo.getHasNextPage();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateData(@Nullable IGraphQLResult<OculusFollowersQueryResponse> iGraphQLResult) {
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

    private List<OculusUser> convertToOculusUser(@Nullable IGraphQLResult<OculusFollowersQueryResponse> iGraphQLResult) {
        return (List) getEdges(iGraphQLResult).stream().map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$OCFollowersLoader$whFgMdGeMzDas5E9TBx7loQkGnA
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return this.f$0.getOculusUser((OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges) obj);
            }
        }).filter($$Lambda$JuRf2L22F2CEAZL5w0PiTboXaBs.INSTANCE).collect(Collectors.toList());
    }

    private static ImmutableList<? extends OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges> getEdges(@Nullable IGraphQLResult<OculusFollowersQueryResponse> iGraphQLResult) {
        return (ImmutableList) Optional.ofNullable(iGraphQLResult).map($$Lambda$ctZpST09V3VmjmD5_iSuutIcgo.INSTANCE).map($$Lambda$O9q5khlFO4p9Jtt4S37twJlQDrA.INSTANCE).map($$Lambda$BF18HUCmiGB0IGm_xE3hGRx6Gjs.INSTANCE).map($$Lambda$lDTJx6qwt2wTPoibj9NF40zbUnc.INSTANCE).map($$Lambda$REkHjRsCnFPeJNfHH4RyN6P6Jw.INSTANCE).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$wMjOwKJTpnsnZcmcA1j0GKVrKx8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers) obj).getEdges();
            }
        }).orElse(ImmutableList.of());
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public OculusUser getOculusUser(OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges edges) {
        return (OculusUser) Optional.of(edges).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$OteZ4XaJ_ZvXY113KkWZ_eGf7C0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges) obj).getNode();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$-r1q22uFmseLEO7H3COWYgakpkU
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges.EdgesNode) obj).asOculusUser();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$OCFollowersLoader$JRPRR-iL9MhK4-KwREbCxPF0b48
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OCFollowersLoader.lambda$getOculusUser$0((OculusUser) obj);
            }
        }).map($$Lambda$KnyRBSd7CSFYnTAYS_1fLSJSUMU.INSTANCE).orElse(null);
    }

    static /* synthetic */ OculusUser lambda$getOculusUser$0(OculusUser oculusUser) {
        oculusUser.getClass();
        OculusUser oculusUser2 = oculusUser;
        if (oculusUser2.getId() != null && oculusUser2.getAlias() != null) {
            return oculusUser2;
        }
        Log.d(TAG, "Follower has null values");
        return null;
    }

    @Nullable
    private static OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers getFollows(@Nullable IGraphQLResult<OculusFollowersQueryResponse> iGraphQLResult) {
        return (OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers) Optional.ofNullable(iGraphQLResult).map($$Lambda$ctZpST09V3VmjmD5_iSuutIcgo.INSTANCE).map($$Lambda$O9q5khlFO4p9Jtt4S37twJlQDrA.INSTANCE).map($$Lambda$BF18HUCmiGB0IGm_xE3hGRx6Gjs.INSTANCE).map($$Lambda$lDTJx6qwt2wTPoibj9NF40zbUnc.INSTANCE).map($$Lambda$REkHjRsCnFPeJNfHH4RyN6P6Jw.INSTANCE).orElse(null);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public static OculusPageInfo extractPageInfo(@Nullable IGraphQLResult<OculusFollowersQueryResponse> iGraphQLResult) {
        return (OculusPageInfo) Optional.ofNullable(getFollows(iGraphQLResult)).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$uffOGcSkb-FWxWTChHuHQYH4sE0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers) obj).getPageInfo();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$ZcfYDmsg1-UqxormtrNImMmYbnc
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.PageInfo) obj).asOculusPageInfo();
            }
        }).orElse(null);
    }
}
