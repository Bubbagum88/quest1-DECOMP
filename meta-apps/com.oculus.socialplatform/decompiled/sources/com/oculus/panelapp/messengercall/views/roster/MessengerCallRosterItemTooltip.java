package com.oculus.panelapp.messengercall.views.roster;

import android.content.Context;
import android.os.Handler;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCEventHandler;
import com.oculus.ocui.OCTooltip;
import com.oculus.panelapp.messengercall.models.CallParticipantState;
import kotlin.C1Gc;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallRosterItemTooltip {
    public static final String TAG = LoggingUtil.tag(MessengerCallRosterItemTooltip.class);
    public final Context mContext;
    public final OCEventHandler mEventHandler;
    public Handler mHandler = new Handler();

    @Nullable
    public View mLastAnchor;

    @Nullable
    public String mText;

    @Nullable
    public OCTooltip mTooltip;

    public void hide() {
        OCTooltip oCTooltip = this.mTooltip;
        if (oCTooltip != null) {
            oCTooltip.dismiss();
        }
    }

    /* renamed from: lambda$setParticipant$0$com-oculus-panelapp-messengercall-views-roster-MessengerCallRosterItemTooltip, reason: not valid java name */
    public /* synthetic */ void m597xa2e73ed9() {
        View view;
        if (this.mTooltip == null || (view = this.mLastAnchor) == null) {
            return;
        }
        show(view);
    }

    @VisibleForTesting
    public void setHandler(Handler handler) {
        this.mHandler = handler;
    }

    public void setParticipant(@Nullable CallParticipantState callParticipantState) {
        if (callParticipantState != null && callParticipantState.isBlockedByViewer()) {
            this.mText = C1Gc.A0q(this.mContext.getResources(), callParticipantState.name, com.oculus.socialplatform.R.string.participant_is_blocked_tooltip);
        }
        OCTooltip oCTooltip = this.mTooltip;
        if (oCTooltip == null || !oCTooltip.isShowing()) {
            return;
        }
        this.mHandler.postDelayed(new Runnable() { // from class: com.oculus.panelapp.messengercall.views.roster.MessengerCallRosterItemTooltip$$ExternalSyntheticLambda0
            @Override // java.lang.Runnable
            public final void run() {
                MessengerCallRosterItemTooltip.this.m597xa2e73ed9();
            }
        }, 1L);
    }

    public void show(View view) {
        String str = this.mText;
        if (str == null || str.isEmpty()) {
            return;
        }
        if (this.mTooltip == null) {
            OCTooltip oCTooltip = new OCTooltip(this.mContext);
            this.mTooltip = oCTooltip;
            oCTooltip.mShouldDismissOnClickOutside = false;
        }
        this.mTooltip.configureTooltip(this.mText, view.getTop() < 0 ? OCTooltip.OCTooltipPosition.BOTTOM : OCTooltip.OCTooltipPosition.TOP, view, this.mEventHandler, null);
        this.mLastAnchor = view;
        this.mTooltip.show(0, 0);
    }

    public MessengerCallRosterItemTooltip(Context context, OCEventHandler oCEventHandler) {
        this.mContext = context;
        this.mEventHandler = oCEventHandler;
    }
}
