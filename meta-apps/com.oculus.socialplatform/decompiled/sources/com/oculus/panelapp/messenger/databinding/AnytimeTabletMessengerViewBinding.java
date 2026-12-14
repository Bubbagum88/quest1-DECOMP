package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.common.socialtablet.navbar.SocialTabletSideNav;
import com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationView;
import com.oculus.ocui.OCMultiLayerContainer;
import com.oculus.ocui.OCPanel;
import com.oculus.panelapp.messenger.views.MessengerView;
import com.oculus.panelapp.messenger.views.MessengerViewModel;
import com.oculus.panelapp.messenger.views.ThreadView;
import com.oculus.socialplatform.R;
import kotlin.C3w7;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerViewBinding extends C3xa {

    @NonNull
    public final SuggestedDestinationView groupsSuggestedDestinationsView;

    @NonNull
    public final SocialTabletSideNav leftnav;

    @Bindable
    public MessengerViewModel mMessengerViewModel;

    @NonNull
    public final C3w7 messengerTabletOfflineViewStub;

    @NonNull
    public final MessengerView messengerView;

    @NonNull
    public final OCMultiLayerContainer messengerViewContainer;

    @NonNull
    public final OCPanel panelView;

    @NonNull
    public final ThreadView threadView;

    public abstract void setMessengerViewModel(@Nullable MessengerViewModel messengerViewModel);

    @Nullable
    public MessengerViewModel getMessengerViewModel() {
        return this.mMessengerViewModel;
    }

    public AnytimeTabletMessengerViewBinding(Object obj, View view, int i, SuggestedDestinationView suggestedDestinationView, SocialTabletSideNav socialTabletSideNav, C3w7 c3w7, MessengerView messengerView, OCMultiLayerContainer oCMultiLayerContainer, OCPanel oCPanel, ThreadView threadView) {
        super(obj, view, i);
        this.groupsSuggestedDestinationsView = suggestedDestinationView;
        this.leftnav = socialTabletSideNav;
        this.messengerTabletOfflineViewStub = c3w7;
        this.messengerView = messengerView;
        this.messengerViewContainer = oCMultiLayerContainer;
        this.panelView = oCPanel;
        this.threadView = threadView;
    }

    @Deprecated
    public static AnytimeTabletMessengerViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerViewBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_view);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerViewBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_view, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_view);
    }

    @NonNull
    public static AnytimeTabletMessengerViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
