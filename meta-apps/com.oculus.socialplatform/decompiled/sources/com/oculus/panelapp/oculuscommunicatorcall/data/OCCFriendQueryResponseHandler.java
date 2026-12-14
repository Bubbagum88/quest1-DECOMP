package com.oculus.panelapp.oculuscommunicatorcall.data;

import androidx.annotation.Nullable;
import com.oculus.common.socialtablet.fetchers.models.Friend;
import com.oculus.graphql.oculus.messengercall.OCCFriendQueryResponse;
import com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider;
import java.util.Optional;
import java.util.function.Function;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C17194Xx;
import kotlin.C28d;
import kotlin.C28t;

/* loaded from: classes3.dex */
public class OCCFriendQueryResponseHandler implements C05Q<C28d<OCCFriendQueryResponse>> {
    public final IGraphQlProvider.FetchFriendsCallback mCallback;

    @Nullable
    public static Friend nodeToFriend(@Nullable OCCFriendQueryResponse.Viewer.User.Friends.Edges.Node node) {
        if (node == null || node.getProxyUserId() == null || node.getAlias() == null) {
            return null;
        }
        return new Friend(node.getProxyUserId(), node.getAlias(), node.getAlias(), node.getProfilePicture() != null ? node.getProfilePicture().getDownloadableUri() : null);
    }

    @Override // kotlin.C05Q
    public void onFailure(Throwable th) {
        this.mCallback.onFailure(th.getMessage());
    }

    @Override // kotlin.C05Q
    public void onSuccess(C28d<OCCFriendQueryResponse> c28d) {
        this.mCallback.onSuccess(C17194Xx.A0S(new Predicate() { // from class: com.oculus.panelapp.oculuscommunicatorcall.data.OCCFriendQueryResponseHandler$$ExternalSyntheticLambda7
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(obj);
            }
        }, C17194Xx.A0F(Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.panelapp.oculuscommunicatorcall.data.OCCFriendQueryResponseHandler$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((C28t) ((C28d) obj)).A00;
            }
        }).map(new Function() { // from class: com.oculus.panelapp.oculuscommunicatorcall.data.OCCFriendQueryResponseHandler$$ExternalSyntheticLambda6
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCCFriendQueryResponse) obj).getViewer();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.oculuscommunicatorcall.data.OCCFriendQueryResponseHandler$$ExternalSyntheticLambda5
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCCFriendQueryResponse.Viewer) obj).getUser();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.oculuscommunicatorcall.data.OCCFriendQueryResponseHandler$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCCFriendQueryResponse.Viewer.User) obj).getFriends();
            }
        }), new Function() { // from class: com.oculus.panelapp.oculuscommunicatorcall.data.OCCFriendQueryResponseHandler$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCCFriendQueryResponse.Viewer.User.Friends) obj).getEdges();
            }
        }).stream().map(new Function() { // from class: com.oculus.panelapp.oculuscommunicatorcall.data.OCCFriendQueryResponseHandler$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCCFriendQueryResponse.Viewer.User.Friends.Edges) obj).getNode();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.oculuscommunicatorcall.data.OCCFriendQueryResponseHandler$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OCCFriendQueryResponseHandler.nodeToFriend((OCCFriendQueryResponse.Viewer.User.Friends.Edges.Node) obj);
            }
        })));
    }

    public OCCFriendQueryResponseHandler(IGraphQlProvider.FetchFriendsCallback fetchFriendsCallback) {
        this.mCallback = fetchFriendsCallback;
    }
}
