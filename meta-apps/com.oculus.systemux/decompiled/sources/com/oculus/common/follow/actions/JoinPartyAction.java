package com.oculus.common.follow.actions;

import android.content.ContentValues;
import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.R;
import com.oculus.common.follow.util.FollowTabletUtil;
import com.oculus.common.follow.util.OculusPartyUtil;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.socialplatform.provider.contract.SocialPlatformContent;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.vrshell.panels.telemetry.SourceConstants;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class JoinPartyAction extends FollowUserAction {
    static final String INVALID_PARTY_LOGGING_ID = "follow_invalid_party";
    static final String PARTY_IS_FULL_LOGGING_ID = "follow_join_party_full";
    static final String PARTY_JOIN_SECURITY_ERROR_MESSAGE = "Failed to send join party uri for party due to security exception ";
    private static final String TAG = LoggingUtil.tag(JoinPartyAction.class);
    private final Context mContext;
    private final OculusUser mOculusUser;

    public JoinPartyAction(Context context, OculusUser oculusUser) {
        this.mContext = context;
        this.mOculusUser = oculusUser;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public void performAction(FollowTabletPanelController followTabletPanelController, @Nullable FollowUserActionCallback followUserActionCallback) {
        int i;
        Context context = followTabletPanelController.getPanelApp().getContext();
        OculusUser.CurrentParty currentParty = this.mOculusUser.getCurrentParty();
        if (currentParty == null || !OculusPartyUtil.canUserJoinParty(currentParty.asOculusParty(), followTabletPanelController.getViewerID())) {
            FollowTabletUtil.sendToast(context, INVALID_PARTY_LOGGING_ID, R.string.follow_generic_error_message);
            if (followUserActionCallback != null) {
                followUserActionCallback.onError(INVALID_PARTY_LOGGING_ID);
                return;
            }
            return;
        }
        if (OculusPartyUtil.isPartyFull(currentParty.asOculusParty())) {
            if (DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.RENAME_PARTY_TO_CALL)) {
                i = R.string.follow_call_join_full_message;
            } else {
                i = R.string.follow_party_join_full_message;
            }
            FollowTabletUtil.sendToast(context, PARTY_IS_FULL_LOGGING_ID, i);
            if (followUserActionCallback != null) {
                followUserActionCallback.onError(PARTY_IS_FULL_LOGGING_ID);
                return;
            }
            return;
        }
        String id = currentParty.asOculusParty().getId();
        ContentValues contentValues = new ContentValues();
        contentValues.put("party_id", id);
        contentValues.put("source", SourceConstants.AUI_FOLLOW_JOIN_PARTY);
        try {
            context.getContentResolver().update(SocialPlatformContent.Parties3pApi.Updates.JOIN_PARTY.buildUpon().appendQueryParameter("caller_package", context.getPackageName()).build(), contentValues, null, null);
            if (followUserActionCallback != null) {
                followUserActionCallback.onSuccess();
            }
        } catch (SecurityException e) {
            Log.e(TAG, PARTY_JOIN_SECURITY_ERROR_MESSAGE + id, e);
            if (followUserActionCallback != null) {
                followUserActionCallback.onError(PARTY_JOIN_SECURITY_ERROR_MESSAGE);
            }
        }
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public FollowUserActionType getType() {
        if (DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.RENAME_PARTY_TO_CALL)) {
            return FollowUserActionType.JOIN_CALL;
        }
        return FollowUserActionType.JOIN_PARTY;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    @Nullable
    public ClickEventButtonId getClickEventButtonID() {
        return getType().getClickEventButtonId();
    }
}
