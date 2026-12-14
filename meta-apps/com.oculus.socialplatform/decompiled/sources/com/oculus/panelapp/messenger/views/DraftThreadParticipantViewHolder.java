package com.oculus.panelapp.messenger.views;

import android.view.MotionEvent;
import android.view.View;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerDraftThreadParticipantItemBinding;
import com.oculus.panelapp.messenger.fetchers.MessengerContact;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DraftThreadParticipantViewHolder extends C4Y1 {
    public static final String TAG = LoggingUtil.tag(DraftThreadParticipantViewHolder.class);
    public AnytimeTabletMessengerDraftThreadParticipantItemBinding mBinding;
    public MessengerPanelApp mPanelApp;

    public DraftThreadParticipantViewHolder(AnytimeTabletMessengerDraftThreadParticipantItemBinding anytimeTabletMessengerDraftThreadParticipantItemBinding, MessengerPanelApp messengerPanelApp) {
        super(anytimeTabletMessengerDraftThreadParticipantItemBinding.mRoot);
        this.mBinding = anytimeTabletMessengerDraftThreadParticipantItemBinding;
        this.mPanelApp = messengerPanelApp;
        setRemoveParticipantHaptics();
    }

    private void setRemoveParticipantHaptics() {
        this.mBinding.removeIndicator.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.messenger.views.DraftThreadParticipantViewHolder$$ExternalSyntheticLambda2
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return DraftThreadParticipantViewHolder.this.m420x6eda01af(view, motionEvent);
            }
        });
        this.mBinding.removeIndicator.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.DraftThreadParticipantViewHolder$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DraftThreadParticipantViewHolder.this.m421xa7ba624e(view);
            }
        });
    }

    public void bindParticipant(final MessengerContact messengerContact) {
        this.mBinding.participantName.setText(messengerContact.mUserName);
        this.mBinding.removeIndicator.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.DraftThreadParticipantViewHolder$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DraftThreadParticipantViewHolder.this.m419x2b32ac29(messengerContact, view);
            }
        });
    }

    /* renamed from: lambda$bindParticipant$0$com-oculus-panelapp-messenger-views-DraftThreadParticipantViewHolder, reason: not valid java name */
    public /* synthetic */ void m419x2b32ac29(MessengerContact messengerContact, View view) {
        C1Gd.A1E(ClickEventButtonId.MESSENGER_DRAFT_THREAD_PARTICIPANT_REMOVE, this.mPanelApp);
        C1Ge.A0T(this.mPanelApp).removeParticipant(messengerContact);
    }

    /* renamed from: lambda$setRemoveParticipantHaptics$2$com-oculus-panelapp-messenger-views-DraftThreadParticipantViewHolder, reason: not valid java name */
    public /* synthetic */ void m421xa7ba624e(View view) {
        C1Ge.A1F(this.mPanelApp.getLifecycleAwarePanelApp());
    }

    /* renamed from: lambda$setRemoveParticipantHaptics$1$com-oculus-panelapp-messenger-views-DraftThreadParticipantViewHolder, reason: not valid java name */
    public /* synthetic */ boolean m420x6eda01af(View view, MotionEvent motionEvent) {
        if (motionEvent.getAction() != 9) {
            return false;
        }
        C1Gd.A1K(this.mPanelApp.getLifecycleAwarePanelApp());
        return false;
    }
}
