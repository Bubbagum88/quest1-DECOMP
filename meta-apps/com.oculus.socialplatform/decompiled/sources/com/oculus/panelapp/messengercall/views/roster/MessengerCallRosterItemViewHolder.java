package com.oculus.panelapp.messengercall.views.roster;

import android.content.res.Resources;
import android.view.MotionEvent;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.util.ImageCornerRadius;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCPeopleCardInfoLayout;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp;
import com.oculus.panelapp.messengercall.models.CallParticipantState;
import com.oculus.panelapp.messengercall.models.HomeState;
import com.oculus.panelapp.messengercall.views.roster.wrapper.IRosterBinding;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import java.util.Optional;
import kotlin.C1Gd;
import kotlin.C2Ii;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallRosterItemViewHolder extends C4Y1 implements View.OnClickListener, View.OnHoverListener {
    public static final String TAG = LoggingUtil.tag(MessengerCallRosterItemViewHolder.class);
    public final IRosterBinding mBinding;
    public final IMessengerCallDataProvider mDataProvider;
    public boolean mIsQds2Enabled;

    @Nullable
    public String mLoadedProfileImage;
    public MessengerCallRosterItemViewOverflowMenu mOverflowMenu;
    public final IMessengerCallPanelApp mPanelApp;

    @Nullable
    public CallParticipantState mParticipant;

    @VisibleForTesting
    public MessengerCallRosterItemTooltip mTooltip;
    public final MessengerCallRosterItemViewModel mViewModel;

    /* renamed from: lambda$bindHomeOwner$2$com-oculus-panelapp-messengercall-views-roster-MessengerCallRosterItemViewHolder, reason: not valid java name */
    public /* synthetic */ boolean m599xa79cdf8d(View view, MotionEvent motionEvent) {
        if (motionEvent != null) {
            if (motionEvent.getAction() == 9) {
                this.mPanelApp.onButtonEnter();
                this.mViewModel.setIsHomeButtonHovered(true);
                return true;
            }
            if (motionEvent.getAction() == 10) {
                this.mViewModel.setIsHomeButtonHovered(false);
                return true;
            }
        }
        return false;
    }

    private void bindHomeOwner(CallParticipantState callParticipantState) {
        ImageView imageView;
        View.OnHoverListener onHoverListener;
        final HomeState homeState = callParticipantState.homeState;
        if (homeState == null || this.mBinding.homeDestinationImage == null) {
            return;
        }
        if (homeState.mImageURL != null) {
            Resources resources = this.mPanelApp.getContext().getResources();
            int dimensionPixelSize = resources.getDimensionPixelSize(com.oculus.socialplatform.R.dimen.home_owner_card_home_width);
            int dimensionPixelSize2 = resources.getDimensionPixelSize(com.oculus.socialplatform.R.dimen.anytime_tablet_common_rectangular_button_width);
            int dimensionPixelSize3 = resources.getDimensionPixelSize(com.oculus.socialplatform.R.dimen.groups_audio_room_border_width);
            this.mPanelApp.getImageHandler().loadRoundedCornersCroppedToView(homeState.mImageURL, dimensionPixelSize, dimensionPixelSize2, Optional.of(new ImageCornerRadius(dimensionPixelSize3, dimensionPixelSize3, dimensionPixelSize3, dimensionPixelSize3)), this.mBinding.homeDestinationImage);
        }
        boolean z = homeState.mIsViewerInHome;
        IRosterBinding iRosterBinding = this.mBinding;
        if (z) {
            onHoverListener = null;
            iRosterBinding.homeDestinationImage.setOnClickListener(null);
            imageView = this.mBinding.homeDestinationImage;
        } else {
            iRosterBinding.homeDestinationImage.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.messengercall.views.roster.MessengerCallRosterItemViewHolder$$ExternalSyntheticLambda0
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    MessengerCallRosterItemViewHolder.this.m598x78eb756e(homeState, view);
                }
            });
            imageView = this.mBinding.homeDestinationImage;
            onHoverListener = new View.OnHoverListener() { // from class: com.oculus.panelapp.messengercall.views.roster.MessengerCallRosterItemViewHolder$$ExternalSyntheticLambda1
                @Override // android.view.View.OnHoverListener
                public final boolean onHover(View view, MotionEvent motionEvent) {
                    return MessengerCallRosterItemViewHolder.this.m599xa79cdf8d(view, motionEvent);
                }
            };
        }
        imageView.setOnHoverListener(onHoverListener);
    }

    private void initializeOverflowButton() {
        IRosterBinding iRosterBinding = this.mBinding;
        OCButton oCButton = iRosterBinding.rosterOverflowMenuButton;
        if (oCButton != null) {
            oCButton.mOnClickListener = this;
            oCButton.mEventHandler = this.mPanelApp;
        }
        MessengerCallRosterItemViewOverflowMenu messengerCallRosterItemViewOverflowMenu = new MessengerCallRosterItemViewOverflowMenu(iRosterBinding.getRoot().getContext(), this.mViewModel, this.mPanelApp);
        this.mOverflowMenu = messengerCallRosterItemViewOverflowMenu;
        messengerCallRosterItemViewOverflowMenu.setOnDismissed(new Runnable() { // from class: com.oculus.panelapp.messengercall.views.roster.MessengerCallRosterItemViewHolder$$ExternalSyntheticLambda2
            @Override // java.lang.Runnable
            public final void run() {
                MessengerCallRosterItemViewHolder.this.m600x3720af68();
            }
        });
    }

    private void loadRosterImages(@Nullable CallParticipantState callParticipantState) {
        String str;
        if (callParticipantState == null || (str = callParticipantState.profileImageUri) == null || str.equals(this.mLoadedProfileImage)) {
            return;
        }
        this.mPanelApp.getImageHandler().loadCircleCroppedToView(callParticipantState.profileImageUri, this.mBinding.getProfilePicture());
    }

    private void showAudioMutedOrAudioActive() {
        OCPeopleCardInfoLayout oCPeopleCardInfoLayout;
        OCPeopleCardInfoLayout oCPeopleCardInfoLayout2 = this.mBinding.profileQdsLayout;
        if (oCPeopleCardInfoLayout2 != null) {
            boolean z = true;
            if (this.mViewModel.isMuted()) {
                oCPeopleCardInfoLayout2.setActivityLabelAndIcon("Muted", com.oculus.socialplatform.R.drawable.oc_icon_microphone_off_filled_24);
                oCPeopleCardInfoLayout = this.mBinding.profileQdsLayout;
            } else {
                CallParticipantState callParticipantState = this.mParticipant;
                if (callParticipantState == null) {
                    return;
                }
                oCPeopleCardInfoLayout2.setActivityLabelAndIcon(callParticipantState.audioState == 1 ? "Call" : "App", com.oculus.socialplatform.R.drawable.oc_icon_microphone_on_filled_24);
                oCPeopleCardInfoLayout = this.mBinding.profileQdsLayout;
                z = false;
            }
            oCPeopleCardInfoLayout.dimProfilePhoto(z);
        }
    }

    private void travelToHome(HomeState homeState, String str) {
        this.mPanelApp.getPresenceClient().travel(homeState.mHomeID, SourceConstants.MESSENGER_CALL_TRAVEL_TO_HOME, str);
    }

    public void destroy() {
        IRosterBinding iRosterBinding = this.mBinding;
        OCButton oCButton = iRosterBinding.rosterOverflowMenuButton;
        if (oCButton != null) {
            oCButton.mOnClickListener = null;
            oCButton.mEventHandler = null;
        }
        ImageView imageView = iRosterBinding.homeDestinationImage;
        if (imageView != null) {
            imageView.setOnClickListener(null);
            this.mBinding.homeDestinationImage.setOnHoverListener(null);
        }
        this.mBinding.getRoot().setOnHoverListener(null);
        MessengerCallRosterItemViewOverflowMenu messengerCallRosterItemViewOverflowMenu = this.mOverflowMenu;
        messengerCallRosterItemViewOverflowMenu.setOnDismissed(null);
        messengerCallRosterItemViewOverflowMenu.destroy();
        this.mTooltip.hide();
    }

    public void displayUserInformation() {
        OCPeopleCardInfoLayout oCPeopleCardInfoLayout = this.mBinding.profileQdsLayout;
        if (oCPeopleCardInfoLayout != null) {
            oCPeopleCardInfoLayout.setProfileTitle(this.mViewModel.getUserName());
            this.mBinding.profileQdsLayout.setProfileSubTitle(this.mViewModel.getSubtitle());
            CallParticipantState callParticipantState = this.mParticipant;
            if (callParticipantState != null) {
                this.mBinding.profileQdsLayout.setProfileExtraLabel(callParticipantState.vrPresence);
            }
            this.mBinding.profileQdsLayout.setProfileExtraLabelIcon(com.oculus.socialplatform.R.drawable.oc_icon_headset_filled_24);
            showAudioMutedOrAudioActive();
        }
    }

    @VisibleForTesting
    public MessengerCallRosterItemTooltip getTooltip() {
        return this.mTooltip;
    }

    public MessengerCallRosterItemViewModel getViewModel() {
        return this.mViewModel;
    }

    /* renamed from: lambda$initializeOverflowButton$0$com-oculus-panelapp-messengercall-views-roster-MessengerCallRosterItemViewHolder, reason: not valid java name */
    public /* synthetic */ void m600x3720af68() {
        this.mBinding.getRoot().setActivated(false);
        this.mTooltip.hide();
    }

    @Override // android.view.View.OnClickListener
    public void onClick(View view) {
        this.mBinding.getRoot().setActivated(true);
        OCButton oCButton = this.mBinding.rosterOverflowMenuButton;
        if (oCButton != null) {
            this.mOverflowMenu.toggle(oCButton);
        }
    }

    public void setParticipant(@Nullable CallParticipantState callParticipantState, @Nullable CallParticipantState callParticipantState2) {
        this.mViewModel.setParticipant(callParticipantState2);
        MessengerCallRosterItemViewOverflowMenu messengerCallRosterItemViewOverflowMenu = this.mOverflowMenu;
        messengerCallRosterItemViewOverflowMenu.mParticipant = callParticipantState2;
        messengerCallRosterItemViewOverflowMenu.mSelfParticipant = callParticipantState;
        this.mTooltip.setParticipant(callParticipantState2);
        this.mBinding.getRoot().setOnHoverListener(null);
        if (callParticipantState2 != null) {
            boolean isHomeOwner = callParticipantState2.isHomeOwner();
            this.mViewModel.setIsHomeOwnerCard(isHomeOwner);
            if (isHomeOwner) {
                bindHomeOwner(callParticipantState2);
            } else {
                this.mBinding.getRoot().setOnHoverListener(this);
            }
            this.mParticipant = callParticipantState2;
        } else if (callParticipantState != null) {
            this.mParticipant = callParticipantState;
        }
        loadRosterImages(callParticipantState2);
        displayUserInformation();
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public MessengerCallRosterItemViewHolder(com.oculus.panelapp.messengercall.views.roster.wrapper.IRosterBinding r4, com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider r5, com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp r6, @androidx.annotation.Nullable java.lang.String r7) {
        /*
            r3 = this;
            android.view.View r0 = r4.getRoot()
            r3.<init>(r0)
            r3.mPanelApp = r6
            r3.mDataProvider = r5
            r3.mBinding = r4
            android.content.Context r2 = r0.getContext()
            com.oculus.panelapp.messengercall.views.roster.MessengerCallRosterItemViewModel r1 = new com.oculus.panelapp.messengercall.views.roster.MessengerCallRosterItemViewModel
            r1.<init>(r2, r5)
            r3.mViewModel = r1
            com.oculus.panelapp.messengercall.views.roster.MessengerCallRosterItemTooltip r0 = new com.oculus.panelapp.messengercall.views.roster.MessengerCallRosterItemTooltip
            r0.<init>(r2, r6)
            r3.mTooltip = r0
            r4.setViewModel(r1)
            r1.mViewerId = r7
            r3.initializeOverflowButton()
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messengercall.views.roster.MessengerCallRosterItemViewHolder.<init>(com.oculus.panelapp.messengercall.views.roster.wrapper.IRosterBinding, com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider, com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp, java.lang.String):void");
    }

    /* renamed from: lambda$bindHomeOwner$1$com-oculus-panelapp-messengercall-views-roster-MessengerCallRosterItemViewHolder, reason: not valid java name */
    public /* synthetic */ void m598x78eb756e(HomeState homeState, View view) {
        String A01 = C2Ii.A01();
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("correlation_id", A01);
        this.mPanelApp.onButtonClick();
        this.mPanelApp.getLogger().logButtonClick(ClickEventButtonId.CALL_HOME_CARD, SurfaceType.MESSENGER_CALL_ROSTER, A0O.build());
        travelToHome(homeState, A01);
    }

    @Override // android.view.View.OnHoverListener
    public boolean onHover(View view, MotionEvent motionEvent) {
        int action = motionEvent.getAction();
        if (action != 9) {
            if (action != 10) {
                return false;
            }
            this.mTooltip.hide();
            return false;
        }
        MessengerCallRosterItemViewModel messengerCallRosterItemViewModel = this.mViewModel;
        if (messengerCallRosterItemViewModel.getOculusId() != null && messengerCallRosterItemViewModel.mDataProvider.isTravelEnabled()) {
            this.mDataProvider.updatePresenceInfo(this.mViewModel.getOculusId());
        }
        this.mTooltip.show(this.mBinding.getRoot());
        return false;
    }
}
