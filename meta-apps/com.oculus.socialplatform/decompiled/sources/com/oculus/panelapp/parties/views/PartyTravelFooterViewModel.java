package com.oculus.panelapp.parties.views;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.util.Log;
import android.util.TypedValue;
import androidx.annotation.ColorInt;
import androidx.databinding.Bindable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.horizoncontent.social.SocialGroupLaunchAppDestination;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.panelapp.parties.BR;
import com.oculus.panelapp.parties.utils.PartyTravelStateUtils;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.ViewModelLifecycle;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C2PO;
import kotlin.C3xn;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000T\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0005\n\u0002\u0010\b\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0010\u000b\n\u0002\b\u0013\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0010\u0002\n\u0002\b\u0004\u0018\u0000 D2\u00020\u00012\u00020\u0002:\u0001DB\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\b\u0010@\u001a\u00020AH\u0016J\b\u0010B\u001a\u00020AH\u0002J\b\u0010C\u001a\u00020AH\u0002R$\u0010\t\u001a\u0004\u0018\u00010\u00062\b\u0010\b\u001a\u0004\u0018\u00010\u00068G@BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000bR \u0010\r\u001a\u00020\f2\u0006\u0010\b\u001a\u00020\f8G@BX\u0087\u000e¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0010\u001a\u0004\u0018\u00010\u0011X\u0082\u000e¢\u0006\u0002\n\u0000R\u0013\u0010\u0012\u001a\u0004\u0018\u00010\u00068G¢\u0006\u0006\u001a\u0004\b\u0013\u0010\u000bR\u0013\u0010\u0014\u001a\u0004\u0018\u00010\u00068G¢\u0006\u0006\u001a\u0004\b\u0015\u0010\u000bR\u0013\u0010\u0016\u001a\u0004\u0018\u00010\u00178G¢\u0006\u0006\u001a\u0004\b\u0018\u0010\u0019R\u0013\u0010\u001a\u001a\u0004\u0018\u00010\u00178G¢\u0006\u0006\u001a\u0004\b\u001b\u0010\u0019R\u0013\u0010\u001c\u001a\u0004\u0018\u00010\u00068G¢\u0006\u0006\u001a\u0004\b\u001d\u0010\u000bR\u0011\u0010\u001e\u001a\u00020\u001f8G¢\u0006\u0006\u001a\u0004\b \u0010!R\u0011\u0010\"\u001a\u00020\u001f8G¢\u0006\u0006\u001a\u0004\b#\u0010!R\u0011\u0010$\u001a\u00020\u001f8G¢\u0006\u0006\u001a\u0004\b%\u0010!R\u0011\u0010&\u001a\u00020\u001f8G¢\u0006\u0006\u001a\u0004\b'\u0010!R\u0013\u0010(\u001a\u0004\u0018\u00010\u00068G¢\u0006\u0006\u001a\u0004\b)\u0010\u000bR\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R(\u0010*\u001a\u0004\u0018\u00010\u00112\b\u0010*\u001a\u0004\u0018\u00010\u00118G@FX\u0086\u000e¢\u0006\f\u001a\u0004\b+\u0010,\"\u0004\b-\u0010.R\u001e\u0010/\u001a\u00020\u001f2\u0006\u0010\b\u001a\u00020\u001f@BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\b0\u0010!R\u001e\u00101\u001a\u00020\u001f2\u0006\u0010\b\u001a\u00020\u001f@BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\b2\u0010!R\u001e\u00104\u001a\u0002032\u0006\u0010\b\u001a\u000203@BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\b5\u00106R\u000e\u00107\u001a\u000208X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u00109\u001a\u00020\u001f8G¢\u0006\u0006\u001a\u0004\b:\u0010!R\u000e\u0010;\u001a\u00020\u001fX\u0082\u000e¢\u0006\u0002\n\u0000R$\u0010<\u001a\u00020\u001f2\u0006\u0010<\u001a\u00020\u001f8G@FX\u0086\u000e¢\u0006\f\u001a\u0004\b=\u0010!\"\u0004\b>\u0010?¨\u0006E"}, d2 = {"Lcom/oculus/panelapp/parties/views/PartyTravelFooterViewModel;", "Landroidx/databinding/BaseObservable;", "Lcom/oculus/tablet/view/ViewModelLifecycle;", "context", "Landroid/content/Context;", "localUserId", "", "(Landroid/content/Context;Ljava/lang/String;)V", "<set-?>", "capacityLimit", "getCapacityLimit", "()Ljava/lang/String;", "", "capacityLimitTextColor", "getCapacityLimitTextColor", "()I", "currentParty", "Lcom/oculus/horizoncontent/social/SocialParty;", "footerAppText", "getFooterAppText", "footerDestinationText", "getFooterDestinationText", "footerPrimaryActionButtonBackground", "Landroid/graphics/drawable/Drawable;", "getFooterPrimaryActionButtonBackground", "()Landroid/graphics/drawable/Drawable;", "footerPrimaryActionButtonIcon", "getFooterPrimaryActionButtonIcon", "footerPrimaryActionButtonText", "getFooterPrimaryActionButtonText", "footerShouldEnableButtons", "", "getFooterShouldEnableButtons", "()Z", "footerShouldShowChangeDestinationButton", "getFooterShouldShowChangeDestinationButton", "footerShouldShowDestinationInfo", "getFooterShouldShowDestinationInfo", "footerShouldShowPrimaryActionButton", "getFooterShouldShowPrimaryActionButton", "footerStatusText", "getFooterStatusText", "party", "getParty", "()Lcom/oculus/horizoncontent/social/SocialParty;", "setParty", "(Lcom/oculus/horizoncontent/social/SocialParty;)V", "partyHasUninstalledAppSelected", "getPartyHasUninstalledAppSelected", "partySelectedAppHasUpdate", "getPartySelectedAppHasUpdate", "Lcom/oculus/panelapp/parties/utils/PartyTravelStateUtils$PartyTravelState;", "partyTravelState", "getPartyTravelState", "()Lcom/oculus/panelapp/parties/utils/PartyTravelStateUtils$PartyTravelState;", "resources", "Landroid/content/res/Resources;", "shouldShowCapacityLimit", "getShouldShowCapacityLimit", "shouldShowLoadingSpinner", "showLoadingSpinner", "getShowLoadingSpinner", "setShowLoadingSpinner", "(Z)V", "destroy", "", "setCapacityLimit", "updateCapacityLimitTextColor", "Companion", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PartyTravelFooterViewModel extends C3xn implements ViewModelLifecycle {
    public static final String TAG = LoggingUtil.tag(PartyTravelFooterViewModel.class);

    @Nullable
    public String capacityLimit;

    @ColorInt
    public int capacityLimitTextColor;

    @NotNull
    public final Context context;

    @Nullable
    public SocialParty currentParty;

    @NotNull
    public final String localUserId;
    public boolean partyHasUninstalledAppSelected;
    public boolean partySelectedAppHasUpdate;

    @NotNull
    public PartyTravelStateUtils.PartyTravelState partyTravelState;

    @NotNull
    public final Resources resources;
    public boolean shouldShowLoadingSpinner;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[PartyTravelStateUtils.PartyTravelState.values().length];
            try {
                iArr[PartyTravelStateUtils.PartyTravelState.PARTY_NULL.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[PartyTravelStateUtils.PartyTravelState.LEADER_NO_DESTINATION_OR_ACTIVITY_SELECTED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[PartyTravelStateUtils.PartyTravelState.NON_LEADER_NO_DESTINATION_OR_ACTIVITY_SELECTED.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[PartyTravelStateUtils.PartyTravelState.LEADER_ACTIVITY_SELECTED.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[PartyTravelStateUtils.PartyTravelState.NON_LEADER_ACTIVITY_SELECTED.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[PartyTravelStateUtils.PartyTravelState.LEADER_DESTINATION_SELECTED_ALONE_IN_PARTY.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[PartyTravelStateUtils.PartyTravelState.ASYNC_LEADER_DESTINATION_SELECTED.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr[PartyTravelStateUtils.PartyTravelState.ASYNC_LEADER_DESTINATION_SELECTED_MORE_THAN_MAX_OTHERS_JOINED.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr[PartyTravelStateUtils.PartyTravelState.ASYNC_NON_LEADER_DESTINATION_SELECTED_CAPACITY_REACHED.ordinal()] = 9;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr[PartyTravelStateUtils.PartyTravelState.ASYNC_NON_LEADER_DESTINATION_SELECTED.ordinal()] = 10;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr[PartyTravelStateUtils.PartyTravelState.UNKNOWN.ordinal()] = 11;
            } catch (NoSuchFieldError unused11) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    private final void setCapacityLimit() {
        SocialGroupLaunchAppDestination socialGroupLaunchAppDestination;
        SocialParty socialParty = this.currentParty;
        String str = null;
        if (socialParty != null && (socialGroupLaunchAppDestination = socialParty.mSocialProposedGroupLaunchAppDestination) != null) {
            str = C1Gc.A0q(this.resources, Integer.valueOf(socialGroupLaunchAppDestination.mMaxCapacity), R.string.parties_tablet_footer_capacity_text);
        }
        this.capacityLimit = str;
        notifyPropertyChanged(BR.capacityLimit);
    }

    private final void updateCapacityLimitTextColor() {
        SocialParty socialParty;
        if (this.capacityLimit == null || (socialParty = this.currentParty) == null || socialParty.mSocialProposedGroupLaunchAppDestination == null) {
            return;
        }
        TypedValue A0G = C1Ge.A0G();
        SocialParty socialParty2 = this.currentParty;
        if (socialParty2 != null) {
            int size = socialParty2.getSize();
            SocialGroupLaunchAppDestination socialGroupLaunchAppDestination = socialParty2.mSocialProposedGroupLaunchAppDestination;
            int i = socialGroupLaunchAppDestination != null ? socialGroupLaunchAppDestination.mMaxCapacity : 0;
            Resources.Theme theme = this.context.getTheme();
            int i2 = R.attr.ocSecondaryText;
            if (size > i) {
                i2 = R.attr.ocWarning;
            }
            theme.resolveAttribute(i2, A0G, true);
        }
        this.capacityLimitTextColor = A0G.data;
        notifyPropertyChanged(BR.capacityLimitTextColor);
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
    }

    @Bindable
    @Nullable
    public final String getCapacityLimit() {
        return this.capacityLimit;
    }

    @ColorInt
    @Bindable
    public final int getCapacityLimitTextColor() {
        return this.capacityLimitTextColor;
    }

    @Bindable({"party"})
    @Nullable
    public final String getFooterAppText() {
        SocialParty socialParty;
        SocialParty socialParty2 = this.currentParty;
        if (socialParty2 == null) {
            return null;
        }
        SocialGroupLaunchAppDestination socialGroupLaunchAppDestination = socialParty2.mSocialProposedGroupLaunchAppDestination;
        if (socialGroupLaunchAppDestination != null) {
            if (PartyTravelStateUtils.isShellApp(socialGroupLaunchAppDestination.mAppID)) {
                return null;
            }
            return socialGroupLaunchAppDestination.mAppDisplayName;
        }
        String str = socialParty2.mSocialActivityId;
        if (str == null || str.length() == 0 || (socialParty = this.currentParty) == null) {
            return null;
        }
        return socialParty.mSocialActivityApplicationDisplayName;
    }

    @Bindable({"party"})
    @Nullable
    public final String getFooterDestinationText() {
        SocialParty socialParty;
        SocialParty socialParty2 = this.currentParty;
        if (socialParty2 == null) {
            return null;
        }
        SocialGroupLaunchAppDestination socialGroupLaunchAppDestination = socialParty2.mSocialProposedGroupLaunchAppDestination;
        if (socialGroupLaunchAppDestination != null) {
            return socialGroupLaunchAppDestination.mDestinationDisplayName;
        }
        String str = socialParty2.mSocialActivityId;
        if (str == null || str.length() == 0 || (socialParty = this.currentParty) == null) {
            return null;
        }
        return socialParty.mSocialActivityTitle;
    }

    @Bindable({"party"})
    @Nullable
    public final Drawable getFooterPrimaryActionButtonBackground() {
        boolean z = this.partyHasUninstalledAppSelected;
        Resources resources = this.resources;
        int i = R.drawable.ocbutton_primary;
        if (z) {
            i = R.drawable.ocbutton_secondary;
        }
        return C1Gd.A0E(this.context, resources, i);
    }

    @Bindable({"party"})
    @Nullable
    public final Drawable getFooterPrimaryActionButtonIcon() {
        if (!this.partySelectedAppHasUpdate) {
            switch (this.partyTravelState.ordinal()) {
                case 4:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                    return this.context.getDrawable(R.drawable.oc_icon_destination_filled_24_d2d2d2);
            }
        }
        return null;
    }

    @Bindable({"party"})
    @Nullable
    public final String getFooterPrimaryActionButtonText() {
        Resources resources;
        int i;
        if (this.partyHasUninstalledAppSelected) {
            resources = this.resources;
            i = R.string.parties_tablet_footer_button_text_view_app_details;
        } else if (this.partySelectedAppHasUpdate) {
            resources = this.resources;
            i = R.string.parties_tablet_footer_button_text_has_update;
        } else {
            switch (this.partyTravelState) {
                case UNKNOWN:
                case PARTY_NULL:
                    return null;
                case LEADER_NO_DESTINATION_OR_ACTIVITY_SELECTED:
                case NON_LEADER_NO_DESTINATION_OR_ACTIVITY_SELECTED:
                    resources = this.resources;
                    i = R.string.parties_tablet_footer_button_text_propose_app;
                    break;
                case LEADER_ACTIVITY_SELECTED:
                case LEADER_DESTINATION_SELECTED_ALONE_IN_PARTY:
                case NON_LEADER_ACTIVITY_SELECTED:
                case ASYNC_LEADER_DESTINATION_SELECTED:
                case ASYNC_LEADER_DESTINATION_SELECTED_MORE_THAN_MAX_OTHERS_JOINED:
                case ASYNC_NON_LEADER_DESTINATION_SELECTED_CAPACITY_REACHED:
                case ASYNC_NON_LEADER_DESTINATION_SELECTED:
                    resources = this.resources;
                    i = R.string.parties_tablet_footer_button_text_launch_solo;
                    break;
                default:
                    throw new NoWhenBranchMatchedException();
            }
        }
        return resources.getString(i);
    }

    @Bindable
    public final boolean getFooterShouldEnableButtons() {
        return !this.shouldShowLoadingSpinner;
    }

    @Bindable({"party"})
    public final boolean getFooterShouldShowChangeDestinationButton() {
        switch (this.partyTravelState.ordinal()) {
            case 4:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
                return true;
            case 5:
            default:
                return false;
        }
    }

    @Bindable({"party"})
    public final boolean getFooterShouldShowDestinationInfo() {
        SocialParty socialParty = this.currentParty;
        if (socialParty != null) {
            if (socialParty.mSocialProposedGroupLaunchAppDestination != null) {
                return true;
            }
            String str = socialParty.mSocialActivityId;
            if (str != null && str.length() != 0) {
                return true;
            }
        }
        return false;
    }

    @Bindable({"party"})
    public final boolean getFooterShouldShowPrimaryActionButton() {
        if (this.partyHasUninstalledAppSelected || this.partySelectedAppHasUpdate) {
            return true;
        }
        switch (this.partyTravelState) {
            case UNKNOWN:
            case PARTY_NULL:
                return false;
            case LEADER_NO_DESTINATION_OR_ACTIVITY_SELECTED:
            case LEADER_ACTIVITY_SELECTED:
            case LEADER_DESTINATION_SELECTED_ALONE_IN_PARTY:
            case NON_LEADER_NO_DESTINATION_OR_ACTIVITY_SELECTED:
            case NON_LEADER_ACTIVITY_SELECTED:
            case ASYNC_LEADER_DESTINATION_SELECTED:
            case ASYNC_LEADER_DESTINATION_SELECTED_MORE_THAN_MAX_OTHERS_JOINED:
            case ASYNC_NON_LEADER_DESTINATION_SELECTED_CAPACITY_REACHED:
            case ASYNC_NON_LEADER_DESTINATION_SELECTED:
                return true;
            default:
                throw new NoWhenBranchMatchedException();
        }
    }

    @Bindable({"party"})
    @Nullable
    public final String getFooterStatusText() {
        Resources resources;
        int i;
        if (this.partySelectedAppHasUpdate) {
            resources = this.resources;
            i = R.string.parties_tablet_footer_status_text_app_needs_update;
        } else {
            switch (this.partyTravelState) {
                case UNKNOWN:
                    Log.w(TAG, "Got Unknown Party Travel State");
                    return null;
                case PARTY_NULL:
                    return null;
                case LEADER_NO_DESTINATION_OR_ACTIVITY_SELECTED:
                case NON_LEADER_NO_DESTINATION_OR_ACTIVITY_SELECTED:
                    resources = this.resources;
                    i = R.string.parties_tablet_footer_status_text_no_destination;
                    break;
                case LEADER_ACTIVITY_SELECTED:
                case NON_LEADER_ACTIVITY_SELECTED:
                    resources = this.resources;
                    i = R.string.parties_tablet_footer_status_text_travel_to_activity;
                    break;
                case LEADER_DESTINATION_SELECTED_ALONE_IN_PARTY:
                    resources = this.resources;
                    i = R.string.parties_tablet_footer_status_text_leader_alone;
                    break;
                case ASYNC_LEADER_DESTINATION_SELECTED:
                case ASYNC_LEADER_DESTINATION_SELECTED_MORE_THAN_MAX_OTHERS_JOINED:
                case ASYNC_NON_LEADER_DESTINATION_SELECTED_CAPACITY_REACHED:
                case ASYNC_NON_LEADER_DESTINATION_SELECTED:
                    resources = this.resources;
                    i = R.string.parties_tablet_footer_status_text_with_others;
                    break;
                default:
                    throw new NoWhenBranchMatchedException();
            }
        }
        return resources.getString(i);
    }

    @Bindable
    @Nullable
    /* renamed from: getParty, reason: from getter */
    public final SocialParty getCurrentParty() {
        return this.currentParty;
    }

    public final boolean getPartyHasUninstalledAppSelected() {
        return this.partyHasUninstalledAppSelected;
    }

    public final boolean getPartySelectedAppHasUpdate() {
        return this.partySelectedAppHasUpdate;
    }

    @NotNull
    public final PartyTravelStateUtils.PartyTravelState getPartyTravelState() {
        return this.partyTravelState;
    }

    @Bindable({"capacityLimit"})
    public final boolean getShouldShowCapacityLimit() {
        return AnonymousClass001.A1W(this.capacityLimit);
    }

    @Bindable
    /* renamed from: getShowLoadingSpinner, reason: from getter */
    public final boolean getShouldShowLoadingSpinner() {
        return this.shouldShowLoadingSpinner;
    }

    public final void setParty(@Nullable SocialParty socialParty) {
        this.currentParty = socialParty;
        PartyTravelStateUtils.PartyTravelState partyTravelState = PartyTravelStateUtils.getPartyTravelState(socialParty, this.localUserId);
        C2PO.A0E(partyTravelState);
        this.partyTravelState = partyTravelState;
        this.partyHasUninstalledAppSelected = PartyTravelStateUtils.partyHasUninstalledAppSelected(this.currentParty, this.context);
        setCapacityLimit();
        updateCapacityLimitTextColor();
        notifyPropertyChanged(BR.party);
        this.partySelectedAppHasUpdate = PartyTravelStateUtils.partySelectedAppHasUpdate(this.currentParty, this.context);
    }

    public final void setShowLoadingSpinner(boolean z) {
        this.shouldShowLoadingSpinner = z;
        notifyPropertyChanged(BR.showLoadingSpinner);
        notifyPropertyChanged(BR.footerShouldEnableButtons);
    }

    public PartyTravelFooterViewModel(@NotNull Context context, @NotNull String str) {
        C2PO.A0O(context, str);
        this.context = context;
        this.localUserId = str;
        this.partyTravelState = PartyTravelStateUtils.PartyTravelState.PARTY_NULL;
        Resources resources = context.getResources();
        C2PO.A0E(resources);
        this.resources = resources;
    }
}
