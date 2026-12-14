package com.oculus.panelapp.oculuscommunicatorcall.data;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.fetchers.FriendsFetcher;
import com.oculus.common.socialtablet.fetchers.PagedFetcher;
import com.oculus.common.socialtablet.fetchers.models.FetchState;
import com.oculus.common.socialtablet.fetchers.models.Friend;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.messengercall.OCCFriendSearchQueryImpl;
import com.oculus.graphql.oculus.messengercall.OCCFriendSearchResponse;
import com.oculus.graphql.shared.interfaces.Token;
import java.util.List;
import java.util.Optional;
import java.util.function.Function;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C17194Xx;
import kotlin.C1Ge;
import kotlin.C28d;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public class OCFriendsFetcher extends PagedFetcher<List<Friend>, OCCFriendSearchResponse, String> implements FriendsFetcher {
    public final OCGraphQLExecutor mExecutor;

    @Override // com.oculus.common.socialtablet.fetchers.PagedFetcher
    public Token createTokenAndFetch(String str, String str2, C05Q<C28d<OCCFriendSearchResponse>> c05q) {
        return this.mExecutor.createTokenAndFetchOculusResponse(OCCFriendSearchQueryImpl.QUERY_NAME, new OCCFriendSearchQueryImpl.Builder().setQuery(str).setAfter(str2).build(), c05q);
    }

    public OCFriendsFetcher(OCGraphQLExecutor oCGraphQLExecutor) {
        this.mExecutor = oCGraphQLExecutor;
    }

    public static Friend toFriend(OCCFriendSearchResponse.UserSearch.Results.Edges.Node node) {
        return new Friend(node.getId(), node.getAlias(), node.getAlias(), node.getProfilePhoto() != null ? node.getProfilePhoto().getDownloadableUri() : null);
    }

    @Override // com.oculus.common.socialtablet.fetchers.PagedFetcher
    public FetchState<List<Friend>, String> mapResponse(String str, @Nullable OCCFriendSearchResponse oCCFriendSearchResponse) {
        OCCFriendSearchResponse.UserSearch.Results results = (OCCFriendSearchResponse.UserSearch.Results) Optional.ofNullable(oCCFriendSearchResponse).map(new Function() { // from class: com.oculus.panelapp.oculuscommunicatorcall.data.OCFriendsFetcher$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCCFriendSearchResponse) obj).getUserSearch();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.oculuscommunicatorcall.data.OCFriendsFetcher$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCCFriendSearchResponse.UserSearch) obj).getResults();
            }
        }).orElse(null);
        if (results == null) {
            return new FetchState<>(false, true, null, str, null);
        }
        return new FetchState<>(str, C17194Xx.A0N(new Function() { // from class: com.oculus.panelapp.oculuscommunicatorcall.data.OCFriendsFetcher$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OCFriendsFetcher.toFriend((OCCFriendSearchResponse.UserSearch.Results.Edges.Node) obj);
            }
        }, results.getEdges().stream().map(new Function() { // from class: com.oculus.panelapp.oculuscommunicatorcall.data.OCFriendsFetcher$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCCFriendSearchResponse.UserSearch.Results.Edges) obj).getNode();
            }
        }).filter(new Predicate() { // from class: com.oculus.panelapp.oculuscommunicatorcall.data.OCFriendsFetcher$$ExternalSyntheticLambda5
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(obj);
            }
        })), (String) C1Ge.A0c(null, Optional.ofNullable(results.getPageInfo()), new Function() { // from class: com.oculus.panelapp.oculuscommunicatorcall.data.OCFriendsFetcher$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCCFriendSearchResponse.UserSearch.Results.PageInfo) obj).getEndCursor();
            }
        }));
    }
}
