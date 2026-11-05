package com.oculus.common.follow.actions;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.follow.util.OculusPartyUtil;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.calls.VRFollowRequestSource;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.follower.fragments.OculusParty;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import java.util.ArrayList;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FollowUserActionFactory {
    private static final String TAG = LoggingUtil.tag(FollowUserActionFactory.class);

    @Nullable
    public static FollowUserAction create(FollowUserActionType followUserActionType, @Nullable String str) {
        switch (followUserActionType) {
            case SEND_FOLLOW_REQUEST:
                return new SendFollowRequestAction(str, VRFollowRequestSource.FOLLOWER_LIST);
            case FOLLOWING_TO_UNFOLLOW:
                return new UnfollowingAction(str, null);
            case MESSAGE:
                return new MessageAction(str);
            case ACCEPT_FOLLOW_REQUEST:
                return new AcceptFollowRequestAction(str);
            case REJECT_FOLLOW_REQUEST:
                return new RejectFollowRequestAction(str);
            case REFRESH:
                return new RefreshAction();
            case FIND_PEOPLE_TO_FOLLOW:
                return new FindPeopleToFollowAction();
            case FOLLOW_REQUESTED_TO_CANCEL:
                return new RequestedAction(str);
            default:
                Log.e(TAG, "Unsupported Action");
                return null;
        }
    }

    public static List<FollowUserAction> getValidUserActionsForRequestList(OculusUser oculusUser) {
        GraphQLXOCHorizonProfileFollowStatus followStatus = oculusUser.getFollowStatus();
        ArrayList arrayList = new ArrayList();
        if (followStatus == GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER) {
            arrayList.add(new FollowBackAction(oculusUser, VRFollowRequestSource.FOLLOW_REQUEST_LIST));
        } else {
            arrayList.add(new AcceptFollowRequestAction(oculusUser));
            arrayList.add(new RejectFollowRequestAction(oculusUser));
        }
        return arrayList;
    }

    public static List<FollowUserAction> getValidUserActions(Context context, OculusUser oculusUser, @Nullable OculusParty oculusParty, String str) {
        GraphQLXOCHorizonProfileFollowStatus followStatus = oculusUser.getFollowStatus();
        if (followStatus == null) {
            followStatus = GraphQLXOCHorizonProfileFollowStatus.UNKNOWN;
        }
        ArrayList arrayList = new ArrayList();
        switch (followStatus) {
            case NO_FOLLOW:
                arrayList.add(new SendFollowRequestAction(oculusUser, VRFollowRequestSource.FOLLOWER_LIST));
                break;
            case FOLLOWS_EACH_OTHER:
                arrayList.add(getPartyAction(context, oculusUser, oculusParty, str));
                break;
            case MUTUAL_REQUESTED_FOLLOW:
            case PROFILE_FOLLOWS_VIEWER_VIEWER_REQUESTED_FOLLOW:
            case VIEWER_REQUESTED_FOLLOW:
                arrayList.add(new RequestedAction(oculusUser));
                break;
            case PROFILE_REQUESTED_FOLLOW:
            case PROFILE_FOLLOWS_VIEWER:
                arrayList.add(new FollowBackAction(oculusUser, VRFollowRequestSource.FOLLOWER_LIST));
                break;
        }
        if (oculusUser.getCanViewerMessage()) {
            arrayList.add(new MessageAction(oculusUser.getId()));
        }
        return arrayList;
    }

    public static ImmutableList<FollowUserAction> createOverflowActionsForRequestList(OculusUser oculusUser, String str) {
        ImmutableList.Builder builder = ImmutableList.builder();
        GraphQLXOCHorizonProfileFollowStatus followStatus = oculusUser.getFollowStatus();
        if (oculusUser.getCanViewerMessage()) {
            builder.add((ImmutableList.Builder) new MessageAction(oculusUser.getId()));
        }
        builder.add((Object[]) new FollowUserAction[]{new BlockAction(oculusUser), new ReportAction(oculusUser), new ViewProfileAction(oculusUser, str)});
        if (followStatus == null) {
            return builder.build();
        }
        if (followStatus == GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE_PROFILE_REQUESTED_FOLLOW) {
            builder.add((ImmutableList.Builder) new UnfollowAction(oculusUser));
        }
        return builder.build();
    }

    public static ImmutableList<FollowUserAction> createOverflowActions(OculusUser oculusUser, String str, Boolean bool) {
        ImmutableList.Builder builder = ImmutableList.builder();
        GraphQLXOCHorizonProfileFollowStatus followStatus = oculusUser.getFollowStatus();
        if (bool.booleanValue()) {
            builder.add((ImmutableList.Builder) new ViewProfileAction(oculusUser, str));
            return builder.build();
        }
        builder.add((Object[]) new FollowUserAction[]{new BlockAction(oculusUser), new ReportAction(oculusUser), new ViewProfileAction(oculusUser, str)});
        if (followStatus == null) {
            return builder.build();
        }
        int i = AnonymousClass1.$SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCHorizonProfileFollowStatus[followStatus.ordinal()];
        if (i == 2) {
            builder.add((Object[]) new FollowUserAction[]{new UnfollowAction(oculusUser), new RemoveFollowerAction(oculusUser)});
        } else if (i == 4 || i == 7) {
            builder.add((ImmutableList.Builder) new RemoveFollowerAction(oculusUser));
        } else if (i == 8 || i == 9) {
            builder.add((ImmutableList.Builder) new UnfollowAction(oculusUser));
        }
        return builder.build();
    }

    @Nullable
    private static FollowUserAction getPartyAction(Context context, OculusUser oculusUser, @Nullable OculusParty oculusParty, String str) {
        OculusUser.CurrentParty currentParty = oculusUser.getCurrentParty();
        if (oculusUser.getId() != null && oculusParty != null && OculusPartyUtil.getUserPartyMembership(oculusParty, oculusUser.getId()).equals(OculusPartyUtil.PartyMembership.NONE) && oculusParty.getGroup() == null) {
            return new InviteToPartyAction(context, oculusUser);
        }
        if (currentParty != null && OculusPartyUtil.canUserJoinParty(currentParty.asOculusParty(), str)) {
            return new JoinPartyAction(context, oculusUser);
        }
        if (OculusPartyUtil.isInvalidParty(oculusParty)) {
            return new CreatePartyAction(context, oculusUser);
        }
        return null;
    }
}
