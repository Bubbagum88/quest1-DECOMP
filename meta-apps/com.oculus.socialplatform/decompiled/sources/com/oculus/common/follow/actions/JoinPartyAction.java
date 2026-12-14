package com.oculus.common.follow.actions;

import android.content.ContentValues;
import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.util.FollowTabletUtil;
import com.oculus.common.follow.util.OculusPartyUtil;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.socialplatform.R;
import com.oculus.socialplatform.provider.contract.SocialPlatformContent;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import kotlin.C03K;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class JoinPartyAction extends FollowUserAction {
    public static final String INVALID_PARTY_LOGGING_ID = "follow_invalid_party";
    public static final String PARTY_IS_FULL_LOGGING_ID = "follow_join_party_full";
    public static final String PARTY_JOIN_SECURITY_ERROR_MESSAGE = "Failed to send join party uri for party due to security exception ";
    public static final String TAG = LoggingUtil.tag(JoinPartyAction.class);
    public final OculusUser mOculusUser;

    @Override // com.oculus.common.follow.actions.FollowUserAction
    @Nullable
    public ClickEventButtonId getClickEventButtonID() {
        return FollowUserActionType.JOIN_PARTY.getClickEventButtonId();
    }

    public JoinPartyAction(OculusUser oculusUser) {
        this.mOculusUser = oculusUser;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public FollowUserActionType getType() {
        return FollowUserActionType.JOIN_PARTY;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public void performAction(FollowTabletPanelController followTabletPanelController, @Nullable FollowUserActionCallback followUserActionCallback) {
        int i;
        String str;
        Context context = followTabletPanelController.getPanelApp().getContext();
        OculusUser.CurrentParty currentParty = this.mOculusUser.getCurrentParty();
        if (currentParty == null || !OculusPartyUtil.canUserJoinParty(currentParty.asOculusParty(), followTabletPanelController.getViewerID())) {
            i = R.string.follow_generic_error_message;
            str = "follow_invalid_party";
        } else if (OculusPartyUtil.isPartyFull(currentParty.asOculusParty())) {
            i = R.string.follow_party_full_message;
            str = PARTY_IS_FULL_LOGGING_ID;
        } else {
            String id = currentParty.asOculusParty().getId();
            ContentValues contentValues = new ContentValues();
            contentValues.put("party_id", id);
            contentValues.put("source", SourceConstants.AUI_FOLLOW_JOIN_PARTY);
            try {
                context.getContentResolver().update(SocialPlatformContent.Parties3pApi.Updates.JOIN_PARTY.buildUpon().appendQueryParameter("caller_package", context.getPackageName()).build(), contentValues, null, null);
                if (followUserActionCallback != null) {
                    followUserActionCallback.onSuccess();
                    return;
                }
                return;
            } catch (SecurityException e) {
                String str2 = TAG;
                str = PARTY_JOIN_SECURITY_ERROR_MESSAGE;
                C03K.A0K(PARTY_JOIN_SECURITY_ERROR_MESSAGE, id, e, str2);
                if (followUserActionCallback == null) {
                    return;
                }
            }
        }
        FollowTabletUtil.sendToast(context, str, i);
        if (followUserActionCallback == null) {
            return;
        }
        followUserActionCallback.onError(str);
    }
}
