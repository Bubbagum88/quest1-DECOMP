package com.oculus.panelapp.messengercall.views.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.common.socialtablet.searchbar.SocialTabletEmptyResult;
import com.oculus.common.socialtablet.searchbar.SocialTabletSearchbar;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messengercall.views.MessengerCallSidebarAddParticipantsView;
import com.oculus.panelapp.messengercall.views.MessengerCallSidebarAddParticipantsViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class MessengerCallSidebarAddParticipantsViewBinding extends C3xa {

    @Bindable
    public MessengerCallSidebarAddParticipantsViewModel mViewModel;

    @NonNull
    public final MessengerCallSidebarAddParticipantsView sidebarAddParticipants;

    @NonNull
    public final OCButton sidebarAddParticipantsCloseIndicator;

    @NonNull
    public final SocialTabletEmptyResult sidebarAddParticipantsEmptyResults;

    @NonNull
    public final OCTextView sidebarAddParticipantsListAction;

    @NonNull
    public final OCSpinner sidebarAddParticipantsPageLoadingSpinner;

    @NonNull
    public final OCRecyclerView sidebarAddParticipantsRecyclerView;

    @NonNull
    public final SocialTabletSearchbar sidebarAddParticipantsSearchBox;

    @NonNull
    public final OCTextView sidebarAddParticipantsTitle;

    public abstract void setViewModel(@Nullable MessengerCallSidebarAddParticipantsViewModel messengerCallSidebarAddParticipantsViewModel);

    @Nullable
    public MessengerCallSidebarAddParticipantsViewModel getViewModel() {
        return this.mViewModel;
    }

    public MessengerCallSidebarAddParticipantsViewBinding(Object obj, View view, int i, MessengerCallSidebarAddParticipantsView messengerCallSidebarAddParticipantsView, OCButton oCButton, SocialTabletEmptyResult socialTabletEmptyResult, OCTextView oCTextView, OCSpinner oCSpinner, OCRecyclerView oCRecyclerView, SocialTabletSearchbar socialTabletSearchbar, OCTextView oCTextView2) {
        super(obj, view, i);
        this.sidebarAddParticipants = messengerCallSidebarAddParticipantsView;
        this.sidebarAddParticipantsCloseIndicator = oCButton;
        this.sidebarAddParticipantsEmptyResults = socialTabletEmptyResult;
        this.sidebarAddParticipantsListAction = oCTextView;
        this.sidebarAddParticipantsPageLoadingSpinner = oCSpinner;
        this.sidebarAddParticipantsRecyclerView = oCRecyclerView;
        this.sidebarAddParticipantsSearchBox = socialTabletSearchbar;
        this.sidebarAddParticipantsTitle = oCTextView2;
    }

    @Deprecated
    public static MessengerCallSidebarAddParticipantsViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (MessengerCallSidebarAddParticipantsViewBinding) C3xa.bind(obj, view, R.layout.messenger_call_sidebar_add_participants_view);
    }

    @NonNull
    @Deprecated
    public static MessengerCallSidebarAddParticipantsViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (MessengerCallSidebarAddParticipantsViewBinding) C3xa.A0B(layoutInflater, R.layout.messenger_call_sidebar_add_participants_view, viewGroup, z, obj);
    }

    public static MessengerCallSidebarAddParticipantsViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static MessengerCallSidebarAddParticipantsViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static MessengerCallSidebarAddParticipantsViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (MessengerCallSidebarAddParticipantsViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.messenger_call_sidebar_add_participants_view);
    }

    @NonNull
    public static MessengerCallSidebarAddParticipantsViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
