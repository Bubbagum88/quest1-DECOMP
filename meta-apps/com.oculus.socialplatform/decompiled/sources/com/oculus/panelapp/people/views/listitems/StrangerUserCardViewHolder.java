package com.oculus.panelapp.people.views.listitems;

import android.view.MotionEvent;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.ocpymklogger.OcPymkLoggerEventName;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser;
import com.oculus.horizoncontent.social.SocialUserPresenceStatus;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.databinding.PeopleTabletStrangerUserCardBinding;
import com.oculus.panelapp.people.views.PeopleActionAdapter;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class StrangerUserCardViewHolder extends C4Y1 {
    public static final String TAG = LoggingUtil.tag(StrangerUserCardViewHolder.class);
    public final PeopleTabletStrangerUserCardBinding mBinding;

    @VisibleForTesting
    public boolean mIsMiniProfileEnabled;
    public final PeopleTabletPanelApp mPanelApp;
    public final StrangerUserCardViewModel mViewModel;

    public StrangerUserCardViewHolder(PeopleTabletStrangerUserCardBinding peopleTabletStrangerUserCardBinding, PeopleTabletPanelApp peopleTabletPanelApp, StrangerUserCardViewModel strangerUserCardViewModel) {
        super(peopleTabletStrangerUserCardBinding.strangerUserCard);
        this.mBinding = peopleTabletStrangerUserCardBinding;
        this.mViewModel = strangerUserCardViewModel;
        peopleTabletStrangerUserCardBinding.setViewModel(strangerUserCardViewModel);
        this.mPanelApp = peopleTabletPanelApp;
        this.mIsMiniProfileEnabled = DeviceConfigHelper.getBoolean(peopleTabletPanelApp.getContext(), DeviceConfigSocialPlatformMC.VRPEOPLEUX_ENABLE_MINI_PROFILE);
        initializeHover();
        initializeButton();
    }

    private void bindMiniProfilePopup(final StrangerUserAdapterItem strangerUserAdapterItem) {
        this.mBinding.strangerProfilePhoto.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.listitems.StrangerUserCardViewHolder$$ExternalSyntheticLambda3
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                StrangerUserCardViewHolder.this.m747x54dcfd3(strangerUserAdapterItem, view);
            }
        });
    }

    private void initializeButton() {
        PeopleTabletStrangerUserCardBinding peopleTabletStrangerUserCardBinding = this.mBinding;
        OCButton oCButton = peopleTabletStrangerUserCardBinding.strangerPrimaryCtaButton;
        PeopleTabletPanelApp peopleTabletPanelApp = this.mPanelApp;
        oCButton.mEventHandler = peopleTabletPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.listitems.StrangerUserCardViewHolder$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                StrangerUserCardViewHolder.this.mViewModel.onPrimaryButtonAction();
            }
        };
        OCButton oCButton2 = peopleTabletStrangerUserCardBinding.strangerOverflowMenuButton;
        oCButton2.mEventHandler = peopleTabletPanelApp;
        oCButton2.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.listitems.StrangerUserCardViewHolder$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                StrangerUserCardViewHolder.this.m749x2c51b45a(view);
            }
        };
    }

    private void initializeHover() {
        this.mBinding.strangerCardHoverOverlay.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.people.views.listitems.StrangerUserCardViewHolder$$ExternalSyntheticLambda4
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return StrangerUserCardViewHolder.this.m750xe2463a2b(view, motionEvent);
            }
        });
    }

    private void initializeProfilePicture(StrangerSocialUser strangerSocialUser) {
        C1Ge.A12(this.mBinding.strangerProfilePhoto, this.mPanelApp.getProfilePictureHelper(), strangerSocialUser.getProfilePhotoURL(), SocialUserPresenceStatus.ONLINE.getStatus().equals(strangerSocialUser.mPresenceString));
        this.mBinding.strangerProfilePhoto.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.people.views.listitems.StrangerUserCardViewHolder$$ExternalSyntheticLambda5
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return StrangerUserCardViewHolder.this.m751x28876bf(view, motionEvent);
            }
        });
        if (this.mIsMiniProfileEnabled) {
            return;
        }
        this.mBinding.strangerProfilePhoto.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.listitems.StrangerUserCardViewHolder$$ExternalSyntheticLambda2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                StrangerUserCardViewHolder.this.m752xe5b42a00(view);
            }
        });
    }

    public void bind(StrangerUserAdapterItem strangerUserAdapterItem) {
        StrangerSocialUser strangerSocialUser = (StrangerSocialUser) strangerUserAdapterItem.user;
        this.mViewModel.setUser(strangerSocialUser);
        this.mViewModel.logUserImpression(strangerUserAdapterItem.getTitle(), Integer.valueOf(getBindingAdapterPosition()), "stranger_user_card_view_holder");
        initializeProfilePicture(strangerSocialUser);
        if (this.mIsMiniProfileEnabled) {
            bindMiniProfilePopup(strangerUserAdapterItem);
        }
    }

    public boolean getIsMiniProfileEnabled() {
        return this.mIsMiniProfileEnabled;
    }

    /* renamed from: lambda$bindMiniProfilePopup$5$com-oculus-panelapp-people-views-listitems-StrangerUserCardViewHolder, reason: not valid java name */
    public /* synthetic */ void m747x54dcfd3(StrangerUserAdapterItem strangerUserAdapterItem, View view) {
        this.mPanelApp.onButtonClick();
        this.mPanelApp.getMiniProfilePopup(view.getContext()).toggle(strangerUserAdapterItem, getAbsoluteAdapterPosition(), view, (PeopleActionAdapter.OverflowButtonCallback) null);
    }

    /* renamed from: lambda$initializeButton$0$com-oculus-panelapp-people-views-listitems-StrangerUserCardViewHolder, reason: not valid java name */
    public /* synthetic */ void m748x49260119(View view) {
        this.mViewModel.onPrimaryButtonAction();
    }

    /* renamed from: lambda$initializeButton$1$com-oculus-panelapp-people-views-listitems-StrangerUserCardViewHolder, reason: not valid java name */
    public /* synthetic */ void m749x2c51b45a(View view) {
        StrangerSocialUser strangerSocialUser = this.mViewModel.mUser;
        if (strangerSocialUser != null) {
            C1Gc.A1L(ClickEventButtonId.PEOPLE_TAB_USER_OVERFLOW_MENU, strangerSocialUser, this.mPanelApp);
            this.mViewModel.toggleOverFlowMenuPopup(view);
        }
    }

    /* renamed from: lambda$initializeProfilePicture$4$com-oculus-panelapp-people-views-listitems-StrangerUserCardViewHolder, reason: not valid java name */
    public /* synthetic */ void m752xe5b42a00(View view) {
        this.mPanelApp.onButtonClick();
        StrangerSocialUser strangerSocialUser = this.mViewModel.mUser;
        if (strangerSocialUser != null) {
            this.mPanelApp.actionNavigateToProfile(strangerSocialUser);
            C1Gc.A1L(ClickEventButtonId.PEOPLE_TAB_USER_CARD_PROFILE_PICTURE, this.mViewModel.mUser, this.mPanelApp);
            C1Gd.A1F(OcPymkLoggerEventName.OPEN_PROFILE, this.mViewModel.mUser, this.mPanelApp);
        }
    }

    /* renamed from: lambda$initializeHover$2$com-oculus-panelapp-people-views-listitems-StrangerUserCardViewHolder, reason: not valid java name */
    public /* synthetic */ boolean m750xe2463a2b(View view, MotionEvent motionEvent) {
        if (motionEvent.getAction() == 9) {
            this.mViewModel.setHovered(true);
        } else if (motionEvent.getAction() == 10) {
            this.mViewModel.setHovered(false);
            return false;
        }
        return false;
    }

    /* renamed from: lambda$initializeProfilePicture$3$com-oculus-panelapp-people-views-listitems-StrangerUserCardViewHolder, reason: not valid java name */
    public /* synthetic */ boolean m751x28876bf(View view, MotionEvent motionEvent) {
        ImageView imageView;
        float f;
        if (motionEvent.getAction() == 9) {
            this.mPanelApp.onButtonEnter();
        }
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            imageView = this.mBinding.strangerProfilePhoto;
            f = 0.6f;
        } else {
            if (actionMasked != 10) {
                return false;
            }
            imageView = this.mBinding.strangerProfilePhoto;
            f = 1.0f;
        }
        imageView.setAlpha(f);
        return false;
    }
}
