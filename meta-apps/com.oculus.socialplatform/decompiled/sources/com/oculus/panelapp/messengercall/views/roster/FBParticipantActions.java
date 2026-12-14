package com.oculus.panelapp.messengercall.views.roster;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp;
import com.oculus.panelapp.messengercall.interfaces.IParticipantActions;
import com.oculus.panelapp.messengercall.models.CallParticipantState;
import com.oculus.panelapp.messengercall.models.PresenceState;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FBParticipantActions implements IParticipantActions {
    public static final String TAG = LoggingUtil.tag(FBParticipantActions.class);
    public final Context mContext;
    public final IMessengerCallPanelApp mPanelApp;

    @Override // com.oculus.panelapp.messengercall.interfaces.IParticipantActions
    public void block(@Nullable CallParticipantState callParticipantState, @Nullable CallParticipantState callParticipantState2) {
        String str;
        String str2;
        IMessengerCallPanelApp iMessengerCallPanelApp = this.mPanelApp;
        ClickEventButtonId clickEventButtonId = ClickEventButtonId.MESSENGER_CALLING_OVERFLOW_MENU_BLOCK;
        SurfaceType surfaceType = SurfaceType.MESSENGER_CALL_ROSTER;
        iMessengerCallPanelApp.logButtonClick(clickEventButtonId, surfaceType);
        if (callParticipantState == null || callParticipantState2 == null || (str = callParticipantState.userId) == null || (str2 = callParticipantState2.userId) == null) {
            this.mPanelApp.logActionFailure(ActionId.BLOCK_USER, clickEventButtonId, surfaceType, "Could not block participant. ViewerId or Participant is null.");
        } else {
            new NavigationHelper(this.mPanelApp).launchBlockUserDialog(str, str2, callParticipantState2.name);
        }
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IParticipantActions
    public void join(@Nullable CallParticipantState callParticipantState) {
        PresenceState presenceState;
        if (callParticipantState == null || (presenceState = callParticipantState.presenceInfo) == null) {
            return;
        }
        this.mPanelApp.actionNavigate(presenceState.mPackageName, presenceState.mLaunchParams);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IParticipantActions
    public void report(@Nullable CallParticipantState callParticipantState, @Nullable CallParticipantState callParticipantState2) {
        IMessengerCallPanelApp iMessengerCallPanelApp = this.mPanelApp;
        ClickEventButtonId clickEventButtonId = ClickEventButtonId.MESSENGER_CALLING_OVERFLOW_MENU_REPORT;
        SurfaceType surfaceType = SurfaceType.MESSENGER_CALL_ROSTER;
        iMessengerCallPanelApp.logButtonClick(clickEventButtonId, surfaceType);
        if (callParticipantState == null || callParticipantState2 == null || callParticipantState.userId == null || callParticipantState2.userId == null) {
            this.mPanelApp.logActionFailure(ActionId.BLOCK_USER, clickEventButtonId, surfaceType, "Could not report participant. ViewerId or Participant is null.");
            return;
        }
        new NavigationHelper(this.mPanelApp).launchReportUserDialog(this.mContext.getPackageName(), callParticipantState.userId, callParticipantState2.userId, callParticipantState2.name);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IParticipantActions
    public void sendMessage(@Nullable CallParticipantState callParticipantState, @Nullable CallParticipantState callParticipantState2) {
        if (callParticipantState == null || callParticipantState2 == null) {
            C0P1.A02(TAG, "missing viewer or participant");
        } else {
            this.mPanelApp.actionNavigate(SystemUXRoute.AUI_MESSENGER, C1Gc.A0s(C1Ge.A0E(C1Ge.A0C().appendPath("mailbox"), callParticipantState.userId).appendPath(callParticipantState2.userId)));
        }
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IParticipantActions
    public void viewProfile(@Nullable CallParticipantState callParticipantState) {
        if (callParticipantState == null) {
            C0P1.A02(TAG, "participant missing");
        } else {
            this.mPanelApp.actionNavigate(SystemUXRoute.AUI_PROFILE, C1Gc.A0s(C1Ge.A0D(C1Ge.A0C().encodedPath("/fb").appendPath(callParticipantState.userId), SystemUXRoute.AUI_MESSENGER_CALL)));
        }
    }

    public FBParticipantActions(Context context, IMessengerCallPanelApp iMessengerCallPanelApp) {
        this.mContext = context;
        this.mPanelApp = iMessengerCallPanelApp;
    }
}
