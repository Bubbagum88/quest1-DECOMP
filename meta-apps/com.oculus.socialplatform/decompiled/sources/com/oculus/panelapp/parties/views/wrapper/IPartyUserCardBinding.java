package com.oculus.panelapp.parties.views.wrapper;

import android.view.View;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCPeopleCardInfoLayout;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.parties.views.PartyUserCardViewModel;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class IPartyUserCardBinding {

    @Nullable
    public View audioConnectedIcon;

    @Nullable
    public View audioMutedIcon;

    @Nullable
    public View cardHoverOverlay;

    @Nullable
    public OCButton ctaButton;

    @Nullable
    public OCButton ctaCenterButton;

    @Nullable
    public OCButton ctaLeftButton;

    @Nullable
    public OCSpinner ctaLoadingSpinner;

    @Nullable
    public OCButton ctaRightButton;

    @Nullable
    public OCTextView groupLaunchSeparator;

    @Nullable
    public OCTextView groupLaunchStatus;

    @Nullable
    public ImageView homeDestinationFooter;

    @Nullable
    public View homeDestinationIcon;

    @Nullable
    public OCTextView homeDestinationSubtext;

    @Nullable
    public OCTextView homeDestinationText;

    @Nullable
    public OCButton overflowMenuButton;

    @Nullable
    public ConstraintLayout partyLeaderHome;

    @Nullable
    public View partyLeaderHomeHoveredBorder;

    @Nullable
    public View partyLeaderHomeHoveredOverlay;

    @Nullable
    public ImageView partySpeakingIndicator;

    @Nullable
    public ImageView partySpeakingIndicatorBackground;
    public final ConstraintLayout partyUserCard;

    @Nullable
    public LinearLayout peopleCardInfoHoverBtnLayout;

    @Nullable
    public ImageView profilePhoto;

    @Nullable
    public View profilePhotoBorder;

    @Nullable
    public ImageView profilePhotoEditAvatarOverlay;

    @Nullable
    public View profilePhotoMutedBorder;

    @Nullable
    public OCPeopleCardInfoLayout profileQdsLayout;

    @Nullable
    public OCTextView subtitle;

    @Nullable
    public LinearLayout subtitleLayout;

    @Nullable
    public OCTextView username;

    public abstract ImageView getProfilePicture();

    public abstract View getRoot();

    public abstract void setPartyUserCardViewModel(PartyUserCardViewModel partyUserCardViewModel);

    public IPartyUserCardBinding(ConstraintLayout constraintLayout) {
        this.partyUserCard = constraintLayout;
    }
}
