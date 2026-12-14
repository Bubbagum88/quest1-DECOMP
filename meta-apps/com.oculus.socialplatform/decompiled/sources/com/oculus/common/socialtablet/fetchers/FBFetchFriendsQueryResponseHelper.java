package com.oculus.common.socialtablet.fetchers;

import android.util.Log;
import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.fetchers.models.Friend;
import com.oculus.graphql.facebook.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.facebook.messengercall.FBFetchFriendsQueryResponse;
import com.oculus.graphql.facebook.messengercall.FBFriendFragment;
import com.oculus.graphql.facebook.messengercall.FBFriendSearchResponse;
import java.util.List;
import java.util.Optional;
import java.util.function.Function;
import java.util.function.Predicate;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C17194Xx;

@RequiresApi(api = 24)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public class FBFetchFriendsQueryResponseHelper {
    public static final String TAG = LoggingUtil.tag(FBFetchFriendsQueryResponseHelper.class);

    public static Friend getFriend(FBFriendFragment fBFriendFragment) {
        String imageUri = getImageUri(fBFriendFragment);
        Friend friend = new Friend(fBFriendFragment.getId(), fBFriendFragment.getName(), getVrAlias(fBFriendFragment), imageUri);
        friend.presence = getRichPresence(fBFriendFragment);
        if (hasVrLastActiveTime(fBFriendFragment)) {
            friend.lastActiveTimeVr = getVrLastActiveTime(fBFriendFragment);
        }
        friend.isActiveInVr = getIsActiveInVr(fBFriendFragment);
        friend.isActiveInFb = getIsActiveInFbProfile(fBFriendFragment);
        return friend;
    }

    public static List<Friend> getFriends(FBFetchFriendsQueryResponse fBFetchFriendsQueryResponse) {
        return (List) C17194Xx.A0N(FBFetchFriendsQueryResponseHelper$$ExternalSyntheticLambda6.INSTANCE, C17194Xx.A0F(Optional.ofNullable(fBFetchFriendsQueryResponse.getViewer()).map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.FBFetchFriendsQueryResponseHelper$$ExternalSyntheticLambda5
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((FBFetchFriendsQueryResponse.Viewer) obj).getActor();
            }
        }).map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.FBFetchFriendsQueryResponseHelper$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((FBFetchFriendsQueryResponse.Viewer.Actor) obj).asInlineUser();
            }
        }).map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.FBFetchFriendsQueryResponseHelper$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((FBFetchFriendsQueryResponse.Viewer.Actor.InlineUser) obj).getFriends();
            }
        }), new Function() { // from class: com.oculus.common.socialtablet.fetchers.FBFetchFriendsQueryResponseHelper$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((FBFetchFriendsQueryResponse.Viewer.Actor.InlineUser.Friends) obj).getEdges();
            }
        }).stream().filter(new Predicate() { // from class: com.oculus.common.socialtablet.fetchers.FBFetchFriendsQueryResponseHelper$$ExternalSyntheticLambda8
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(((FBFetchFriendsQueryResponse.Viewer.Actor.InlineUser.Friends.Edges) obj).getNode());
            }
        }).map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.FBFetchFriendsQueryResponseHelper$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((FBFetchFriendsQueryResponse.Viewer.Actor.InlineUser.Friends.Edges) obj).getNode().asFBFriendFragment();
            }
        }));
    }

    @Nullable
    public static String getImageUri(FBFriendFragment fBFriendFragment) {
        FBFriendFragment.ProfilePicture profilePicture = fBFriendFragment.getProfilePicture();
        if (profilePicture == null) {
            return null;
        }
        return profilePicture.getUri();
    }

    public static boolean getIsActiveInFbProfile(FBFriendFragment fBFriendFragment) {
        FBFriendFragment.LastActiveMessagesStatus lastActiveMessagesStatus = fBFriendFragment.getLastActiveMessagesStatus();
        return lastActiveMessagesStatus != null && lastActiveMessagesStatus.hasIsCurrentlyActive() && lastActiveMessagesStatus.getIsCurrentlyActive();
    }

    public static boolean getIsActiveInVr(FBFriendFragment fBFriendFragment) {
        GraphQLUserPresenceStatus vrPresenceStatus;
        FBFriendFragment.VrData vrData = fBFriendFragment.getVrData();
        return (vrData == null || (vrPresenceStatus = vrData.getVrPresenceStatus()) == null || !vrPresenceStatus.equals(GraphQLUserPresenceStatus.ONLINE)) ? false : true;
    }

    @Nullable
    public static String getRichPresence(FBFriendFragment fBFriendFragment) {
        FBFriendFragment.VrData.VrMostRecentPresence vrMostRecentPresence;
        FBFriendFragment.VrData vrData = fBFriendFragment.getVrData();
        if (vrData == null || (vrMostRecentPresence = vrData.getVrMostRecentPresence()) == null || vrMostRecentPresence.getVrPresence() == null || vrMostRecentPresence.getVrPresence().isEmpty()) {
            return null;
        }
        return vrMostRecentPresence.getVrPresence();
    }

    @Nullable
    public static String getVrAlias(FBFriendFragment fBFriendFragment) {
        FBFriendFragment.VrData.VrPersona vrPersona;
        FBFriendFragment.VrData vrData = fBFriendFragment.getVrData();
        if (vrData == null || (vrPersona = vrData.getVrPersona()) == null) {
            return null;
        }
        return vrPersona.getVrAlias();
    }

    public static int getVrLastActiveTime(FBFriendFragment fBFriendFragment) {
        FBFriendFragment.VrData.VrMostRecentPresence vrMostRecentPresence;
        FBFriendFragment.VrData vrData = fBFriendFragment.getVrData();
        if (vrData == null || (vrMostRecentPresence = vrData.getVrMostRecentPresence()) == null) {
            return 0;
        }
        return vrMostRecentPresence.getVrLastActiveTime();
    }

    public static boolean hasVrLastActiveTime(FBFriendFragment fBFriendFragment) {
        FBFriendFragment.VrData.VrMostRecentPresence vrMostRecentPresence;
        FBFriendFragment.VrData vrData = fBFriendFragment.getVrData();
        return (vrData == null || (vrMostRecentPresence = vrData.getVrMostRecentPresence()) == null || !vrMostRecentPresence.hasVrLastActiveTime()) ? false : true;
    }

    public static /* synthetic */ FBFriendFragment lambda$getFriends$2(FBFriendSearchResponse.FriendsSearch.Results.Edges edges) {
        FBFriendSearchResponse.FriendsSearch.Results.Edges.Node node = edges.getNode();
        if (node == null) {
            return null;
        }
        return node.asFBFriendFragment();
    }

    public static List<Friend> getFriends(@Nullable ImmutableList<? extends FBFriendSearchResponse.FriendsSearch.Results.Edges> immutableList) {
        if (immutableList == null) {
            Log.w(TAG, "Friends edges are null");
            immutableList = ImmutableList.of();
        }
        immutableList.size();
        return (List) C17194Xx.A0N(FBFetchFriendsQueryResponseHelper$$ExternalSyntheticLambda6.INSTANCE, immutableList.stream().map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.FBFetchFriendsQueryResponseHelper$$ExternalSyntheticLambda7
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return FBFetchFriendsQueryResponseHelper.lambda$getFriends$2((FBFriendSearchResponse.FriendsSearch.Results.Edges) obj);
            }
        }).filter(new Predicate() { // from class: com.oculus.common.socialtablet.fetchers.FBFetchFriendsQueryResponseHelper$$ExternalSyntheticLambda9
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(obj);
            }
        }));
    }
}
