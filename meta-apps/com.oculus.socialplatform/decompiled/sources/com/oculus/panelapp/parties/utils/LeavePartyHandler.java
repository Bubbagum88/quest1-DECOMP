package com.oculus.panelapp.parties.utils;

import android.annotation.SuppressLint;
import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.panelapp.parties.views.actions.PartyActionHandler;
import com.oculus.socialplatform.R;
import com.oculus.tablet.utils.PartiesBroadcastActions;
import kotlin.C1Ge;

@SuppressLint({"NewOculusClassesAreDestroysafe"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LeavePartyHandler {
    public static final String TAG = LoggingUtil.tag(LeavePartyHandler.class);
    public final Context mContext;

    public AsyncQueryHandle leaveParty(final String str, final ClickEventButtonId clickEventButtonId, final SurfaceType surfaceType, final PartiesTabletPanelApp partiesTabletPanelApp, final PartyActionHandler partyActionHandler, @Nullable String str2) {
        return HorizonContentProviderHelper.leaveParty(this.mContext, str, new HorizonContentProviderHelper.SingleIDCallback() { // from class: com.oculus.panelapp.parties.utils.LeavePartyHandler.1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                MessengerVrLogger logger;
                PartiesTabletPanelApp partiesTabletPanelApp2 = partiesTabletPanelApp;
                if (partiesTabletPanelApp2 != null && (logger = partiesTabletPanelApp2.getLogger()) != null) {
                    logger.logActionFailure(ActionId.PARTY_LEAVE, clickEventButtonId, surfaceType, (String) null, "party_id", str);
                }
                Context context = LeavePartyHandler.this.mContext;
                PartiesTabletWarningToaster.showErrorToast(context, "oculus_mobile_social_party_leave_error", context.getResources().getString(R.string.parties_tablet_party_leave_failed), LeavePartyHandler.TAG);
                partyActionHandler.onError();
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SingleIDCallback
            public void onSuccess(String str3) {
                MessengerVrLogger logger;
                PartiesTabletPanelApp partiesTabletPanelApp2 = partiesTabletPanelApp;
                if (partiesTabletPanelApp2 != null && (logger = partiesTabletPanelApp2.getLogger()) != null) {
                    logger.logActionSuccess(ActionId.PARTY_LEAVE, clickEventButtonId, surfaceType, "party_id", str3);
                }
                LeavePartyHandler.this.mContext.sendBroadcast(C1Ge.A09(PartiesBroadcastActions.ACTION_REMOVE_PARTY_OPTIMISTICALLY));
                partyActionHandler.onSuccess();
            }
        }, str2);
    }

    public LeavePartyHandler(Context context) {
        this.mContext = context;
    }
}
