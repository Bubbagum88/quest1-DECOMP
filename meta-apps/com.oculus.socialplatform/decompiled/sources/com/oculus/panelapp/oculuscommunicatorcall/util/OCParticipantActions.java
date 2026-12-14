package com.oculus.panelapp.oculuscommunicatorcall.util;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp;
import com.oculus.panelapp.messengercall.interfaces.IParticipantActions;
import com.oculus.panelapp.messengercall.models.CallParticipantState;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.C1Gc;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCParticipantActions implements IParticipantActions {
    public static final String BLOCK_BASE_PATH = "/system_utilities/user_block/";
    public static final String REPORT_BASE_PATH = "/system_utilities/user_report/";
    public static final String TAG = LoggingUtil.tag(OCParticipantActions.class);
    public final IMessengerCallPanelApp mPanelApp;

    @Override // com.oculus.panelapp.messengercall.interfaces.IParticipantActions
    public void join(@Nullable CallParticipantState callParticipantState) {
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IParticipantActions
    public void block(@Nullable CallParticipantState callParticipantState, @Nullable CallParticipantState callParticipantState2) {
        String str;
        if (callParticipantState2 == null || (str = callParticipantState2.oculusId) == null) {
            Log.w(TAG, "participant missing");
        } else {
            this.mPanelApp.actionNavigate(SystemUXRoute.USER_BLOCK, buildReportOrBlockPath(str, "/system_utilities/user_block/"));
        }
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IParticipantActions
    public void report(@Nullable CallParticipantState callParticipantState, @Nullable CallParticipantState callParticipantState2) {
        String str;
        if (callParticipantState2 == null || (str = callParticipantState2.oculusId) == null) {
            Log.w(TAG, "participant missing");
        } else {
            this.mPanelApp.actionNavigate(SystemUXRoute.USER_REPORT, buildReportOrBlockPath(str, "/system_utilities/user_report/"));
        }
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IParticipantActions
    public void sendMessage(@Nullable CallParticipantState callParticipantState, @Nullable CallParticipantState callParticipantState2) {
        if (callParticipantState == null || callParticipantState2 == null) {
            Log.w(TAG, "missing viewer or participant");
        } else {
            this.mPanelApp.actionNavigate(SystemUXRoute.AUI_OC_COMMUNICATOR, C1Gc.A0s(C1Ge.A0E(C1Ge.A0C().appendPath("mailbox"), callParticipantState.oculusId).appendPath(callParticipantState2.userId)));
        }
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IParticipantActions
    public void viewProfile(@Nullable CallParticipantState callParticipantState) {
        if (callParticipantState == null || callParticipantState.oculusId == null) {
            Log.w(TAG, "participant missing");
        } else {
            this.mPanelApp.actionNavigate(SystemUXRoute.AUI_PROFILE, C1Gc.A0s(C1Ge.A0D(C1Ge.A0C().encodedPath("/vr").appendPath(callParticipantState.oculusId), SystemUXRoute.AUI_OCULUS_COMMUNICATOR_CALL)));
        }
    }

    public OCParticipantActions(IMessengerCallPanelApp iMessengerCallPanelApp) {
        this.mPanelApp = iMessengerCallPanelApp;
    }

    private String buildReportOrBlockPath(String str, String str2) {
        return C1Gc.A0s(C1Ge.A0C().encodedPath(str2).appendPath(this.mPanelApp.getContext().getPackageName()).appendPath(str).appendPath("oculus-communicator-call"));
    }
}
