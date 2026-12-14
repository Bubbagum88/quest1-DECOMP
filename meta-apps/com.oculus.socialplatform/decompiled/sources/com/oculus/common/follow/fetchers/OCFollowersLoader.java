package com.oculus.common.follow.fetchers;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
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
import java.util.function.Predicate;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C0v9;
import kotlin.C28d;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCFollowersLoader extends SearchableLoader {
    public static final String TAG = LoggingUtil.tag(OCFollowersLoader.class);
    public final FollowTabletPanelController mController;
    public boolean mIsFetching;
    public final OCGraphQLExecutor mOCGraphQLExecutor;

    @Nullable
    public OculusPageInfo mPageInfo;
    public Integer mDefaultNumberOfUsers = FollowTabletUtil.DEFAULT_NUMBER_OF_USERS;

    @Nullable
    public String mLastFollowerFetched = null;
    public String mProfilePhotoSize = FollowTabletUtil.DEFAULT_PROFILE_PIC_SIZE;
    public String mSearchString = "";
    public final C0v9<List<OculusUser>> mFollowersLiveData = new C0v9<>();

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        this.mFollowersLiveData.A05(this.mController.getPanelApp());
    }

    @Override // com.oculus.common.follow.fetchers.BaseLoader
    public void fetch(boolean z) {
        fetch(z, this.mDefaultNumberOfUsers.intValue());
    }

    @Override // com.oculus.common.follow.fetchers.BaseLoader
    public boolean hasMore() {
        OculusPageInfo oculusPageInfo = this.mPageInfo;
        return oculusPageInfo != null && oculusPageInfo.hasHasNextPage() && this.mPageInfo.getHasNextPage();
    }

    public OCFollowersLoader(FollowTabletPanelController followTabletPanelController) {
        this.mController = followTabletPanelController;
        this.mOCGraphQLExecutor = followTabletPanelController.getOCGraphQLExecutor();
    }

    private List<OculusUser> convertToOculusUser(@Nullable C28d<OculusFollowersQueryResponse> c28d) {
        return AnonymousClass001.A0v(getEdges(c28d).stream().map(new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowersLoader$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                OculusUser oculusUser;
                oculusUser = OCFollowersLoader.this.getOculusUser((OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges) obj);
                return oculusUser;
            }
        }).filter(new Predicate() { // from class: com.oculus.common.follow.fetchers.OCFollowersLoader$$ExternalSyntheticLambda12
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(obj);
            }
        }));
    }

    @Nullable
    public static OculusPageInfo extractPageInfo(@Nullable C28d<OculusFollowersQueryResponse> c28d) {
        return (OculusPageInfo) AnonymousClass001.A0R(Optional.ofNullable(getFollows(c28d)).map(new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowersLoader$$ExternalSyntheticLambda7
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers) obj).getPageInfo();
            }
        }), new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowersLoader$$ExternalSyntheticLambda5
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.PageInfo) obj).asOculusPageInfo();
            }
        });
    }

    public static ImmutableList<? extends OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges> getEdges(@Nullable C28d<OculusFollowersQueryResponse> c28d) {
        return (ImmutableList) Optional.ofNullable(c28d).map(OCFollowersLoader$$ExternalSyntheticLambda1.INSTANCE).map(OCFollowersLoader$$ExternalSyntheticLambda11.INSTANCE).map(OCFollowersLoader$$ExternalSyntheticLambda10.INSTANCE).map(OCFollowersLoader$$ExternalSyntheticLambda9.INSTANCE).map(OCFollowersLoader$$ExternalSyntheticLambda8.INSTANCE).map(new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowersLoader$$ExternalSyntheticLambda6
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers) obj).getEdges();
            }
        }).orElse(ImmutableList.of());
    }

    @Nullable
    public static OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers getFollows(@Nullable C28d<OculusFollowersQueryResponse> c28d) {
        return (OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers) AnonymousClass001.A0R(Optional.ofNullable(c28d).map(OCFollowersLoader$$ExternalSyntheticLambda1.INSTANCE).map(OCFollowersLoader$$ExternalSyntheticLambda11.INSTANCE).map(OCFollowersLoader$$ExternalSyntheticLambda10.INSTANCE).map(OCFollowersLoader$$ExternalSyntheticLambda9.INSTANCE), OCFollowersLoader$$ExternalSyntheticLambda8.INSTANCE);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public OculusUser getOculusUser(OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges edges) {
        return AnonymousClass001.A0H(Optional.of(edges).map(new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowersLoader$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges) obj).getNode();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowersLoader$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges.EdgesNode) obj).asOculusUser();
            }
        }), new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowersLoader$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OCFollowersLoader.lambda$getOculusUser$0((OculusUser) obj);
            }
        });
    }

    public static /* synthetic */ OculusUser lambda$getOculusUser$0(OculusUser oculusUser) {
        if (oculusUser.getId() == null || oculusUser.getAlias() == null) {
            return null;
        }
        return oculusUser;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateData(@Nullable C28d<OculusFollowersQueryResponse> c28d) {
        List<OculusUser> convertToOculusUser = convertToOculusUser(c28d);
        List<OculusUser> A02 = this.mFollowersLiveData.A02();
        if (A02 == null) {
            this.mFollowersLiveData.A0A(convertToOculusUser);
            convertToOculusUser.size();
        } else {
            addAllUniqueUsers(A02, convertToOculusUser);
            this.mFollowersLiveData.A0A(A02);
            A02.size();
        }
    }

    @Override // com.oculus.common.follow.fetchers.SearchableLoader
    public String getSearchString() {
        return this.mSearchString;
    }

    @Override // com.oculus.common.follow.fetchers.BaseLoader
    public C0v9<List<OculusUser>> getUsersLiveData() {
        return this.mFollowersLiveData;
    }

    @Override // com.oculus.common.follow.fetchers.BaseLoader
    public void setLastFollowerFetched(@Nullable String str) {
        this.mLastFollowerFetched = str;
    }

    @Override // com.oculus.common.follow.fetchers.BaseLoader
    public void setNumOfFollowersToFetch(Integer num) {
        this.mDefaultNumberOfUsers = num;
    }

    @Override // com.oculus.common.follow.fetchers.BaseLoader
    public void setProfilePhotoSize(String str) {
        this.mProfilePhotoSize = str;
    }

    @Override // com.oculus.common.follow.fetchers.BaseLoader
    public void fetch(boolean z, int i) {
        if (!this.mIsFetching) {
            this.mIsFetching = true;
            OculusFollowersQuery.Builder searchString = OculusFollowersQuery.create().setNodeId(this.mController.getUserId()).setFirst(this.mDefaultNumberOfUsers).setProfilePictureSizeString(this.mProfilePhotoSize).setSearchString(this.mSearchString);
            if (z) {
                searchString.setAfter(this.mLastFollowerFetched);
            }
            this.mOCGraphQLExecutor.fetchOculusResponse("getOCFollowers", searchString.build(), new C05Q<C28d<OculusFollowersQueryResponse>>() { // from class: com.oculus.common.follow.fetchers.OCFollowersLoader.1
                @Override // kotlin.C05Q
                public void onFailure(Throwable th) {
                    OCFollowersLoader oCFollowersLoader = OCFollowersLoader.this;
                    oCFollowersLoader.mIsFetching = false;
                    oCFollowersLoader.updateToNullState();
                }

                @Override // kotlin.C05Q
                public void onSuccess(C28d<OculusFollowersQueryResponse> c28d) {
                    OCFollowersLoader.this.updateData(c28d);
                    OCFollowersLoader.this.mPageInfo = OCFollowersLoader.extractPageInfo(c28d);
                    OCFollowersLoader oCFollowersLoader = OCFollowersLoader.this;
                    OculusPageInfo oculusPageInfo = oCFollowersLoader.mPageInfo;
                    if (oculusPageInfo != null) {
                        oCFollowersLoader.mLastFollowerFetched = oculusPageInfo.getEndCursor();
                    }
                    OCFollowersLoader.this.mIsFetching = false;
                }
            });
        }
    }

    @Override // com.oculus.common.follow.fetchers.SearchableLoader
    public void fetch(boolean z, String str) {
        this.mSearchString = str;
        fetch(z);
    }
}
