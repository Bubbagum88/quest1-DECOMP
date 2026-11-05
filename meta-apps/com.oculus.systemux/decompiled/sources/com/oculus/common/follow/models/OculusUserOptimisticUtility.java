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
/* loaded from: classes2.dex */
public class OculusUserOptimisticUtility {
    private static final Map<GraphQLXOCHorizonProfileFollowStatus, GraphQLXOCHorizonProfileFollowStatus> SEND_FOLLOW_REQUEST_PUBLIC = new HashMap<GraphQLXOCHorizonProfileFollowStatus, GraphQLXOCHorizonProfileFollowStatus>() { // from class: com.oculus.common.follow.models.OculusUserOptimisticUtility.1
        {
            put(GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER, GraphQLXOCHorizonProfileFollowStatus.FOLLOWS_EACH_OTHER);
            put(GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE_PROFILE_REQUESTED_FOLLOW);
            put(GraphQLXOCHorizonProfileFollowStatus.NO_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE);
        }
    };
    private static final Map<GraphQLXOCHorizonProfileFollowStatus, GraphQLXOCHorizonProfileFollowStatus> SEND_FOLLOW_REQUEST_PRIVATE = new HashMap<GraphQLXOCHorizonProfileFollowStatus, GraphQLXOCHorizonProfileFollowStatus>() { // from class: com.oculus.common.follow.models.OculusUserOptimisticUtility.2
        {
            put(GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER, GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER_VIEWER_REQUESTED_FOLLOW);
            put(GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.MUTUAL_REQUESTED_FOLLOW);
            put(GraphQLXOCHorizonProfileFollowStatus.NO_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.VIEWER_REQUESTED_FOLLOW);
        }
    };
    private static final Map<GraphQLXOCHorizonProfileFollowStatus, GraphQLXOCHorizonProfileFollowStatus> FOLLOW_REQUESTED_TO_CANCEL = new HashMap<GraphQLXOCHorizonProfileFollowStatus, GraphQLXOCHorizonProfileFollowStatus>() { // from class: com.oculus.common.follow.models.OculusUserOptimisticUtility.3
        {
            put(GraphQLXOCHorizonProfileFollowStatus.MUTUAL_REQUESTED_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW);
            put(GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER_VIEWER_REQUESTED_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER);
            put(GraphQLXOCHorizonProfileFollowStatus.VIEWER_REQUESTED_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.NO_FOLLOW);
        }
    };
    private static final Map<GraphQLXOCHorizonProfileFollowStatus, GraphQLXOCHorizonProfileFollowStatus> UNFOLLOW = new HashMap<GraphQLXOCHorizonProfileFollowStatus, GraphQLXOCHorizonProfileFollowStatus>() { // from class: com.oculus.common.follow.models.OculusUserOptimisticUtility.4
        {
            put(GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE, GraphQLXOCHorizonProfileFollowStatus.NO_FOLLOW);
            put(GraphQLXOCHorizonProfileFollowStatus.FOLLOWS_EACH_OTHER, GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER);
            put(GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE_PROFILE_REQUESTED_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW);
        }
    };
    private static final Map<GraphQLXOCHorizonProfileFollowStatus, GraphQLXOCHorizonProfileFollowStatus> ACCEPT_FOLLOW_REQUEST = new HashMap<GraphQLXOCHorizonProfileFollowStatus, GraphQLXOCHorizonProfileFollowStatus>() { // from class: com.oculus.common.follow.models.OculusUserOptimisticUtility.5
        {
            put(GraphQLXOCHorizonProfileFollowStatus.MUTUAL_REQUESTED_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER_VIEWER_REQUESTED_FOLLOW);
            put(GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE_PROFILE_REQUESTED_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.FOLLOWS_EACH_OTHER);
            put(GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER);
            put(GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW_AND_VIEWER_CANNOT_REQUEST_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER_AND_VIEWER_CANNOT_REQUEST_FOLLOW);
        }
    };
    private static final Map<GraphQLXOCHorizonProfileFollowStatus, GraphQLXOCHorizonProfileFollowStatus> REJECT_FOLLOW_REQUEST = new HashMap<GraphQLXOCHorizonProfileFollowStatus, GraphQLXOCHorizonProfileFollowStatus>() { // from class: com.oculus.common.follow.models.OculusUserOptimisticUtility.6
        {
            put(GraphQLXOCHorizonProfileFollowStatus.MUTUAL_REQUESTED_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.VIEWER_REQUESTED_FOLLOW);
            put(GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE_PROFILE_REQUESTED_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE);
            put(GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.NO_FOLLOW);
            put(GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW_AND_VIEWER_CANNOT_REQUEST_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.VIEWER_CANNOT_REQUEST_FOLLOW);
        }
    };

    public static void restoreOptimisticFollowStatus(@Nullable OculusUser oculusUser) {
        if (oculusUser instanceof OculusUserOptimisticMutationCapable) {
            OculusUserOptimisticMutationCapable oculusUserOptimisticMutationCapable = (OculusUserOptimisticMutationCapable) oculusUser;
            oculusUserOptimisticMutationCapable.setOptimisticFollowStatus(oculusUserOptimisticMutationCapable.getOriginalFollowStatus());
        }
    }

    public static void setOptimisticFollowStatus(@Nullable OculusUser oculusUser, FollowUserActionType followUserActionType) {
        if (oculusUser instanceof OculusUserOptimisticMutationCapable) {
            GraphQLXOCHorizonProfileFollowStatus followStatus = oculusUser.getFollowStatus();
            GraphQLXOCHorizonProfileStatus profileStatus = oculusUser.getProfileStatus();
            OculusUserOptimisticMutationCapable oculusUserOptimisticMutationCapable = (OculusUserOptimisticMutationCapable) oculusUser;
            switch (followUserActionType) {
                case SEND_FOLLOW_REQUEST:
                case FOLLOW_BACK:
                    if (profileStatus == GraphQLXOCHorizonProfileStatus.PRIVATE_PROFILE) {
                        oculusUserOptimisticMutationCapable.setOptimisticFollowStatus(SEND_FOLLOW_REQUEST_PRIVATE.get(followStatus));
                        break;
                    } else if (profileStatus == GraphQLXOCHorizonProfileStatus.PUBLIC_PROFILE) {
                        oculusUserOptimisticMutationCapable.setOptimisticFollowStatus(SEND_FOLLOW_REQUEST_PUBLIC.get(followStatus));
                        break;
                    }
                    break;
                case FOLLOW_REQUESTED_TO_CANCEL:
                    oculusUserOptimisticMutationCapable.setOptimisticFollowStatus(FOLLOW_REQUESTED_TO_CANCEL.get(followStatus));
                    break;
                case UNFOLLOW:
                case FOLLOWING_TO_UNFOLLOW:
                    oculusUserOptimisticMutationCapable.setOptimisticFollowStatus(UNFOLLOW.get(followStatus));
                    break;
                case ACCEPT_FOLLOW_REQUEST:
                    oculusUserOptimisticMutationCapable.setOptimisticFollowStatus(ACCEPT_FOLLOW_REQUEST.get(followStatus));
                    break;
                case REJECT_FOLLOW_REQUEST:
                    oculusUserOptimisticMutationCapable.setOptimisticFollowStatus(REJECT_FOLLOW_REQUEST.get(followStatus));
                    break;
            }
        }
    }

    @Nullable
    public static OculusUser toOptimistic(@Nullable OculusUser oculusUser) {
        return (oculusUser == null || (oculusUser instanceof OculusUserOptimisticMutationCapable)) ? oculusUser : new OculusUserOptimistic(oculusUser);
    }
}
