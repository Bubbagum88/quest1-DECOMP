package com.oculus.panelapp.messengercall.views.roster.wrapper;

import android.view.View;
import android.widget.ImageView;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCPeopleCardInfoLayout;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messengercall.views.roster.MessengerCallRosterItemViewModel;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class IRosterBinding {

    @Nullable
    public View homeDestinationIcon;

    @Nullable
    public ImageView homeDestinationImage;

    @Nullable
    public OCTextView homeDestinationSubtitle;

    @Nullable
    public OCTextView homeDestinationTitle;

    @Nullable
    public View homeHoveredBorder;

    @Nullable
    public ConstraintLayout homeOwnerHomeInfo;

    @Nullable
    public ConstraintLayout messengerCallRosterItem;

    @Nullable
    public OCPeopleCardInfoLayout profileQdsLayout;

    @Nullable
    public OCTextView rosterAudioStatusDescription;

    @Nullable
    public OCButton rosterOverflowMenuButton;

    @Nullable
    public OCTextView subtitle;

    @Nullable
    public OCTextView userName;

    @Nullable
    public ImageView userProfilePicture;

    public abstract ImageView getProfilePicture();

    public abstract View getRoot();

    public abstract void setViewModel(MessengerCallRosterItemViewModel messengerCallRosterItemViewModel);
}
