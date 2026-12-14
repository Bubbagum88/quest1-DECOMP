package com.oculus.common.socialtablet.fetchers;

import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.fetchers.models.FetchState;
import com.oculus.common.socialtablet.fetchers.models.Friend;
import com.oculus.graphql.executor.FBGraphQLExecutor;
import com.oculus.graphql.facebook.messengercall.FBFriendSearchQueryImpl;
import com.oculus.graphql.facebook.messengercall.FBFriendSearchResponse;
import com.oculus.graphql.shared.interfaces.Token;
import java.util.List;
import java.util.Optional;
import java.util.function.Function;
import kotlin.C05Q;
import kotlin.C13s;
import kotlin.C28d;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public class FBFriendsFetcher extends PagedFetcher<List<Friend>, FBFriendSearchResponse, String> implements FriendsFetcher {
    public final FBGraphQLExecutor mExecutor;

    @Override // com.oculus.common.socialtablet.fetchers.PagedFetcher
    public Token createTokenAndFetch(String str, String str2, C05Q<C28d<FBFriendSearchResponse>> c05q) {
        return this.mExecutor.createTokenAndFetchFacebookResponse("getFriendsSearch", new FBFriendSearchQueryImpl.Builder().setQuery(str).setAfter(str2).build(), c05q);
    }

    public FBFriendsFetcher(FBGraphQLExecutor fBGraphQLExecutor) {
        this.mExecutor = fBGraphQLExecutor;
    }

    @Override // com.oculus.common.socialtablet.fetchers.PagedFetcher
    public FetchState<List<Friend>, String> mapResponse(String str, @Nullable FBFriendSearchResponse fBFriendSearchResponse) {
        FBFriendSearchResponse.FriendsSearch.Results results = (FBFriendSearchResponse.FriendsSearch.Results) Optional.ofNullable(fBFriendSearchResponse).map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.FBFriendsFetcher$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((FBFriendSearchResponse) obj).getFriendsSearch();
            }
        }).map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.FBFriendsFetcher$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((FBFriendSearchResponse.FriendsSearch) obj).getResults();
            }
        }).orElse(null);
        if (results == null || results.getPageInfo() == null) {
            return new FetchState<>(false, true, null, str, null);
        }
        return new FetchState<>(false, false, results.getPageInfo().getHasNextPage() ? results.getPageInfo().getEndCursor() : null, str, FBFetchFriendsQueryResponseHelper.getFriends(results.getEdges()));
    }

    @VisibleForTesting
    public FBFriendsFetcher(FBGraphQLExecutor fBGraphQLExecutor, C13s c13s) {
        super(c13s);
        this.mExecutor = fBGraphQLExecutor;
    }
}
