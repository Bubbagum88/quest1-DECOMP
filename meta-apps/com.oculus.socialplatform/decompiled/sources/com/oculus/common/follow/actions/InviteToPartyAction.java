package com.oculus.common.follow.actions;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.util.FollowTabletUtil;
import com.oculus.common.follow.util.OculusPartyUtil;
import com.oculus.graphql.oculus.calls.OCPartyInviteMultipleInput;
import com.oculus.graphql.oculus.follower.fragments.OculusParty;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutation;
import com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutationResponse;
import com.oculus.socialplatform.R;
import com.oculus.tablet.logging.ClickEventButtonId;
import java.util.ArrayList;
import java.util.Optional;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C0v9;
import kotlin.C28d;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class InviteToPartyAction extends FollowUserAction {
    public static final String FAILED_TO_SENT_PARTY_INVITE_ID = "follow_party_invite_success";
    public static final String INVALID_PARTY_LOGGING_ID = "follow_invalid_party";
    public static final String PARTY_IS_FULL_LOGGING_ID = "follow_invite_to_party_full";
    public static final String SUCCESSFULLY_SENT_PARTY_INVITE_ID = "follow_party_invite_success";
    public final OculusUser mOculusUser;

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public ClickEventButtonId getClickEventButtonID() {
        return FollowUserActionType.INVITE_TO_PARTY.getClickEventButtonId();
    }

    public InviteToPartyAction(OculusUser oculusUser) {
        this.mOculusUser = oculusUser;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public OculusParty extractParty(@Nullable C28d<InviteUserToPartyMutationResponse> c28d) {
        return (OculusParty) AnonymousClass001.A0R(Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.common.follow.actions.InviteToPartyAction$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((C28d) obj).A4D();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.InviteToPartyAction$$ExternalSyntheticLambda5
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((InviteUserToPartyMutationResponse) obj).getPartyInviteMultiple();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.InviteToPartyAction$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((InviteUserToPartyMutationResponse.PartyInviteMultiple) obj).getViewer();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.InviteToPartyAction$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer) obj).getUser();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.InviteToPartyAction$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer.User) obj).getCurrentParty();
            }
        }), new Function() { // from class: com.oculus.common.follow.actions.InviteToPartyAction$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer.User.CurrentParty) obj).asOculusParty();
            }
        });
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public FollowUserActionType getType() {
        return FollowUserActionType.INVITE_TO_PARTY;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public void performAction(FollowTabletPanelController followTabletPanelController, @Nullable final FollowUserActionCallback followUserActionCallback) {
        int i;
        String str;
        followTabletPanelController.logButtonClick(getClickEventButtonID());
        final C0v9<OculusParty> oculusPartyLiveData = followTabletPanelController.acquireFollowPartyLoader().getOculusPartyLiveData();
        OculusParty A02 = oculusPartyLiveData.A02();
        final Context context = followTabletPanelController.getPanelApp().getContext();
        if (OculusPartyUtil.isInvalidParty(A02)) {
            i = R.string.follow_generic_error_message;
            str = "follow_invalid_party";
        } else {
            if (!OculusPartyUtil.isPartyFull(A02)) {
                ArrayList A0m = AnonymousClass001.A0m();
                A0m.add(this.mOculusUser.getId());
                OCPartyInviteMultipleInput oCPartyInviteMultipleInput = new OCPartyInviteMultipleInput();
                oCPartyInviteMultipleInput.setInvitedUserIds(A0m);
                oCPartyInviteMultipleInput.setClientMutationId(Long.toString(System.currentTimeMillis()));
                oCPartyInviteMultipleInput.setPartyId(A02.getId());
                followTabletPanelController.getOCGraphQLExecutor().fetchOculusResponse("inviteUserToPartRequest", InviteUserToPartyMutation.create().setInput(oCPartyInviteMultipleInput).build(), new C05Q<C28d<InviteUserToPartyMutationResponse>>() { // from class: com.oculus.common.follow.actions.InviteToPartyAction.1
                    @Override // kotlin.C05Q
                    public void onFailure(Throwable th) {
                        FollowUserActionCallback followUserActionCallback2 = followUserActionCallback;
                        if (followUserActionCallback2 != null) {
                            followUserActionCallback2.onError("Failed to send party invite");
                        }
                        FollowTabletUtil.sendToast(context, "follow_party_invite_success", R.string.follow_party_invite_failed);
                    }

                    @Override // kotlin.C05Q
                    public void onSuccess(@Nullable C28d<InviteUserToPartyMutationResponse> c28d) {
                        oculusPartyLiveData.A0A(InviteToPartyAction.this.extractParty(c28d));
                        String alias = InviteToPartyAction.this.mOculusUser.getAlias();
                        Context context2 = context;
                        if (alias != null) {
                            FollowTabletUtil.sendToastWithName(context2, "follow_party_invite_success", R.string.follow_party_invite_sent_with_name_message, InviteToPartyAction.this.mOculusUser.getAlias(), -1);
                        } else {
                            FollowTabletUtil.sendToast(context2, "follow_party_invite_success", R.string.follow_party_invite_sent_without_name_message);
                        }
                        FollowUserActionCallback followUserActionCallback2 = followUserActionCallback;
                        if (followUserActionCallback2 != null) {
                            followUserActionCallback2.onSuccess();
                        }
                    }
                });
                return;
            }
            i = R.string.follow_party_full_message;
            str = PARTY_IS_FULL_LOGGING_ID;
        }
        FollowTabletUtil.sendToast(context, str, i);
        if (followUserActionCallback != null) {
            followUserActionCallback.onError(str);
        }
    }
}
