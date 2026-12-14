package com.oculus.common.follow.models;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.actions.FollowUserActionType;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OculusUserOptimisticUtility {
    public static final Map<GraphQLXOCHorizonProfileFollowStatus, GraphQLXOCHorizonProfileFollowStatus> SEND_FOLLOW_REQUEST_PUBLIC = new HashMap<GraphQLXOCHorizonProfileFollowStatus, GraphQLXOCHorizonProfileFollowStatus>() { // from class: com.oculus.common.follow.models.OculusUserOptimisticUtility.1
        {
            put(GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER, GraphQLXOCHorizonProfileFollowStatus.FOLLOWS_EACH_OTHER);
            put(GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE_PROFILE_REQUESTED_FOLLOW);
            put(GraphQLXOCHorizonProfileFollowStatus.NO_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE);
        }
    };
    public static final Map<GraphQLXOCHorizonProfileFollowStatus, GraphQLXOCHorizonProfileFollowStatus> SEND_FOLLOW_REQUEST_PRIVATE = new HashMap<GraphQLXOCHorizonProfileFollowStatus, GraphQLXOCHorizonProfileFollowStatus>() { // from class: com.oculus.common.follow.models.OculusUserOptimisticUtility.2
        {
            put(GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER, GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER_VIEWER_REQUESTED_FOLLOW);
            put(GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.MUTUAL_REQUESTED_FOLLOW);
            put(GraphQLXOCHorizonProfileFollowStatus.NO_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.VIEWER_REQUESTED_FOLLOW);
        }
    };
    public static final Map<GraphQLXOCHorizonProfileFollowStatus, GraphQLXOCHorizonProfileFollowStatus> FOLLOW_REQUESTED_TO_CANCEL = new HashMap<GraphQLXOCHorizonProfileFollowStatus, GraphQLXOCHorizonProfileFollowStatus>() { // from class: com.oculus.common.follow.models.OculusUserOptimisticUtility.3
        {
            put(GraphQLXOCHorizonProfileFollowStatus.MUTUAL_REQUESTED_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW);
            put(GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER_VIEWER_REQUESTED_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER);
            put(GraphQLXOCHorizonProfileFollowStatus.VIEWER_REQUESTED_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.NO_FOLLOW);
        }
    };
    public static final Map<GraphQLXOCHorizonProfileFollowStatus, GraphQLXOCHorizonProfileFollowStatus> UNFOLLOW = new HashMap<GraphQLXOCHorizonProfileFollowStatus, GraphQLXOCHorizonProfileFollowStatus>() { // from class: com.oculus.common.follow.models.OculusUserOptimisticUtility.4
        {
            put(GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE, GraphQLXOCHorizonProfileFollowStatus.NO_FOLLOW);
            put(GraphQLXOCHorizonProfileFollowStatus.FOLLOWS_EACH_OTHER, GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER);
            put(GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE_PROFILE_REQUESTED_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW);
        }
    };
    public static final Map<GraphQLXOCHorizonProfileFollowStatus, GraphQLXOCHorizonProfileFollowStatus> ACCEPT_FOLLOW_REQUEST = new HashMap<GraphQLXOCHorizonProfileFollowStatus, GraphQLXOCHorizonProfileFollowStatus>() { // from class: com.oculus.common.follow.models.OculusUserOptimisticUtility.5
        {
            put(GraphQLXOCHorizonProfileFollowStatus.MUTUAL_REQUESTED_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER_VIEWER_REQUESTED_FOLLOW);
            put(GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE_PROFILE_REQUESTED_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.FOLLOWS_EACH_OTHER);
            put(GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER);
            put(GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW_AND_VIEWER_CANNOT_REQUEST_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER_AND_VIEWER_CANNOT_REQUEST_FOLLOW);
        }
    };
    public static final Map<GraphQLXOCHorizonProfileFollowStatus, GraphQLXOCHorizonProfileFollowStatus> REJECT_FOLLOW_REQUEST = new HashMap<GraphQLXOCHorizonProfileFollowStatus, GraphQLXOCHorizonProfileFollowStatus>() { // from class: com.oculus.common.follow.models.OculusUserOptimisticUtility.6
        {
            put(GraphQLXOCHorizonProfileFollowStatus.MUTUAL_REQUESTED_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.VIEWER_REQUESTED_FOLLOW);
            put(GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE_PROFILE_REQUESTED_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE);
            put(GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.NO_FOLLOW);
            put(GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW_AND_VIEWER_CANNOT_REQUEST_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.VIEWER_CANNOT_REQUEST_FOLLOW);
        }
    };

    /* renamed from: com.oculus.common.follow.models.OculusUserOptimisticUtility$7, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass7 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$common$follow$actions$FollowUserActionType;

        static {
            int[] iArr = new int[FollowUserActionType.values().length];
            $SwitchMap$com$oculus$common$follow$actions$FollowUserActionType = iArr;
            try {
                iArr[FollowUserActionType.SEND_FOLLOW_REQUEST.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[FollowUserActionType.FOLLOW_BACK.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[FollowUserActionType.FOLLOW_REQUESTED_TO_CANCEL.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[FollowUserActionType.UNFOLLOW.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[FollowUserActionType.FOLLOWING_TO_UNFOLLOW.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[FollowUserActionType.ACCEPT_FOLLOW_REQUEST.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[FollowUserActionType.REJECT_FOLLOW_REQUEST.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
        }
    }

    public static void restoreOptimisticFollowStatus(@Nullable OculusUser oculusUser) {
        if (oculusUser instanceof OculusUserOptimisticMutationCapable) {
            OculusUserOptimisticMutationCapable oculusUserOptimisticMutationCapable = (OculusUserOptimisticMutationCapable) oculusUser;
            oculusUserOptimisticMutationCapable.setOptimisticFollowStatus(oculusUserOptimisticMutationCapable.getOriginalFollowStatus());
        }
    }

    public static void setOptimisticFollowStatus(@Nullable OculusUser oculusUser, FollowUserActionType followUserActionType) {
        Map<GraphQLXOCHorizonProfileFollowStatus, GraphQLXOCHorizonProfileFollowStatus> map;
        if (oculusUser instanceof OculusUserOptimisticMutationCapable) {
            GraphQLXOCHorizonProfileFollowStatus followStatus = oculusUser.getFollowStatus();
            GraphQLXOCHorizonProfileStatus profileStatus = oculusUser.getProfileStatus();
            OculusUserOptimisticMutationCapable oculusUserOptimisticMutationCapable = (OculusUserOptimisticMutationCapable) oculusUser;
            switch (followUserActionType.ordinal()) {
                case 0:
                    map = ACCEPT_FOLLOW_REQUEST;
                    break;
                case 4:
                case 14:
                    if (profileStatus == GraphQLXOCHorizonProfileStatus.PRIVATE_PROFILE) {
                        map = SEND_FOLLOW_REQUEST_PRIVATE;
                        break;
                    } else if (profileStatus == GraphQLXOCHorizonProfileStatus.PUBLIC_PROFILE) {
                        map = SEND_FOLLOW_REQUEST_PUBLIC;
                        break;
                    } else {
                        return;
                    }
                case 5:
                    map = FOLLOW_REQUESTED_TO_CANCEL;
                    break;
                case 6:
                case 15:
                    map = UNFOLLOW;
                    break;
                case 11:
                    map = REJECT_FOLLOW_REQUEST;
                    break;
                default:
                    return;
            }
            oculusUserOptimisticMutationCapable.setOptimisticFollowStatus(map.get(followStatus));
        }
    }

    @Nullable
    public static OculusUser toOptimistic(@Nullable OculusUser oculusUser) {
        return (oculusUser == null || (oculusUser instanceof OculusUserOptimisticMutationCapable)) ? oculusUser : new OculusUserOptimistic(oculusUser);
    }
}
