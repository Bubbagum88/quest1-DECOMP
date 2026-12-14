package com.oculus.common.follow.fetchers;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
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
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C0v9;
import kotlin.C28d;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCFollowingLoader extends SearchableLoader {
    public static final String TAG = LoggingUtil.tag(OCFollowingLoader.class);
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
    public final C0v9<List<OculusUser>> mFollowedUsersLiveData = new C0v9<>();

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        this.mFollowedUsersLiveData.A05(this.mController.getPanelApp());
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

    public OCFollowingLoader(FollowTabletPanelController followTabletPanelController) {
        this.mController = followTabletPanelController;
        this.mOCGraphQLExecutor = followTabletPanelController.getOCGraphQLExecutor();
    }

    public static List<OculusUser> convertToOculusUser(@Nullable C28d<OculusFollowsQueryResponse> c28d) {
        return AnonymousClass001.A0v(getEdges(c28d).stream().map(new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowingLoader$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                OculusUser oculusUser;
                oculusUser = OCFollowingLoader.getOculusUser((OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges) obj);
                return oculusUser;
            }
        }).filter(new Predicate() { // from class: com.oculus.common.follow.fetchers.OCFollowingLoader$$ExternalSyntheticLambda12
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(obj);
            }
        }));
    }

    @Nullable
    public static OculusPageInfo extractPageInfo(@Nullable C28d<OculusFollowsQueryResponse> c28d) {
        return (OculusPageInfo) AnonymousClass001.A0R(Optional.ofNullable(getFollows(c28d)).map(new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowingLoader$$ExternalSyntheticLambda7
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows) obj).getPageInfo();
            }
        }), new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowingLoader$$ExternalSyntheticLambda5
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.PageInfo) obj).asOculusPageInfo();
            }
        });
    }

    public static ImmutableList<? extends OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges> getEdges(@Nullable C28d<OculusFollowsQueryResponse> c28d) {
        return (ImmutableList) Optional.ofNullable(getFollows(c28d)).map(new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowingLoader$$ExternalSyntheticLambda6
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows) obj).getEdges();
            }
        }).orElse(ImmutableList.of());
    }

    @Nullable
    public static OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows getFollows(@Nullable C28d<OculusFollowsQueryResponse> c28d) {
        return (OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows) AnonymousClass001.A0R(Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowingLoader$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((C28d) obj).A4D();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowingLoader$$ExternalSyntheticLambda11
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowsQueryResponse) obj).getNode();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowingLoader$$ExternalSyntheticLambda10
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowsQueryResponse.Node) obj).asInlineUser();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowingLoader$$ExternalSyntheticLambda9
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowsQueryResponse.Node.InlineUser) obj).asInlineVRProfileWithFollowers();
            }
        }), new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowingLoader$$ExternalSyntheticLambda8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers) obj).getFollows();
            }
        });
    }

    @Nullable
    public static OculusUser getOculusUser(OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges edges) {
        return AnonymousClass001.A0H(Optional.of(edges).map(new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowingLoader$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges) obj).getNode();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowingLoader$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges.EdgesNode) obj).asOculusUser();
            }
        }), new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowingLoader$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OCFollowingLoader.lambda$getOculusUser$0((OculusUser) obj);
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
    public void updateData(@Nullable C28d<OculusFollowsQueryResponse> c28d) {
        List<OculusUser> convertToOculusUser = convertToOculusUser(c28d);
        List<OculusUser> A02 = this.mFollowedUsersLiveData.A02();
        if (A02 == null) {
            this.mFollowedUsersLiveData.A0A(convertToOculusUser);
            convertToOculusUser.size();
        } else {
            addAllUniqueUsers(A02, convertToOculusUser);
            this.mFollowedUsersLiveData.A0A(A02);
            A02.size();
        }
    }

    @Override // com.oculus.common.follow.fetchers.SearchableLoader
    public String getSearchString() {
        return this.mSearchString;
    }

    @Override // com.oculus.common.follow.fetchers.BaseLoader
    public C0v9<List<OculusUser>> getUsersLiveData() {
        return this.mFollowedUsersLiveData;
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
            OculusFollowsQuery.Builder searchString = OculusFollowsQuery.create().setNodeId(this.mController.getUserId()).setFirst(this.mDefaultNumberOfUsers).setProfilePictureSizeString(this.mProfilePhotoSize).setSearchString(this.mSearchString);
            if (z) {
                searchString.setAfter(this.mLastFollowerFetched);
            }
            this.mOCGraphQLExecutor.fetchOculusResponse("getOCFollowers", searchString.build(), new C05Q<C28d<OculusFollowsQueryResponse>>() { // from class: com.oculus.common.follow.fetchers.OCFollowingLoader.1
                @Override // kotlin.C05Q
                public void onFailure(Throwable th) {
                    OCFollowingLoader oCFollowingLoader = OCFollowingLoader.this;
                    oCFollowingLoader.mIsFetching = false;
                    oCFollowingLoader.updateToNullState();
                }

                @Override // kotlin.C05Q
                public void onSuccess(C28d<OculusFollowsQueryResponse> c28d) {
                    OCFollowingLoader.this.updateData(c28d);
                    OCFollowingLoader.this.mPageInfo = OCFollowingLoader.extractPageInfo(c28d);
                    OCFollowingLoader oCFollowingLoader = OCFollowingLoader.this;
                    OculusPageInfo oculusPageInfo = oCFollowingLoader.mPageInfo;
                    if (oculusPageInfo != null) {
                        oCFollowingLoader.mLastFollowerFetched = oculusPageInfo.getEndCursor();
                    }
                    OCFollowingLoader.this.mIsFetching = false;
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
