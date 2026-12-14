package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Group;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCToggle;
import com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyView;
import com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel;
import com.oculus.panelapp.socialandroidbackpanel.views.list_item.ListItem;
import com.oculus.panelapp.socialandroidbackpanel.views.social.SocialUserViewModel;
import com.oculus.socialplatform.R;
import kotlin.C13852wf;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class CreatePartyViewBinding extends C3xa {

    @NonNull
    public final DestinationsListItemBinding chooseLaterListItem;

    @NonNull
    public final OCButton createVrInviteBackButton;

    @NonNull
    public final OCSpinner createVrInviteLoadingSpinner;

    @NonNull
    public final OCButton createVrInvitePrimaryButton;

    @NonNull
    public final OCButton createVrInviteSecondaryButton;

    @NonNull
    public final OCTextView destinationsHeader;

    @NonNull
    public final OCSpinner destinationsHeaderSpinner;

    @NonNull
    public final OCRecyclerView destinationsView;

    @Bindable
    public SocialUserViewModel mSocialUserViewModel;

    @Bindable
    public CreatePartyViewModel mViewModel;

    @NonNull
    public final View selectedAppBackground;

    @NonNull
    public final OCTextView selectedAppDescription;

    @NonNull
    public final OCTextView selectedAppDisplayName;

    @NonNull
    public final Group selectedAppGroup;

    @NonNull
    public final OCTextView selectedAppGroupJoinDetails;

    @NonNull
    public final OCTextView selectedAppHeader;

    @NonNull
    public final C13852wf selectedAppImage;

    @NonNull
    public final ListItem socialCreatePartyAsRow;

    @NonNull
    public final CreatePartyView socialCreatePartyDialog;

    @NonNull
    public final ListItem socialCreatePartyMicSwitcher;

    @NonNull
    public final OCTextView socialCreatePartyReminder;

    @NonNull
    public final OCToggle socialCreatePartyReminderToggle;

    @NonNull
    public final DialogTitleBinding title;

    public abstract void setSocialUserViewModel(@Nullable SocialUserViewModel socialUserViewModel);

    public abstract void setViewModel(@Nullable CreatePartyViewModel createPartyViewModel);

    @Nullable
    public SocialUserViewModel getSocialUserViewModel() {
        return this.mSocialUserViewModel;
    }

    @Nullable
    public CreatePartyViewModel getViewModel() {
        return this.mViewModel;
    }

    @Deprecated
    public static CreatePartyViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (CreatePartyViewBinding) C3xa.bind(obj, view, R.layout.create_party_view);
    }

    @NonNull
    @Deprecated
    public static CreatePartyViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (CreatePartyViewBinding) C3xa.A0B(layoutInflater, R.layout.create_party_view, viewGroup, z, obj);
    }

    public CreatePartyViewBinding(Object obj, View view, int i, DestinationsListItemBinding destinationsListItemBinding, OCButton oCButton, OCSpinner oCSpinner, OCButton oCButton2, OCButton oCButton3, OCTextView oCTextView, OCSpinner oCSpinner2, OCRecyclerView oCRecyclerView, View view2, OCTextView oCTextView2, OCTextView oCTextView3, Group group, OCTextView oCTextView4, OCTextView oCTextView5, C13852wf c13852wf, ListItem listItem, CreatePartyView createPartyView, ListItem listItem2, OCTextView oCTextView6, OCToggle oCToggle, DialogTitleBinding dialogTitleBinding) {
        super(obj, view, i);
        this.chooseLaterListItem = destinationsListItemBinding;
        setContainedBinding(destinationsListItemBinding);
        this.createVrInviteBackButton = oCButton;
        this.createVrInviteLoadingSpinner = oCSpinner;
        this.createVrInvitePrimaryButton = oCButton2;
        this.createVrInviteSecondaryButton = oCButton3;
        this.destinationsHeader = oCTextView;
        this.destinationsHeaderSpinner = oCSpinner2;
        this.destinationsView = oCRecyclerView;
        this.selectedAppBackground = view2;
        this.selectedAppDescription = oCTextView2;
        this.selectedAppDisplayName = oCTextView3;
        this.selectedAppGroup = group;
        this.selectedAppGroupJoinDetails = oCTextView4;
        this.selectedAppHeader = oCTextView5;
        this.selectedAppImage = c13852wf;
        this.socialCreatePartyAsRow = listItem;
        this.socialCreatePartyDialog = createPartyView;
        this.socialCreatePartyMicSwitcher = listItem2;
        this.socialCreatePartyReminder = oCTextView6;
        this.socialCreatePartyReminderToggle = oCToggle;
        this.title = dialogTitleBinding;
        setContainedBinding(dialogTitleBinding);
    }

    public static CreatePartyViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static CreatePartyViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static CreatePartyViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (CreatePartyViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.create_party_view);
    }

    @NonNull
    public static CreatePartyViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
