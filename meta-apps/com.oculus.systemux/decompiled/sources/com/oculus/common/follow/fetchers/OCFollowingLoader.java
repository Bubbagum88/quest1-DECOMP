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
import com.oculus.graphql.oculus.follower.queries.OculusFollowsQuery;
import com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse;
import java.util.List;
import java.util.Optional;
import java.util.function.Function;
import java.util.stream.Collectors;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCFollowingLoader extends SearchableLoader {
    private static final String TAG = LoggingUtil.tag(OCFollowingLoader.class);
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
    private final MutableLiveData<List<OculusUser>> mFollowedUsersLiveData = new MutableLiveData<>();

    public OCFollowingLoader(FollowTabletPanelController followTabletPanelController) {
        this.mController = followTabletPanelController;
        this.mOCGraphQLExecutor = this.mController.getOCGraphQLExecutor();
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
            Log.d(TAG, "following are still fetching, no-op");
            return;
        }
        Log.d(TAG, "fetching");
        this.mIsFetching = true;
        OculusFollowsQuery.Builder searchString = OculusFollowsQuery.create().setNodeId(this.mController.getUserId()).setFirst(this.mDefaultNumberOfUsers).setProfilePictureSizeString(this.mProfilePhotoSize).setSearchString(this.mSearchString);
        if (z) {
            searchString.setAfter(this.mLastFollowerFetched);
        }
        this.mOCGraphQLExecutor.fetchOculusResponse("getOCFollowing", searchString.build(), new FutureCallback<IGraphQLResult<OculusFollowsQueryResponse>>() { // from class: com.oculus.common.follow.fetchers.OCFollowingLoader.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(IGraphQLResult<OculusFollowsQueryResponse> iGraphQLResult) {
                OCFollowingLoader.this.updateData(iGraphQLResult);
                OCFollowingLoader.this.mPageInfo = OCFollowingLoader.extractPageInfo(iGraphQLResult);
                if (OCFollowingLoader.this.mPageInfo != null) {
                    OCFollowingLoader oCFollowingLoader = OCFollowingLoader.this;
                    oCFollowingLoader.mLastFollowerFetched = oCFollowingLoader.mPageInfo.getEndCursor();
                }
                OCFollowingLoader.this.mIsFetching = false;
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                Log.d(OCFollowingLoader.TAG, "failure");
                OCFollowingLoader.this.mIsFetching = false;
                OCFollowingLoader.this.updateToNullState();
            }
        });
    }

    @Override // com.oculus.common.follow.fetchers.BaseLoader
    public MutableLiveData<List<OculusUser>> getUsersLiveData() {
        return this.mFollowedUsersLiveData;
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        this.mFollowedUsersLiveData.removeObservers(this.mController.getPanelApp());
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
    public void updateData(@Nullable IGraphQLResult<OculusFollowsQueryResponse> iGraphQLResult) {
        List<OculusUser> listConvertToOculusUser = convertToOculusUser(iGraphQLResult);
        List<OculusUser> value = getUsersLiveData().getValue();
        if (value != null) {
            addAllUniqueUsers(value, listConvertToOculusUser);
            getUsersLiveData().postValue(value);
            Log.d(TAG, "Adding " + value.size() + " records");
            return;
        }
        getUsersLiveData().postValue(listConvertToOculusUser);
        Log.d(TAG, "Initializing " + listConvertToOculusUser.size() + " records");
    }

    private static List<OculusUser> convertToOculusUser(@Nullable IGraphQLResult<OculusFollowsQueryResponse> iGraphQLResult) {
        return (List) getEdges(iGraphQLResult).stream().map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$OCFollowingLoader$aGl1OYwYAUGGj4Wces3UmR7rRaY
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OCFollowingLoader.getOculusUser((OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges) obj);
            }
        }).filter($$Lambda$JuRf2L22F2CEAZL5w0PiTboXaBs.INSTANCE).collect(Collectors.toList());
    }

    private static ImmutableList<? extends OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges> getEdges(@Nullable IGraphQLResult<OculusFollowsQueryResponse> iGraphQLResult) {
        return (ImmutableList) Optional.ofNullable(getFollows(iGraphQLResult)).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$c7bHjb4nuaCbmi8OpiUG1Ruv1zU
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows) obj).getEdges();
            }
        }).orElse(ImmutableList.of());
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public static OculusUser getOculusUser(OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges edges) {
        return (OculusUser) Optional.of(edges).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$1_ODdD271PZ3cVig9DLcbFbRGug
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges) obj).getNode();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$iTN5j-xmyknSO2mp1v_z-QXaIRg
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges.EdgesNode) obj).asOculusUser();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$OCFollowingLoader$21hvoJBJHgh48MWTMLXzi4oFYpQ
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OCFollowingLoader.lambda$getOculusUser$0((OculusUser) obj);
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
    private static OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows getFollows(@Nullable IGraphQLResult<OculusFollowsQueryResponse> iGraphQLResult) {
        return (OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows) Optional.ofNullable(iGraphQLResult).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$Ln_RbD6z_gahnkhpD_05UBLdMnY
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (OculusFollowsQueryResponse) ((IGraphQLResult) obj).getResult();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$-olpJHDldaHFYoNgO_bzBj2OWGw
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowsQueryResponse) obj).getNode();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$yjXTOSA6DMh1Lt1v65mmLgSyJ9U
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowsQueryResponse.Node) obj).asInlineUser();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$8UWwM1o7dEx9LP7tAu5dwcfGPCk
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowsQueryResponse.Node.InlineUser) obj).asInlineVRProfileWithFollowers();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$9HQPaMHkbaQpML6QAEWdFkdaM58
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers) obj).getFollows();
            }
        }).orElse(null);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public static OculusPageInfo extractPageInfo(@Nullable IGraphQLResult<OculusFollowsQueryResponse> iGraphQLResult) {
        return (OculusPageInfo) Optional.ofNullable(getFollows(iGraphQLResult)).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$v0K_EzL_mCFYVNsvmjQ847OUntI
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows) obj).getPageInfo();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.-$$Lambda$Mnu5PKIJuIDjEdWzwV9z4-JQrXo
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.PageInfo) obj).asOculusPageInfo();
            }
        }).orElse(null);
    }
}
