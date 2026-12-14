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
import com.oculus.ocui.OCPeopleCardInfoLayout;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messengercall.views.roster.MessengerCallRosterItemViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class MessengerCallRosterItemViewQds2Binding extends C3xa {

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
    public final OCPeopleCardInfoLayout profileQdsLayout;

    @NonNull
    public final OCButton rosterOverflowMenuButton;

    public abstract void setViewModel(@Nullable MessengerCallRosterItemViewModel messengerCallRosterItemViewModel);

    @Nullable
    public MessengerCallRosterItemViewModel getViewModel() {
        return this.mViewModel;
    }

    public MessengerCallRosterItemViewQds2Binding(Object obj, View view, int i, View view2, ImageView imageView, OCTextView oCTextView, OCTextView oCTextView2, View view3, ConstraintLayout constraintLayout, ConstraintLayout constraintLayout2, OCPeopleCardInfoLayout oCPeopleCardInfoLayout, OCButton oCButton) {
        super(obj, view, i);
        this.homeDestinationIcon = view2;
        this.homeDestinationImage = imageView;
        this.homeDestinationSubtitle = oCTextView;
        this.homeDestinationTitle = oCTextView2;
        this.homeHoveredBorder = view3;
        this.homeOwnerHomeInfo = constraintLayout;
        this.messengerCallRosterItem = constraintLayout2;
        this.profileQdsLayout = oCPeopleCardInfoLayout;
        this.rosterOverflowMenuButton = oCButton;
    }

    @Deprecated
    public static MessengerCallRosterItemViewQds2Binding bind(@NonNull View view, @Nullable Object obj) {
        return (MessengerCallRosterItemViewQds2Binding) C3xa.bind(obj, view, R.layout.messenger_call_roster_item_view_qds2);
    }

    @NonNull
    @Deprecated
    public static MessengerCallRosterItemViewQds2Binding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (MessengerCallRosterItemViewQds2Binding) C3xa.A0B(layoutInflater, R.layout.messenger_call_roster_item_view_qds2, viewGroup, z, obj);
    }

    public static MessengerCallRosterItemViewQds2Binding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static MessengerCallRosterItemViewQds2Binding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static MessengerCallRosterItemViewQds2Binding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (MessengerCallRosterItemViewQds2Binding) C3xa.A0C(layoutInflater, obj, R.layout.messenger_call_roster_item_view_qds2);
    }

    @NonNull
    public static MessengerCallRosterItemViewQds2Binding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
