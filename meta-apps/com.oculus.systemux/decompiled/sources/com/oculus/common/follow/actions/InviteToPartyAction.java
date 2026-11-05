package com.oculus.common.follow.actions;

import android.content.Context;
import androidx.annotation.Nullable;
import androidx.lifecycle.MutableLiveData;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.R;
import com.oculus.common.follow.util.FollowTabletUtil;
import com.oculus.common.follow.util.OculusPartyUtil;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.graphql.oculus.calls.OCPartyInviteMultipleInput;
import com.oculus.graphql.oculus.follower.fragments.OculusParty;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutation;
import com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutationResponse;
import com.oculus.tablet.logging.ClickEventButtonId;
import java.util.ArrayList;
import java.util.Optional;
import java.util.function.Function;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class InviteToPartyAction extends FollowUserAction {
    private static final String FAILED_TO_SENT_PARTY_INVITE_ID = "follow_party_invite_success";
    static final String INVALID_PARTY_LOGGING_ID = "follow_invalid_party";
    static final String PARTY_IS_FULL_LOGGING_ID = "follow_invite_to_party_full";
    private static final String SUCCESSFULLY_SENT_PARTY_INVITE_ID = "follow_party_invite_success";
    private final Context mContext;
    private final OculusUser mOculusUser;

    public InviteToPartyAction(Context context, OculusUser oculusUser) {
        this.mContext = context;
        this.mOculusUser = oculusUser;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public void performAction(FollowTabletPanelController followTabletPanelController, @Nullable final FollowUserActionCallback followUserActionCallback) {
        int i;
        followTabletPanelController.logButtonClick(getClickEventButtonID());
        final MutableLiveData<OculusParty> oculusPartyLiveData = followTabletPanelController.acquireFollowPartyLoader().getOculusPartyLiveData();
        OculusParty value = oculusPartyLiveData.getValue();
        final Context context = followTabletPanelController.getPanelApp().getContext();
        if (OculusPartyUtil.isInvalidParty(value)) {
            FollowTabletUtil.sendToast(context, INVALID_PARTY_LOGGING_ID, R.string.follow_generic_error_message);
            if (followUserActionCallback != null) {
                followUserActionCallback.onError(INVALID_PARTY_LOGGING_ID);
                return;
            }
            return;
        }
        value.getClass();
        OculusParty oculusParty = value;
        if (OculusPartyUtil.isPartyFull(oculusParty)) {
            if (DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.RENAME_PARTY_TO_CALL)) {
                i = R.string.follow_call_invite_full_message;
            } else {
                i = R.string.follow_party_invite_full_message;
            }
            FollowTabletUtil.sendToast(context, PARTY_IS_FULL_LOGGING_ID, i);
            if (followUserActionCallback != null) {
                followUserActionCallback.onError(PARTY_IS_FULL_LOGGING_ID);
                return;
            }
            return;
        }
        ArrayList arrayList = new ArrayList();
        arrayList.add(this.mOculusUser.getId());
        OCPartyInviteMultipleInput clientMutationId = new OCPartyInviteMultipleInput().setInvitedUserIds(arrayList).setClientMutationId(Long.toString(System.currentTimeMillis()));
        value.getClass();
        String id = oculusParty.getId();
        id.getClass();
        followTabletPanelController.getOCGraphQLExecutor().fetchOculusResponse("inviteUserToPartRequest", InviteUserToPartyMutation.create().setInput(clientMutationId.setPartyId(id)).build(), new FutureCallback<IGraphQLResult<InviteUserToPartyMutationResponse>>() { // from class: com.oculus.common.follow.actions.InviteToPartyAction.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(@Nullable IGraphQLResult<InviteUserToPartyMutationResponse> iGraphQLResult) {
                oculusPartyLiveData.postValue(InviteToPartyAction.this.extractParty(iGraphQLResult));
                FollowUserActionCallback followUserActionCallback2 = followUserActionCallback;
                if (followUserActionCallback2 != null) {
                    followUserActionCallback2.onSuccess();
                }
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                FollowUserActionCallback followUserActionCallback2 = followUserActionCallback;
                if (followUserActionCallback2 != null) {
                    followUserActionCallback2.onError("Failed to send party invite");
                }
                FollowTabletUtil.sendToast(context, "follow_party_invite_success", R.string.follow_party_invite_failed);
            }
        });
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public FollowUserActionType getType() {
        if (DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.RENAME_PARTY_TO_CALL)) {
            return FollowUserActionType.INVITE_TO_CALL;
        }
        return FollowUserActionType.INVITE_TO_PARTY;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public ClickEventButtonId getClickEventButtonID() {
        return getType().getClickEventButtonId();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public OculusParty extractParty(@Nullable IGraphQLResult<InviteUserToPartyMutationResponse> iGraphQLResult) {
        return (OculusParty) Optional.ofNullable(iGraphQLResult).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$Jj178O4G48JvTm7M5R_MtBU2KMc
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (InviteUserToPartyMutationResponse) ((IGraphQLResult) obj).getResult();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$oDLAnFLEX0sdCwypYq84Q2GRzk0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((InviteUserToPartyMutationResponse) obj).getPartyInviteMultiple();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$2BcSEkOW9QrE28ui2rtkp3w5mXk
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((InviteUserToPartyMutationResponse.PartyInviteMultiple) obj).getViewer();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$EeR1ilYK_brJTbCZiLvwu4hvmBc
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer) obj).getUser();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$XGue_X0poUqnJqP46pXXZO0rXOY
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer.User) obj).getCurrentParty();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$UOoj8ajlrgbgnp6p7vCObakqX9s
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((InviteUserToPartyMutationResponse.PartyInviteMultiple.Viewer.User.CurrentParty) obj).asOculusParty();
            }
        }).orElse(null);
    }
}
