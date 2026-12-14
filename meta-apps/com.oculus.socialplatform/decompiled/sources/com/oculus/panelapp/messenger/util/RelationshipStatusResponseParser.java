package com.oculus.panelapp.messenger.util;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.messenger.OCUserRelationshipStatusQueryResponse;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class RelationshipStatusResponseParser {

    /* renamed from: com.oculus.panelapp.messenger.util.RelationshipStatusResponseParser$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLUserFriendStatusEnum;

        static {
            int[] iArr = new int[GraphQLUserFriendStatusEnum.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLUserFriendStatusEnum = iArr;
            try {
                iArr[GraphQLUserFriendStatusEnum.ARE_FRIENDS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[GraphQLUserFriendStatusEnum.CANNOT_REQUEST.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[GraphQLUserFriendStatusEnum.CAN_REQUEST.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[GraphQLUserFriendStatusEnum.INCOMING_REQUEST.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[GraphQLUserFriendStatusEnum.OUTGOING_REQUEST.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[GraphQLUserFriendStatusEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
        }
    }

    public static GraphQLXOCHorizonProfileFollowStatus getFollowStatus(@Nullable OCUserRelationshipStatusQueryResponse oCUserRelationshipStatusQueryResponse) {
        return (oCUserRelationshipStatusQueryResponse == null || oCUserRelationshipStatusQueryResponse.getUserById() == null) ? GraphQLXOCHorizonProfileFollowStatus.UNKNOWN : extractFollowStatus(oCUserRelationshipStatusQueryResponse.getUserById());
    }

    public static SocialUserFriendshipStatus getFriendshipStatus(@Nullable OCUserRelationshipStatusQueryResponse oCUserRelationshipStatusQueryResponse) {
        return (oCUserRelationshipStatusQueryResponse == null || oCUserRelationshipStatusQueryResponse.getUserById() == null) ? SocialUserFriendshipStatus.UNKNOWN : extractFriendStatus(oCUserRelationshipStatusQueryResponse.getUserById());
    }

    public static GraphQLXOCHorizonProfileFollowStatus extractFollowStatus(OCUserRelationshipStatusQueryResponse.UserById userById) {
        return userById.getFollowStatus() == null ? GraphQLXOCHorizonProfileFollowStatus.UNKNOWN : userById.getFollowStatus();
    }

    public static SocialUserFriendshipStatus extractFriendStatus(OCUserRelationshipStatusQueryResponse.UserById userById) {
        if (userById.getIsBlockedByViewer()) {
            return SocialUserFriendshipStatus.BLOCKED;
        }
        GraphQLUserFriendStatusEnum friendStatus = userById.getFriendStatus();
        if (friendStatus == null) {
            friendStatus = GraphQLUserFriendStatusEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
        }
        return getMappedSocialUserFriendshipStatus(friendStatus);
    }

    public static SocialUserFriendshipStatus getMappedSocialUserFriendshipStatus(GraphQLUserFriendStatusEnum graphQLUserFriendStatusEnum) {
        switch (graphQLUserFriendStatusEnum.ordinal()) {
            case 1:
                return SocialUserFriendshipStatus.ARE_FRIENDS;
            case 2:
                return SocialUserFriendshipStatus.CANNOT_REQUEST;
            case 3:
                return SocialUserFriendshipStatus.CAN_REQUEST;
            case 4:
                return SocialUserFriendshipStatus.INCOMING_REQUEST;
            case 5:
                return SocialUserFriendshipStatus.OUTGOING_REQUEST;
            default:
                return SocialUserFriendshipStatus.UNKNOWN;
        }
    }
}
