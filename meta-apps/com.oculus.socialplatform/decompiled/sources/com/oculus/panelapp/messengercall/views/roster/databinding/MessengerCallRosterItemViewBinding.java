package com.oculus.panelapp.messengercall.views.roster.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messengercall.views.roster.MessengerCallRosterItemViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class MessengerCallRosterItemViewBinding extends C3xa {

    @NonNull
    public final View homeDestinationIcon;

    @NonNull
    public final ImageView homeDestinationImage;

    @NonNull
    public final OCTextView homeDestinationSubtitle;

    @NonNull
    public final OCTextView homeDestinationTitle;

    @NonNull
    public final View homeHoveredBorder;

    @NonNull
    public final ConstraintLayout homeOwnerHomeInfo;

    @Bindable
    public MessengerCallRosterItemViewModel mViewModel;

    @NonNull
    public final ConstraintLayout messengerCallRosterItem;

    @NonNull
    public final OCTextView rosterAudioStatusDescription;

    @NonNull
    public final OCButton rosterOverflowMenuButton;

    @NonNull
    public final OCTextView subtitle;

    @NonNull
    public final OCTextView userName;

    @NonNull
    public final ImageView userProfilePicture;

    public abstract void setViewModel(@Nullable MessengerCallRosterItemViewModel messengerCallRosterItemViewModel);

    @Nullable
    public MessengerCallRosterItemViewModel getViewModel() {
        return this.mViewModel;
    }

    public MessengerCallRosterItemViewBinding(Object obj, View view, int i, View view2, ImageView imageView, OCTextView oCTextView, OCTextView oCTextView2, View view3, ConstraintLayout constraintLayout, ConstraintLayout constraintLayout2, OCTextView oCTextView3, OCButton oCButton, OCTextView oCTextView4, OCTextView oCTextView5, ImageView imageView2) {
        super(obj, view, i);
        this.homeDestinationIcon = view2;
        this.homeDestinationImage = imageView;
        this.homeDestinationSubtitle = oCTextView;
        this.homeDestinationTitle = oCTextView2;
        this.homeHoveredBorder = view3;
        this.homeOwnerHomeInfo = constraintLayout;
        this.messengerCallRosterItem = constraintLayout2;
        this.rosterAudioStatusDescription = oCTextView3;
        this.rosterOverflowMenuButton = oCButton;
        this.subtitle = oCTextView4;
        this.userName = oCTextView5;
        this.userProfilePicture = imageView2;
    }

    @Deprecated
    public static MessengerCallRosterItemViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (MessengerCallRosterItemViewBinding) C3xa.bind(obj, view, R.layout.messenger_call_roster_item_view);
    }

    @NonNull
    @Deprecated
    public static MessengerCallRosterItemViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (MessengerCallRosterItemViewBinding) C3xa.A0B(layoutInflater, R.layout.messenger_call_roster_item_view, viewGroup, z, obj);
    }

    public static MessengerCallRosterItemViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static MessengerCallRosterItemViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static MessengerCallRosterItemViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (MessengerCallRosterItemViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.messenger_call_roster_item_view);
    }

    @NonNull
    public static MessengerCallRosterItemViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
