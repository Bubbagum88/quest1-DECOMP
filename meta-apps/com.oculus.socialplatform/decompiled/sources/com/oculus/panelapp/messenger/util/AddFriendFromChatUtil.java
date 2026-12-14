package com.oculus.panelapp.messenger.util;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;
import kotlin.AnonymousClass001;
import kotlin.C0P1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AddFriendFromChatUtil {
    public static final String TAG = LoggingUtil.tag(AddFriendFromChatUtil.class);

    /* renamed from: com.oculus.panelapp.messenger.util.AddFriendFromChatUtil$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCHorizonProfileFollowStatus;

        static {
            int[] iArr = new int[GraphQLXOCHorizonProfileFollowStatus.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCHorizonProfileFollowStatus = iArr;
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.NO_FOLLOW.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.FOLLOWS_EACH_OTHER.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.VIEWER_REQUESTED_FOLLOW.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE_PROFILE_REQUESTED_FOLLOW.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER_VIEWER_REQUESTED_FOLLOW.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 9;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.MUTUAL_REQUESTED_FOLLOW.ordinal()] = 10;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.UNKNOWN.ordinal()] = 11;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.VIEWER_CANNOT_REQUEST_FOLLOW.ordinal()] = 12;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW_AND_VIEWER_CANNOT_REQUEST_FOLLOW.ordinal()] = 13;
            } catch (NoSuchFieldError unused13) {
            }
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER_AND_VIEWER_CANNOT_REQUEST_FOLLOW.ordinal()] = 14;
            } catch (NoSuchFieldError unused14) {
            }
        }
    }

    public static boolean canAddFriend(SocialUserFriendshipStatus socialUserFriendshipStatus) {
        return AnonymousClass001.A1Z(socialUserFriendshipStatus, SocialUserFriendshipStatus.CAN_REQUEST);
    }

    public static boolean canCancelFriendRequest(SocialUserFriendshipStatus socialUserFriendshipStatus) {
        return AnonymousClass001.A1Z(socialUserFriendshipStatus, SocialUserFriendshipStatus.OUTGOING_REQUEST);
    }

    public static boolean canShowAddFriendTooltip(SocialUserFriendshipStatus socialUserFriendshipStatus) {
        return AnonymousClass001.A1Z(socialUserFriendshipStatus, SocialUserFriendshipStatus.CAN_REQUEST);
    }

    public static boolean canCancelFollowRequest(GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus) {
        switch (graphQLXOCHorizonProfileFollowStatus.ordinal()) {
            case 6:
            case 11:
            case 13:
                return true;
            default:
                return false;
        }
    }

    public static boolean canRequestFollow(GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus) {
        switch (graphQLXOCHorizonProfileFollowStatus.ordinal()) {
            case 2:
            case 4:
            case 8:
                return true;
            case 3:
            case 5:
            case 6:
            case 7:
            default:
                return false;
        }
    }

    public static boolean canShowFollowTooltip(GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus) {
        return canRequestFollow(graphQLXOCHorizonProfileFollowStatus);
    }

    public static GraphQLXOCHorizonProfileFollowStatus getNewFollowStatusIfCancelFollowRequestSucceeds(GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus) {
        switch (graphQLXOCHorizonProfileFollowStatus.ordinal()) {
            case 6:
                return GraphQLXOCHorizonProfileFollowStatus.NO_FOLLOW;
            case 11:
                return GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER;
            case 13:
                return GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW;
            default:
                C0P1.A01(TAG, "Unexpected follow status received");
                return graphQLXOCHorizonProfileFollowStatus;
        }
    }

    public static GraphQLXOCHorizonProfileFollowStatus getNewFollowStatusIfFollowRequestSucceeds(GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus) {
        switch (graphQLXOCHorizonProfileFollowStatus.ordinal()) {
            case 2:
                return GraphQLXOCHorizonProfileFollowStatus.VIEWER_REQUESTED_FOLLOW;
            case 3:
            case 5:
            case 6:
            case 7:
            default:
                C0P1.A01(TAG, "Unexpected follow status received");
                return graphQLXOCHorizonProfileFollowStatus;
            case 4:
                return GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER_VIEWER_REQUESTED_FOLLOW;
            case 8:
                return GraphQLXOCHorizonProfileFollowStatus.MUTUAL_REQUESTED_FOLLOW;
        }
    }
}
