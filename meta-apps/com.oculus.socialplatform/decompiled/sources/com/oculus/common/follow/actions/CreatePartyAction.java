package com.oculus.common.follow.actions;

import android.content.ContentValues;
import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.socialplatform.provider.contract.SocialPlatformContent;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.vrshell.panels.telemetry.SourceConstants;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CreatePartyAction extends FollowUserAction {
    public static final String TAG = LoggingUtil.tag(CreatePartyAction.class);
    public final OculusUser mOculusUser;

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public ClickEventButtonId getClickEventButtonID() {
        return FollowUserActionType.CREATE_PARTY.getClickEventButtonId();
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public void performAction(FollowTabletPanelController followTabletPanelController, @Nullable FollowUserActionCallback followUserActionCallback) {
        ContentValues contentValues = new ContentValues();
        contentValues.put("invited_user_ids", this.mOculusUser.getId());
        contentValues.put("source", SourceConstants.AUI_FOLLOW_CREATE_PARTY);
        Context context = followTabletPanelController.getPanelApp().getContext();
        try {
            context.getContentResolver().update(SocialPlatformContent.Parties3pApi.Updates.START_CHAT_V2.buildUpon().appendQueryParameter("caller_package", context.getPackageName()).build(), contentValues, null, null);
        } catch (SecurityException e) {
            Log.e(TAG, "Failed to start party uri for party due to security exception", e);
        }
    }

    public CreatePartyAction(OculusUser oculusUser) {
        this.mOculusUser = oculusUser;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public FollowUserActionType getType() {
        return FollowUserActionType.CREATE_PARTY;
    }
}
