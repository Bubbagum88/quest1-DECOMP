package com.oculus.panelapp.messengercall.views.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Guideline;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.panelapp.messengercall.views.MessengerCallMainView;
import com.oculus.panelapp.messengercall.views.MessengerCallMainViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class MessengerCallMainViewBinding extends C3xa {

    @NonNull
    public final OCRecyclerView activeCallRosterRecyclerView;

    @NonNull
    public final View clickToDismiss;

    @NonNull
    public final Guideline headerGuideline;

    @Bindable
    public MessengerCallMainViewModel mViewModel;

    @NonNull
    public final MessengerCallControlsViewBinding messengerCallControlsView;

    @NonNull
    public final MessengerCallHeaderViewBinding messengerCallHeaderView;

    @NonNull
    public final MessengerCallInfoViewBinding messengerCallInfoView;

    @NonNull
    public final MessengerCallIntegrityViewBinding messengerCallIntegrityView;

    @NonNull
    public final MessengerCallMainView messengerCallMainView;

    @NonNull
    public final MessengerCallPrivacyModeViewBinding messengerCallPrivacyModeView;

    @NonNull
    public final MessengerCallTravelInfoViewBinding messengerCallTravelInfoView;

    @NonNull
    public final MessengerCallSidebarAddParticipantsViewBinding sidebarAddParticipantsView;

    public abstract void setViewModel(@Nullable MessengerCallMainViewModel messengerCallMainViewModel);

    @Nullable
    public MessengerCallMainViewModel getViewModel() {
        return this.mViewModel;
    }

    public MessengerCallMainViewBinding(Object obj, View view, int i, OCRecyclerView oCRecyclerView, View view2, Guideline guideline, MessengerCallControlsViewBinding messengerCallControlsViewBinding, MessengerCallHeaderViewBinding messengerCallHeaderViewBinding, MessengerCallInfoViewBinding messengerCallInfoViewBinding, MessengerCallIntegrityViewBinding messengerCallIntegrityViewBinding, MessengerCallMainView messengerCallMainView, MessengerCallPrivacyModeViewBinding messengerCallPrivacyModeViewBinding, MessengerCallTravelInfoViewBinding messengerCallTravelInfoViewBinding, MessengerCallSidebarAddParticipantsViewBinding messengerCallSidebarAddParticipantsViewBinding) {
        super(obj, view, i);
        this.activeCallRosterRecyclerView = oCRecyclerView;
        this.clickToDismiss = view2;
        this.headerGuideline = guideline;
        this.messengerCallControlsView = messengerCallControlsViewBinding;
        setContainedBinding(messengerCallControlsViewBinding);
        this.messengerCallHeaderView = messengerCallHeaderViewBinding;
        setContainedBinding(messengerCallHeaderViewBinding);
        this.messengerCallInfoView = messengerCallInfoViewBinding;
        setContainedBinding(messengerCallInfoViewBinding);
        this.messengerCallIntegrityView = messengerCallIntegrityViewBinding;
        setContainedBinding(messengerCallIntegrityViewBinding);
        this.messengerCallMainView = messengerCallMainView;
        this.messengerCallPrivacyModeView = messengerCallPrivacyModeViewBinding;
        setContainedBinding(messengerCallPrivacyModeViewBinding);
        this.messengerCallTravelInfoView = messengerCallTravelInfoViewBinding;
        setContainedBinding(messengerCallTravelInfoViewBinding);
        this.sidebarAddParticipantsView = messengerCallSidebarAddParticipantsViewBinding;
        setContainedBinding(messengerCallSidebarAddParticipantsViewBinding);
    }

    @Deprecated
    public static MessengerCallMainViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (MessengerCallMainViewBinding) C3xa.bind(obj, view, R.layout.messenger_call_main_view);
    }

    @NonNull
    @Deprecated
    public static MessengerCallMainViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (MessengerCallMainViewBinding) C3xa.A0B(layoutInflater, R.layout.messenger_call_main_view, viewGroup, z, obj);
    }

    public static MessengerCallMainViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static MessengerCallMainViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static MessengerCallMainViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (MessengerCallMainViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.messenger_call_main_view);
    }

    @NonNull
    public static MessengerCallMainViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
