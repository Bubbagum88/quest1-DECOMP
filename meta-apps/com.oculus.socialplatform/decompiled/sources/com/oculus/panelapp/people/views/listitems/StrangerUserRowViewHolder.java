package com.oculus.panelapp.people.views.listitems;

import android.view.MotionEvent;
import android.view.View;
import android.widget.ImageView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.ocpymklogger.OcPymkLoggerEventName;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.databinding.PeopleTabletStrangerUserRowBinding;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.oc.OCHidePYMKUser;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class StrangerUserRowViewHolder extends C4Y1 {
    public static final String TAG = LoggingUtil.tag(StrangerUserRowViewHolder.class);
    public final PeopleTabletStrangerUserRowBinding mBinding;
    public final PeopleTabletPanelApp mPanelApp;
    public final StrangerUserCardViewModel mViewModel;

    public StrangerUserRowViewHolder(PeopleTabletStrangerUserRowBinding peopleTabletStrangerUserRowBinding, PeopleTabletPanelApp peopleTabletPanelApp, StrangerUserCardViewModel strangerUserCardViewModel) {
        super(peopleTabletStrangerUserRowBinding.strangerUserRow);
        this.mBinding = peopleTabletStrangerUserRowBinding;
        this.mPanelApp = peopleTabletPanelApp;
        this.mViewModel = strangerUserCardViewModel;
        strangerUserCardViewModel.setShowHoverLayerByDefault(true);
        peopleTabletStrangerUserRowBinding.setViewModel(strangerUserCardViewModel);
    }

    private void initializeButton(final PeopleUserAction peopleUserAction) {
        PeopleTabletStrangerUserRowBinding peopleTabletStrangerUserRowBinding = this.mBinding;
        OCButton oCButton = peopleTabletStrangerUserRowBinding.strangerPrimaryCtaButton;
        PeopleTabletPanelApp peopleTabletPanelApp = this.mPanelApp;
        oCButton.mEventHandler = peopleTabletPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.listitems.StrangerUserRowViewHolder$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                StrangerUserRowViewHolder.this.mViewModel.onPrimaryButtonAction();
            }
        };
        OCButton oCButton2 = peopleTabletStrangerUserRowBinding.strangerSecondaryCtaButton;
        oCButton2.mEventHandler = peopleTabletPanelApp;
        oCButton2.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.listitems.StrangerUserRowViewHolder$$ExternalSyntheticLambda2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                StrangerUserRowViewHolder.this.m755x497cb3d0(peopleUserAction, view);
            }
        };
    }

    private void initializeProfilePicture(String str) {
        C1Ge.A11(this.mBinding.strangerProfilePhoto, this.mPanelApp.getProfilePictureHelper(), str);
        this.mBinding.strangerProfilePhoto.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.people.views.listitems.StrangerUserRowViewHolder$$ExternalSyntheticLambda3
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return StrangerUserRowViewHolder.this.m756x237fadb0(view, motionEvent);
            }
        });
        this.mBinding.strangerProfilePhoto.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.listitems.StrangerUserRowViewHolder$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                StrangerUserRowViewHolder.this.m757x5c600e4f(view);
            }
        });
    }

    public void bind(StrangerUserAdapterItem strangerUserAdapterItem) {
        this.mViewModel.setUser((StrangerSocialUser) strangerUserAdapterItem.user);
        this.mViewModel.logUserImpression(strangerUserAdapterItem.getTitle(), Integer.valueOf(getBindingAdapterPosition()), "stranger_user_row_view_holder");
        initializeProfilePicture(strangerUserAdapterItem.user.getProfilePhotoURL());
        initializeButton(new OCHidePYMKUser(strangerUserAdapterItem));
    }

    /* renamed from: lambda$initializeButton$2$com-oculus-panelapp-people-views-listitems-StrangerUserRowViewHolder, reason: not valid java name */
    public /* synthetic */ void m754x109c5331(View view) {
        this.mViewModel.onPrimaryButtonAction();
    }

    /* renamed from: lambda$initializeButton$3$com-oculus-panelapp-people-views-listitems-StrangerUserRowViewHolder, reason: not valid java name */
    public /* synthetic */ void m755x497cb3d0(PeopleUserAction peopleUserAction, View view) {
        this.mViewModel.onSecondaryButtonAction(view, peopleUserAction);
    }

    /* renamed from: lambda$initializeProfilePicture$1$com-oculus-panelapp-people-views-listitems-StrangerUserRowViewHolder, reason: not valid java name */
    public /* synthetic */ void m757x5c600e4f(View view) {
        this.mPanelApp.onButtonClick();
        StrangerSocialUser strangerSocialUser = this.mViewModel.mUser;
        if (strangerSocialUser != null) {
            this.mPanelApp.actionNavigateToProfile(strangerSocialUser);
            C1Gc.A1L(ClickEventButtonId.PEOPLE_TAB_USER_CARD_PROFILE_PICTURE, this.mViewModel.mUser, this.mPanelApp);
            C1Gd.A1F(OcPymkLoggerEventName.OPEN_PROFILE, this.mViewModel.mUser, this.mPanelApp);
        }
    }

    /* renamed from: lambda$initializeProfilePicture$0$com-oculus-panelapp-people-views-listitems-StrangerUserRowViewHolder, reason: not valid java name */
    public /* synthetic */ boolean m756x237fadb0(View view, MotionEvent motionEvent) {
        ImageView imageView;
        float f;
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            this.mPanelApp.onButtonEnter();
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
