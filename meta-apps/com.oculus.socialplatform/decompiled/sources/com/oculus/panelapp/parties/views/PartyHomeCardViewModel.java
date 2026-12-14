package com.oculus.panelapp.parties.views;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import androidx.databinding.Bindable;
import com.oculus.panelapp.parties.BR;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.partiescontent.PartiesCallbackObserver;
import com.oculus.partystatemanager.logging.PartyEventFields;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.IGroup;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C2PO;
import kotlin.C3xn;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000R\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0005\n\u0002\u0010\u000e\n\u0002\b\n\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\u0010\b\n\u0002\b\u000b\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\b\u0010+\u001a\u00020,H\u0007J\b\u0010-\u001a\u00020\bH\u0007J\b\u0010.\u001a\u00020\u000eH\u0007J\b\u0010/\u001a\u00020\bH\u0007J\u000e\u00100\u001a\u0002012\u0006\u00102\u001a\u000203J\u0010\u0010\u0011\u001a\u0002012\u0006\u00102\u001a\u000203H\u0002J\u000e\u00104\u001a\u0002012\u0006\u00105\u001a\u00020\bR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u001c\u0010\u0007\u001a\u00020\b8GX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\t\u0010\n\"\u0004\b\u000b\u0010\fR\u001e\u0010\r\u001a\u0004\u0018\u00010\u000e8GX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u000f\u0010\u0010\"\u0004\b\u0011\u0010\u0012R$\u0010\u0014\u001a\u00020\b2\u0006\u0010\u0013\u001a\u00020\b@FX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0014\u0010\n\"\u0004\b\u0015\u0010\fR$\u0010\u0016\u001a\u00020\b2\u0006\u0010\u0013\u001a\u00020\b@FX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0016\u0010\n\"\u0004\b\u0017\u0010\fR\u0013\u0010\u0018\u001a\u0004\u0018\u00010\u00198G¢\u0006\u0006\u001a\u0004\b\u001a\u0010\u001bR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u001c\u0010\u001dR\u000e\u0010\u001e\u001a\u00020\u001fX\u0082\u0004¢\u0006\u0002\n\u0000R&\u0010!\u001a\u00020 2\u0006\u0010\u0013\u001a\u00020 8F@FX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\"\u0010#\"\u0004\b$\u0010%R\u0011\u0010&\u001a\u00020\b8G¢\u0006\u0006\u001a\u0004\b'\u0010\nR\u001a\u0010(\u001a\u00020\bX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b)\u0010\n\"\u0004\b*\u0010\f¨\u00066"}, d2 = {"Lcom/oculus/panelapp/parties/views/PartyHomeCardViewModel;", "Landroidx/databinding/BaseObservable;", "panelApp", "Lcom/oculus/panelapp/parties/PartiesTabletPanelApp;", "context", "Landroid/content/Context;", "(Lcom/oculus/panelapp/parties/PartiesTabletPanelApp;Landroid/content/Context;)V", "homeIsOpen", "", "getHomeIsOpen", "()Z", "setHomeIsOpen", "(Z)V", "homeText", "", "getHomeText", "()Ljava/lang/String;", "setHomeText", "(Ljava/lang/String;)V", "value", "isProcessingTravelRequest", "setProcessingTravelRequest", "isViewerInHome", "setViewerInHome", "leaderTravelButtonBackground", "Landroid/graphics/drawable/Drawable;", "getLeaderTravelButtonBackground", "()Landroid/graphics/drawable/Drawable;", "getPanelApp", "()Lcom/oculus/panelapp/parties/PartiesTabletPanelApp;", "resources", "Landroid/content/res/Resources;", "", "rosterCount", "getRosterCount", "()I", "setRosterCount", "(I)V", "shouldShowLeaderTravelSpinner", "getShouldShowLeaderTravelSpinner", "viewerIsLeader", "getViewerIsLeader", "setViewerIsLeader", "getHomeActionType", "Lcom/oculus/panelapp/parties/views/HomeCardActionType;", "getIsQds2Enabled", "getStatusText", "getTravelEnabled", "setAdapterItem", "", "adapterItem", "Lcom/oculus/panelapp/parties/views/PartyHomeCardAdapterItem;", "setNewHomePrivacy", "isOpen", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PartyHomeCardViewModel extends C3xn {

    @NotNull
    public final Context context;
    public boolean homeIsOpen;

    @Nullable
    public String homeText;
    public boolean isProcessingTravelRequest;
    public boolean isViewerInHome;

    @NotNull
    public final PartiesTabletPanelApp panelApp;

    @NotNull
    public final Resources resources;
    public int rosterCount;
    public boolean viewerIsLeader;

    @Metadata(d1 = {"\u0000'\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000*\u0001\u0000\b\n\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H\u0016J\u0010\u0010\u0006\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H\u0016J\u0018\u0010\u0007\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\b\u001a\u00020\tH\u0016J \u0010\n\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\b\u001a\u00020\t2\u0006\u0010\u000b\u001a\u00020\fH\u0016¨\u0006\r"}, d2 = {"com/oculus/panelapp/parties/views/PartyHomeCardViewModel$2", "Lcom/oculus/presence/sdk/copresence/PresenceClient$BaseLocalClientEventListener;", "onGroupCreated", "", "group", "Lcom/oculus/presence/stable/grouping/IGroup;", "onGroupDestroyed", "onUserJoined", "user", "Lcom/oculus/presence/stable/User;", "onUserLeft", PartyEventFields.REASON, "", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    /* renamed from: com.oculus.panelapp.parties.views.PartyHomeCardViewModel$2, reason: invalid class name */
    public static final class AnonymousClass2 extends PresenceClient.BaseLocalClientEventListener {
        public AnonymousClass2() {
        }

        @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
        public void onGroupCreated(@NotNull IGroup group) {
            C2PO.A0B(this, group);
        }

        @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
        public void onGroupDestroyed(@NotNull IGroup group) {
            C2PO.A0B(this, group);
        }

        @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
        public void onUserJoined(@NotNull IGroup group, @NotNull User user) {
            C2PO.A0B(this, group);
        }

        @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
        public void onUserLeft(@NotNull IGroup group, @NotNull User user, int reason) {
            C2PO.A0B(this, group);
        }
    }

    public final void setAdapterItem(@NotNull PartyHomeCardAdapterItem adapterItem) {
        C2PO.A0K(adapterItem, 0);
        setHomeText(adapterItem);
        Boolean bool = adapterItem.isOpen;
        this.homeIsOpen = bool != null ? bool.booleanValue() : false;
        this.viewerIsLeader = adapterItem.isViewerLeader;
        Integer num = adapterItem.rosterCount;
        setRosterCount(num != null ? num.intValue() : 0);
        notifyPropertyChanged(BR.homeText);
        notifyPropertyChanged(BR.statusText);
        notifyPropertyChanged(BR.homeIsOpen);
    }

    private final void setHomeText(PartyHomeCardAdapterItem adapterItem) {
        boolean z = adapterItem.isViewerLeader;
        Context context = this.context;
        this.homeText = z ? context.getResources().getString(R.string.parties_tablet_party_leader_self_home_title) : C1Gc.A0q(context.getResources(), adapterItem.ownerName, R.string.parties_tablet_party_leader_home_title);
    }

    @Bindable
    @NotNull
    public final HomeCardActionType getHomeActionType() {
        return this.viewerIsLeader ? !this.homeIsOpen ? HomeCardActionType.LEADER_UNLOCK : HomeCardActionType.LEADER_LOCK : !this.isViewerInHome ? HomeCardActionType.PARTICIPANT_TRAVEL : HomeCardActionType.PARTICIPANT_LEAVE;
    }

    @Bindable
    public final boolean getHomeIsOpen() {
        return this.homeIsOpen;
    }

    @Bindable
    @Nullable
    public final String getHomeText() {
        return this.homeText;
    }

    @Bindable
    public final boolean getIsQds2Enabled() {
        return this.panelApp.mIsQdsEnabled;
    }

    @Bindable
    @Nullable
    public final Drawable getLeaderTravelButtonBackground() {
        boolean z = this.isProcessingTravelRequest;
        Resources resources = this.resources;
        int i = R.drawable.parties_tablet_home_card_leader_travel_button_background;
        if (z) {
            i = R.drawable.ocbutton_secondary;
        }
        return C1Gd.A0E(this.context, resources, i);
    }

    @NotNull
    public final PartiesTabletPanelApp getPanelApp() {
        return this.panelApp;
    }

    public final int getRosterCount() {
        int i = this.rosterCount;
        return i <= 0 ? this.isViewerInHome ? 1 : 0 : i;
    }

    @Bindable
    /* renamed from: getShouldShowLeaderTravelSpinner, reason: from getter */
    public final boolean getIsProcessingTravelRequest() {
        return this.isProcessingTravelRequest;
    }

    @Bindable
    @NotNull
    public final String getStatusText() {
        return !this.homeIsOpen ? C2PO.A05(this.context.getResources(), R.string.parties_tablet_party_home_is_private) : String.valueOf(getRosterCount());
    }

    @Bindable
    public final boolean getTravelEnabled() {
        if (this.isViewerInHome || this.isProcessingTravelRequest) {
            return false;
        }
        return this.viewerIsLeader || this.homeIsOpen;
    }

    public final boolean getViewerIsLeader() {
        return this.viewerIsLeader;
    }

    public final boolean isProcessingTravelRequest() {
        return this.isProcessingTravelRequest;
    }

    /* renamed from: isViewerInHome, reason: from getter */
    public final boolean getIsViewerInHome() {
        return this.isViewerInHome;
    }

    public final void setHomeIsOpen(boolean z) {
        this.homeIsOpen = z;
    }

    public final void setNewHomePrivacy(boolean isOpen) {
        this.homeIsOpen = isOpen;
        notifyPropertyChanged(BR.homeActionType);
        notifyPropertyChanged(BR.statusText);
        notifyPropertyChanged(BR.homeIsOpen);
    }

    public final void setProcessingTravelRequest(boolean z) {
        this.isProcessingTravelRequest = z;
        notifyPropertyChanged(BR.travelEnabled);
        notifyPropertyChanged(BR.leaderTravelButtonBackground);
        notifyPropertyChanged(BR.shouldShowLeaderTravelSpinner);
    }

    public final void setRosterCount(int i) {
        this.rosterCount = i;
        notifyPropertyChanged(BR.statusText);
    }

    public final void setViewerInHome(boolean z) {
        this.isViewerInHome = z;
        notifyPropertyChanged(BR.homeActionType);
        notifyPropertyChanged(BR.travelEnabled);
        notifyPropertyChanged(BR.statusText);
    }

    public final void setViewerIsLeader(boolean z) {
        this.viewerIsLeader = z;
    }

    public PartyHomeCardViewModel(@NotNull PartiesTabletPanelApp partiesTabletPanelApp, @NotNull Context context) {
        C2PO.A0O(partiesTabletPanelApp, context);
        this.panelApp = partiesTabletPanelApp;
        this.context = context;
        Resources resources = context.getResources();
        C2PO.A0E(resources);
        this.resources = resources;
        partiesTabletPanelApp.mRequestHelper.registerPartyObserver(new PartiesCallbackObserver(C1Gd.A0I(context)) { // from class: com.oculus.panelapp.parties.views.PartyHomeCardViewModel.1
            @Override // com.oculus.partiescontent.PartiesCallbackObserver
            public void onCopresenceConnected() {
                PartyHomeCardViewModel.this.setViewerInHome(true);
            }

            @Override // com.oculus.partiescontent.PartiesCallbackObserver
            public void onCopresenceDisconnected() {
                PartyHomeCardViewModel.this.setViewerInHome(false);
            }
        });
        PartiesViewModel partiesViewModel = partiesTabletPanelApp.mPartiesViewModel;
        if (partiesViewModel != null) {
            partiesViewModel.loadPartyData();
        }
        partiesTabletPanelApp.getPresenceClient().setEventListener(PresenceClient.ANCHORED_HOME_GROUP_ALIAS, new AnonymousClass2());
    }

    public final void setHomeText(@Nullable String str) {
        this.homeText = str;
    }
}
