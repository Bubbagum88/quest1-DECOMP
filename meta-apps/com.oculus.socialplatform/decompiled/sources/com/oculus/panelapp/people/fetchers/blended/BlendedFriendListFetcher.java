package com.oculus.panelapp.people.fetchers.blended;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.FBGraphQLExecutor;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.facebook.calls.SocialVROnlineStatus;
import com.oculus.graphql.facebook.calls.VRContactsOrderByType;
import com.oculus.graphql.facebook.calls.VRProfileType;
import com.oculus.graphql.facebook.people.FBFetchBlendedFriendListQueryImpl;
import com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse;
import com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListQueryImpl;
import com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse;
import com.oculus.graphql.shared.interfaces.Token;
import com.oculus.panelapp.people.BlendedPeopleProfileType;
import io.reactivex.annotations.Nullable;
import kotlin.C05Q;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.InterfaceC02530ar;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public class BlendedFriendListFetcher {
    public static final String TAG = LoggingUtil.tag(BlendedFriendListFetcher.class);
    public final FBGraphQLExecutor mFbGraphQLExecutor;
    public final OCGraphQLExecutor mOcGraphQLExecutor;
    public final boolean mUseOCUniverse;

    /* loaded from: classes2.dex */
    public interface OnFetchCompleted {
        void onFailure(@Nullable Throwable th);

        void onSuccess(InterfaceC02530ar interfaceC02530ar);
    }

    private Token fetchBlendedPeopleListFromFBUniverse(@Nullable Integer num, @Nullable String str, @VRProfileType @Nullable ImmutableList<String> immutableList, @SocialVROnlineStatus @Nullable ImmutableList<String> immutableList2, @VRContactsOrderByType @Nullable String str2, final OnFetchCompleted onFetchCompleted) {
        return this.mFbGraphQLExecutor.createTokenAndFetchFacebookResponse("fetchBlendedFriendList", new FBFetchBlendedFriendListQueryImpl.Builder().setFirst(num).setAfter(str).setProfileTypeFilter(immutableList).setOnlineStatusFilter(immutableList2).setOrderBy(str2).build(), new C05Q<C28d<FBFetchBlendedFriendListResponse>>() { // from class: com.oculus.panelapp.people.fetchers.blended.BlendedFriendListFetcher.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                Log.e(BlendedFriendListFetcher.TAG, "fetchBlendedFriendList - Request failed", th);
                onFetchCompleted.onFailure(th);
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<FBFetchBlendedFriendListResponse> c28d) {
                T t;
                if (c28d != null && (t = ((C28t) c28d).A00) != 0) {
                    onFetchCompleted.onSuccess((InterfaceC02530ar) t);
                } else {
                    Log.e(BlendedFriendListFetcher.TAG, "fetchBlendedFriendList - Request is null");
                    onFetchCompleted.onFailure(null);
                }
            }
        });
    }

    private Token fetchBlendedPeopleListFromOCUniverse(@Nullable Integer num, @Nullable String str, @VRProfileType @Nullable ImmutableList<String> immutableList, @SocialVROnlineStatus @Nullable ImmutableList<String> immutableList2, @VRContactsOrderByType @Nullable String str2, final OnFetchCompleted onFetchCompleted) {
        return this.mOcGraphQLExecutor.createTokenAndFetchOculusResponse("fetchBlendedPeopleList", new OCFetchBlendedPeopleListQueryImpl.Builder().setFirst(num).setAfter(str).setProfileTypeFilter(immutableList).setOnlineStatusFilter(immutableList2).setOrderBy(str2).build(), new C05Q<C28d<OCFetchBlendedPeopleListResponse>>() { // from class: com.oculus.panelapp.people.fetchers.blended.BlendedFriendListFetcher.2
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                Log.e(BlendedFriendListFetcher.TAG, "fetchBlendedPeopleList - Request failed", th);
                onFetchCompleted.onFailure(th);
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<OCFetchBlendedPeopleListResponse> c28d) {
                T t;
                if (c28d != null && (t = ((C28t) c28d).A00) != 0) {
                    onFetchCompleted.onSuccess((InterfaceC02530ar) t);
                } else {
                    Log.e(BlendedFriendListFetcher.TAG, "fetchBlendedPeopleList - Request is null");
                    onFetchCompleted.onFailure(null);
                }
            }
        });
    }

    public Token fetchBlendedFriendList(@Nullable Integer num, @Nullable String str, @VRProfileType @Nullable ImmutableList<String> immutableList, @SocialVROnlineStatus @Nullable ImmutableList<String> immutableList2, @VRContactsOrderByType @Nullable String str2, OnFetchCompleted onFetchCompleted) {
        return this.mUseOCUniverse ? fetchBlendedPeopleListFromOCUniverse(num, str, ImmutableList.A06(BlendedPeopleProfileType.OCULUS.toString()), null, str2, onFetchCompleted) : fetchBlendedPeopleListFromFBUniverse(num, str, immutableList, immutableList2, str2, onFetchCompleted);
    }

    public BlendedFriendListFetcher(OCGraphQLExecutor oCGraphQLExecutor, FBGraphQLExecutor fBGraphQLExecutor, boolean z) {
        this.mOcGraphQLExecutor = oCGraphQLExecutor;
        this.mFbGraphQLExecutor = fBGraphQLExecutor;
        this.mUseOCUniverse = z;
    }
}
