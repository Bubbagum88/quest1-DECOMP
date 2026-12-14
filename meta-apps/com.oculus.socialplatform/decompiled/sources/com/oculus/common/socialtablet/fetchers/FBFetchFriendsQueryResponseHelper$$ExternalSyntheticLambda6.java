package com.oculus.common.socialtablet.fetchers;

import com.oculus.graphql.facebook.messengercall.FBFriendFragment;
import java.util.function.Function;

/* loaded from: classes3.dex */
public final /* synthetic */ class FBFetchFriendsQueryResponseHelper$$ExternalSyntheticLambda6 implements Function {
    public static final /* synthetic */ FBFetchFriendsQueryResponseHelper$$ExternalSyntheticLambda6 INSTANCE = new FBFetchFriendsQueryResponseHelper$$ExternalSyntheticLambda6();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return FBFetchFriendsQueryResponseHelper.getFriend((FBFriendFragment) obj);
    }
}
