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
import com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedQuery;
import com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse;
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
public class OCFollowRequestReceivedLoader extends BaseLoader {
    public static final String TAG = LoggingUtil.tag(OCFollowRequestReceivedLoader.class);
    public final FollowTabletPanelController mController;
    public final OCGraphQLExecutor mOCGraphQLExecutor;

    @Nullable
    public OculusPageInfo mPageInfo;
    public Integer mDefaultNumberOfUsers = FollowTabletUtil.DEFAULT_NUMBER_OF_USERS;

    @Nullable
    public String mLastFollowerFetched = null;
    public String mProfilePhotoSize = FollowTabletUtil.DEFAULT_PROFILE_PIC_SIZE;
    public final C0v9<List<OculusUser>> mFollowRequestsLiveData = new C0v9<>();

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        this.mFollowRequestsLiveData.A05(this.mController.getPanelApp());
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

    public OCFollowRequestReceivedLoader(FollowTabletPanelController followTabletPanelController) {
        this.mController = followTabletPanelController;
        this.mOCGraphQLExecutor = followTabletPanelController.getOCGraphQLExecutor();
    }

    private List<OculusUser> convertToOculusUser(@Nullable C28d<OculusFollowRequestsReceivedResponse> c28d) {
        return AnonymousClass001.A0v(getEdges(c28d).stream().map(new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowRequestReceivedLoader$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                OculusUser oculusUser;
                oculusUser = OCFollowRequestReceivedLoader.this.getOculusUser((OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.Edges) obj);
                return oculusUser;
            }
        }).filter(new Predicate() { // from class: com.oculus.common.follow.fetchers.OCFollowRequestReceivedLoader$$ExternalSyntheticLambda13
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(obj);
            }
        }));
    }

    @Nullable
    public static OculusPageInfo extractPageInfo(@Nullable C28d<OculusFollowRequestsReceivedResponse> c28d) {
        return (OculusPageInfo) AnonymousClass001.A0R(Optional.ofNullable(getFollowerRequests(c28d)).map(new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowRequestReceivedLoader$$ExternalSyntheticLambda8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived) obj).getPageInfo();
            }
        }), new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowRequestReceivedLoader$$ExternalSyntheticLambda6
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.PageInfo) obj).asOculusPageInfo();
            }
        });
    }

    public static ImmutableList<? extends OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.Edges> getEdges(@Nullable C28d<OculusFollowRequestsReceivedResponse> c28d) {
        return (ImmutableList) Optional.ofNullable(c28d).map(OCFollowRequestReceivedLoader$$ExternalSyntheticLambda2.INSTANCE).map(OCFollowRequestReceivedLoader$$ExternalSyntheticLambda12.INSTANCE).map(OCFollowRequestReceivedLoader$$ExternalSyntheticLambda11.INSTANCE).map(OCFollowRequestReceivedLoader$$ExternalSyntheticLambda10.INSTANCE).map(OCFollowRequestReceivedLoader$$ExternalSyntheticLambda9.INSTANCE).map(new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowRequestReceivedLoader$$ExternalSyntheticLambda7
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived) obj).getEdges();
            }
        }).orElse(ImmutableList.of());
    }

    @Nullable
    public static OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived getFollowerRequests(@Nullable C28d<OculusFollowRequestsReceivedResponse> c28d) {
        return (OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived) AnonymousClass001.A0R(Optional.ofNullable(c28d).map(OCFollowRequestReceivedLoader$$ExternalSyntheticLambda2.INSTANCE).map(OCFollowRequestReceivedLoader$$ExternalSyntheticLambda12.INSTANCE).map(OCFollowRequestReceivedLoader$$ExternalSyntheticLambda11.INSTANCE).map(OCFollowRequestReceivedLoader$$ExternalSyntheticLambda10.INSTANCE), OCFollowRequestReceivedLoader$$ExternalSyntheticLambda9.INSTANCE);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public OculusUser getOculusUser(OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.Edges edges) {
        return AnonymousClass001.A0H(Optional.of(edges).map(new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowRequestReceivedLoader$$ExternalSyntheticLambda5
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.Edges) obj).getNode();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowRequestReceivedLoader$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.Edges.Node) obj).asOculusUser();
            }
        }), new Function() { // from class: com.oculus.common.follow.fetchers.OCFollowRequestReceivedLoader$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OCFollowRequestReceivedLoader.lambda$getOculusUser$0((OculusUser) obj);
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
    public void updateData(@Nullable C28d<OculusFollowRequestsReceivedResponse> c28d) {
        List<OculusUser> convertToOculusUser = convertToOculusUser(c28d);
        List<OculusUser> A02 = this.mFollowRequestsLiveData.A02();
        if (A02 == null) {
            this.mFollowRequestsLiveData.A0A(convertToOculusUser);
            convertToOculusUser.size();
        } else {
            addAllUniqueUsers(A02, convertToOculusUser);
            this.mFollowRequestsLiveData.A0A(A02);
            A02.size();
        }
    }

    @Override // com.oculus.common.follow.fetchers.BaseLoader
    public C0v9<List<OculusUser>> getUsersLiveData() {
        return this.mFollowRequestsLiveData;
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
            OculusFollowRequestsReceivedQuery.Builder profilePictureSizeString = OculusFollowRequestsReceivedQuery.create().setFirst(Integer.valueOf(i)).setProfilePictureSizeString(this.mProfilePhotoSize);
            if (z) {
                profilePictureSizeString.setAfter(this.mLastFollowerFetched);
            }
            this.mOCGraphQLExecutor.fetchOculusResponse("getOCFollowers", profilePictureSizeString.build(), new C05Q<C28d<OculusFollowRequestsReceivedResponse>>() { // from class: com.oculus.common.follow.fetchers.OCFollowRequestReceivedLoader.1
                @Override // kotlin.C05Q
                public void onFailure(Throwable th) {
                    OCFollowRequestReceivedLoader oCFollowRequestReceivedLoader = OCFollowRequestReceivedLoader.this;
                    oCFollowRequestReceivedLoader.mIsFetching = false;
                    oCFollowRequestReceivedLoader.updateToNullState();
                }

                @Override // kotlin.C05Q
                public void onSuccess(C28d<OculusFollowRequestsReceivedResponse> c28d) {
                    OCFollowRequestReceivedLoader.this.updateData(c28d);
                    OCFollowRequestReceivedLoader.this.mPageInfo = OCFollowRequestReceivedLoader.extractPageInfo(c28d);
                    OCFollowRequestReceivedLoader oCFollowRequestReceivedLoader = OCFollowRequestReceivedLoader.this;
                    OculusPageInfo oculusPageInfo = oCFollowRequestReceivedLoader.mPageInfo;
                    if (oculusPageInfo != null) {
                        oCFollowRequestReceivedLoader.mLastFollowerFetched = oculusPageInfo.getEndCursor();
                    }
                    OCFollowRequestReceivedLoader.this.mIsFetching = false;
                }
            });
        }
    }
}
