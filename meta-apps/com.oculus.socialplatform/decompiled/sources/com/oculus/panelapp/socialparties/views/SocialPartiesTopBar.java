package com.oculus.panelapp.socialparties.views;

import android.content.Context;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.partylaunchhelper.PartyLaunchHelper;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTooltip;
import com.oculus.panelapp.socialparties.SocialPartiesTabletPanelApp;
import com.oculus.panelapp.socialparties.databinding.SocialPartiesTabletTopBarBinding;
import com.oculus.socialplatform.R;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import kotlin.AnonymousClass001;
import kotlin.C3xa;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialPartiesTopBar extends ConstraintLayout {
    public static final String TAG = LoggingUtil.tag(SocialPartiesTopBar.class);

    @Nullable
    public OCTooltip mAlreadyInPartyTooltip;
    public SocialPartiesTabletTopBarBinding mBinding;
    public SocialPartiesTabletPanelApp mPanelApp;
    public SocialPartiesTopBarViewModel mViewModel;

    private void initializePartyButtonTooltip() {
        this.mBinding.startButtonTooltipShadow.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.socialparties.views.SocialPartiesTopBar$$ExternalSyntheticLambda1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return SocialPartiesTopBar.this.m927xce118f69(view, motionEvent);
            }
        });
    }

    public void destroy() {
        this.mViewModel.destroy();
    }

    @Initializer
    public void initialize(final SocialPartiesTabletPanelApp socialPartiesTabletPanelApp, C3xa c3xa, SocialPartiesTopBarViewModel socialPartiesTopBarViewModel) {
        SocialPartiesTabletTopBarBinding socialPartiesTabletTopBarBinding = (SocialPartiesTabletTopBarBinding) c3xa;
        this.mBinding = socialPartiesTabletTopBarBinding;
        this.mViewModel = socialPartiesTopBarViewModel;
        this.mPanelApp = socialPartiesTabletPanelApp;
        this.mAlreadyInPartyTooltip = null;
        OCButton oCButton = socialPartiesTabletTopBarBinding.startPartyButton;
        oCButton.mEventHandler = socialPartiesTabletPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialparties.views.SocialPartiesTopBar$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SocialPartiesTopBar.this.m926xb48b8e1d(socialPartiesTabletPanelApp, view);
            }
        };
        socialPartiesTopBarViewModel.initialize();
        initializePartyButtonTooltip();
        this.mBinding.setViewModel(this.mViewModel);
    }

    /* renamed from: lambda$initialize$0$com-oculus-panelapp-socialparties-views-SocialPartiesTopBar, reason: not valid java name */
    public /* synthetic */ void m926xb48b8e1d(SocialPartiesTabletPanelApp socialPartiesTabletPanelApp, View view) {
        this.mPanelApp.logButtonClick(ClickEventButtonId.SOCIAL_PARTIES_CREATE_PARTY, SurfaceType.SOCIAL_PARTIES);
        PartyLaunchHelper.startParty(socialPartiesTabletPanelApp, null, null, SourceConstants.SOCIAL_PARTIES_TABLET_CREATE_PARTY);
    }

    /* renamed from: lambda$initializePartyButtonTooltip$1$com-oculus-panelapp-socialparties-views-SocialPartiesTopBar, reason: not valid java name */
    public /* synthetic */ boolean m927xce118f69(View view, MotionEvent motionEvent) {
        OCTooltip oCTooltip;
        if (this.mPanelApp != null && motionEvent.getAction() == 9) {
            this.mPanelApp.onButtonEnter();
        }
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked != 9) {
            if (actionMasked == 10 && (oCTooltip = this.mAlreadyInPartyTooltip) != null) {
                oCTooltip.dismiss();
            }
        } else if (AnonymousClass001.A1W(this.mViewModel.mParty)) {
            if (this.mAlreadyInPartyTooltip == null) {
                OCTooltip oCTooltip2 = new OCTooltip(this.mPanelApp.mContext);
                this.mAlreadyInPartyTooltip = oCTooltip2;
                oCTooltip2.setDismissButtonVisibility(false);
                this.mAlreadyInPartyTooltip.configureTooltip(getContext().getString(R.string.social_tablet_create_party_button_tooltip), OCTooltip.OCTooltipPosition.BOTTOM, this.mBinding.startButtonTooltipShadow, this.mPanelApp, null);
            }
            this.mAlreadyInPartyTooltip.show(0, 0);
            return false;
        }
        return false;
    }

    public void refreshData() {
        this.mViewModel.requestPartyDataRefresh();
    }

    public SocialPartiesTopBar(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }
}
