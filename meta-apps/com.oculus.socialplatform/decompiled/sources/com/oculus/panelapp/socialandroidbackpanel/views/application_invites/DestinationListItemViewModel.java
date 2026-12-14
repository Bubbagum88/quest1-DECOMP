package com.oculus.panelapp.socialandroidbackpanel.views.application_invites;

import androidx.databinding.Bindable;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.graphql.Application;
import com.oculus.panelapp.socialandroidbackpanel.graphql.Destination;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C2PO;
import kotlin.C3xn;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u000e\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u000e\u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u0017R\u001e\u0010\u0005\u001a\u0004\u0018\u00010\u00068GX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0007\u0010\b\"\u0004\b\t\u0010\nR\u001e\u0010\u000b\u001a\u0004\u0018\u00010\u00068GX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\f\u0010\b\"\u0004\b\r\u0010\nR\u001e\u0010\u000e\u001a\u0004\u0018\u00010\u00068GX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u000f\u0010\b\"\u0004\b\u0010\u0010\nR\u001e\u0010\u0011\u001a\u0004\u0018\u00010\u00068GX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0012\u0010\b\"\u0004\b\u0013\u0010\nR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0018"}, d2 = {"Lcom/oculus/panelapp/socialandroidbackpanel/views/application_invites/DestinationListItemViewModel;", "Landroidx/databinding/BaseObservable;", "panelApp", "Lcom/oculus/panelapp/socialandroidbackpanel/SocialAndroidBackPanelApp;", "(Lcom/oculus/panelapp/socialandroidbackpanel/SocialAndroidBackPanelApp;)V", "appName", "", "getAppName", "()Ljava/lang/String;", "setAppName", "(Ljava/lang/String;)V", "destinationName", "getDestinationName", "setDestinationName", "maxCapacity", "getMaxCapacity", "setMaxCapacity", "maxCapacityString", "getMaxCapacityString", "setMaxCapacityString", "setData", "", "item", "Lcom/oculus/panelapp/socialandroidbackpanel/views/application_invites/DestinationListAdapterItem;", "arvr.apps.SystemUX.PanelApps.SocialAndroidBackPanel.java.com.oculus.panelapp.socialandroidbackpanel.socialandroidbackpanel_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class DestinationListItemViewModel extends C3xn {

    @Nullable
    public String appName;

    @Nullable
    public String destinationName;

    @Nullable
    public String maxCapacity;

    @Nullable
    public String maxCapacityString;

    @NotNull
    public final SocialAndroidBackPanelApp panelApp;

    public DestinationListItemViewModel(@NotNull SocialAndroidBackPanelApp socialAndroidBackPanelApp) {
        C2PO.A0K(socialAndroidBackPanelApp, 1);
        this.panelApp = socialAndroidBackPanelApp;
    }

    public final void setData(@NotNull DestinationListAdapterItem item) {
        C2PO.A0K(item, 0);
        Destination destination = item.destination;
        Application application = destination.application;
        this.appName = application != null ? application.displayName : null;
        this.destinationName = destination.displayName;
        this.maxCapacity = String.valueOf(destination.maxGroupLaunchCapacity);
        this.maxCapacityString = C1Gc.A0q(C1Gd.A0D(this.panelApp), Integer.valueOf(destination.maxGroupLaunchCapacity), R.string.roster_invite_group_launch_capacity_text);
        notifyPropertyChanged(BR.appName);
        notifyPropertyChanged(BR.destinationName);
        notifyPropertyChanged(BR.maxCapacity);
    }

    @Bindable
    @Nullable
    public final String getAppName() {
        return this.appName;
    }

    @Bindable
    @Nullable
    public final String getDestinationName() {
        return this.destinationName;
    }

    @Bindable
    @Nullable
    public final String getMaxCapacity() {
        return this.maxCapacity;
    }

    @Bindable
    @Nullable
    public final String getMaxCapacityString() {
        return this.maxCapacityString;
    }

    public final void setAppName(@Nullable String str) {
        this.appName = str;
    }

    public final void setDestinationName(@Nullable String str) {
        this.destinationName = str;
    }

    public final void setMaxCapacity(@Nullable String str) {
        this.maxCapacity = str;
    }

    public final void setMaxCapacityString(@Nullable String str) {
        this.maxCapacityString = str;
    }
}
