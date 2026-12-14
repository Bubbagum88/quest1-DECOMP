package com.oculus.common.follow.actions;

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
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FollowUserActionFactory {
    public static final String TAG = LoggingUtil.tag(FollowUserActionFactory.class);

    /* renamed from: com.oculus.common.follow.actions.FollowUserActionFactory$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$common$follow$actions$FollowUserActionType;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCHorizonProfileFollowStatus;

        static {
            int[] iArr = new int[GraphQLXOCHorizonProfileFollowStatus.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCHorizonProfileFollowStatus = iArr;
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.NO_FOLLOW.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.FOLLOWS_EACH_OTHER.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.MUTUAL_REQUESTED_FOLLOW.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER_VIEWER_REQUESTED_FOLLOW.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.VIEWER_REQUESTED_FOLLOW.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE_PROFILE_REQUESTED_FOLLOW.ordinal()] = 9;
            } catch (NoSuchFieldError unused9) {
            }
            int[] iArr2 = new int[FollowUserActionType.values().length];
            $SwitchMap$com$oculus$common$follow$actions$FollowUserActionType = iArr2;
            try {
                iArr2[FollowUserActionType.SEND_FOLLOW_REQUEST.ordinal()] = 1;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr2[FollowUserActionType.FOLLOWING_TO_UNFOLLOW.ordinal()] = 2;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                iArr2[FollowUserActionType.MESSAGE.ordinal()] = 3;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                iArr2[FollowUserActionType.ACCEPT_FOLLOW_REQUEST.ordinal()] = 4;
            } catch (NoSuchFieldError unused13) {
            }
            try {
                iArr2[FollowUserActionType.REJECT_FOLLOW_REQUEST.ordinal()] = 5;
            } catch (NoSuchFieldError unused14) {
            }
            try {
                iArr2[FollowUserActionType.REFRESH.ordinal()] = 6;
            } catch (NoSuchFieldError unused15) {
            }
            try {
                iArr2[FollowUserActionType.FIND_PEOPLE_TO_FOLLOW.ordinal()] = 7;
            } catch (NoSuchFieldError unused16) {
            }
            try {
                iArr2[FollowUserActionType.FOLLOW_REQUESTED_TO_CANCEL.ordinal()] = 8;
            } catch (NoSuchFieldError unused17) {
            }
        }
    }

    @Nullable
    public static FollowUserAction create(FollowUserActionType followUserActionType, @Nullable String str) {
        switch (followUserActionType.ordinal()) {
            case 0:
                return new AcceptFollowRequestAction(str);
            case 1:
            case 2:
            case 4:
            case 7:
            case 8:
            case 12:
            case 13:
            default:
                Log.e(TAG, "Unsupported Action");
                return null;
            case 3:
                return new FindPeopleToFollowAction();
            case 5:
                return new RequestedAction(str);
            case 6:
                return new UnfollowingAction(str, null);
            case 9:
                return new MessageAction(str);
            case 10:
                return new RefreshAction();
            case 11:
                return new RejectFollowRequestAction(str);
            case 14:
                return new SendFollowRequestAction(str, VRFollowRequestSource.FOLLOWER_LIST);
        }
    }

    public static ImmutableList<FollowUserAction> createOverflowActions(OculusUser oculusUser, String str, Boolean bool) {
        ImmutableList.Builder A02 = ImmutableList.A02();
        GraphQLXOCHorizonProfileFollowStatus followStatus = oculusUser.getFollowStatus();
        if (!bool.booleanValue()) {
            A02.add((Object[]) new FollowUserAction[]{new BlockAction(oculusUser), new ReportAction(oculusUser), new ViewProfileAction(oculusUser, str)});
            if (followStatus != null) {
                switch (followStatus.ordinal()) {
                    case 3:
                    case 9:
                        A02.add((ImmutableList.Builder) new UnfollowAction(oculusUser));
                        break;
                    case 4:
                    case 11:
                        A02.add((ImmutableList.Builder) new RemoveFollowerAction(oculusUser));
                        break;
                    case 5:
                        A02.add((Object[]) new FollowUserAction[]{new UnfollowAction(oculusUser), new RemoveFollowerAction(oculusUser)});
                        break;
                }
            }
        } else {
            A02.add((ImmutableList.Builder) new ViewProfileAction(oculusUser, str));
        }
        return A02.build();
    }

    public static ImmutableList<FollowUserAction> createOverflowActionsForRequestList(OculusUser oculusUser, String str) {
        ImmutableList.Builder A02 = ImmutableList.A02();
        GraphQLXOCHorizonProfileFollowStatus followStatus = oculusUser.getFollowStatus();
        if (oculusUser.getCanViewerMessage()) {
            A02.add((ImmutableList.Builder) new MessageAction(oculusUser.getId()));
        }
        A02.add((Object[]) new FollowUserAction[]{new BlockAction(oculusUser), new ReportAction(oculusUser), new ViewProfileAction(oculusUser, str)});
        if (followStatus != null && followStatus == GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE_PROFILE_REQUESTED_FOLLOW) {
            A02.add((ImmutableList.Builder) new UnfollowAction(oculusUser));
        }
        return A02.build();
    }

    @Nullable
    public static FollowUserAction getPartyAction(OculusUser oculusUser, @Nullable OculusParty oculusParty, String str) {
        OculusUser.CurrentParty currentParty = oculusUser.getCurrentParty();
        if (oculusUser.getId() != null && oculusParty != null && OculusPartyUtil.getUserPartyMembership(oculusParty, oculusUser.getId()).equals(OculusPartyUtil.PartyMembership.NONE)) {
            return new InviteToPartyAction(oculusUser);
        }
        if (currentParty != null && OculusPartyUtil.canUserJoinParty(currentParty.asOculusParty(), str)) {
            return new JoinPartyAction(oculusUser);
        }
        if (OculusPartyUtil.isInvalidParty(oculusParty)) {
            return new CreatePartyAction(oculusUser);
        }
        return null;
    }

    public static List<FollowUserAction> getValidUserActions(OculusUser oculusUser, @Nullable OculusParty oculusParty, String str) {
        Object sendFollowRequestAction;
        GraphQLXOCHorizonProfileFollowStatus followStatus = oculusUser.getFollowStatus();
        if (followStatus == null) {
            followStatus = GraphQLXOCHorizonProfileFollowStatus.UNKNOWN;
        }
        ArrayList A0m = AnonymousClass001.A0m();
        switch (followStatus.ordinal()) {
            case 2:
                sendFollowRequestAction = new SendFollowRequestAction(oculusUser, VRFollowRequestSource.FOLLOWER_LIST);
                break;
            case 4:
            case 8:
                sendFollowRequestAction = new FollowBackAction(oculusUser, VRFollowRequestSource.FOLLOWER_LIST);
                break;
            case 5:
                sendFollowRequestAction = getPartyAction(oculusUser, oculusParty, str);
                break;
            case 6:
            case 11:
            case 13:
                sendFollowRequestAction = new RequestedAction(oculusUser);
                break;
        }
        A0m.add(sendFollowRequestAction);
        if (oculusUser.getCanViewerMessage()) {
            A0m.add(new MessageAction(oculusUser.getId()));
        }
        return A0m;
    }

    public static List<FollowUserAction> getValidUserActionsForRequestList(OculusUser oculusUser) {
        GraphQLXOCHorizonProfileFollowStatus followStatus = oculusUser.getFollowStatus();
        ArrayList A0m = AnonymousClass001.A0m();
        if (followStatus == GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER) {
            A0m.add(new FollowBackAction(oculusUser, VRFollowRequestSource.FOLLOW_REQUEST_LIST));
            return A0m;
        }
        A0m.add(new AcceptFollowRequestAction(oculusUser));
        A0m.add(new RejectFollowRequestAction(oculusUser));
        return A0m;
    }
}
