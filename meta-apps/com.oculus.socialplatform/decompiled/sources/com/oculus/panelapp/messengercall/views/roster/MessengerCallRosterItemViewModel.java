package com.oculus.panelapp.messengercall.views.roster;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.util.TypedValue;
import androidx.annotation.ColorInt;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser$$ExternalSyntheticBackport0;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider;
import com.oculus.panelapp.messengercall.models.CallParticipantState;
import com.oculus.panelapp.messengercall.models.HomeState;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallRosterItemViewModel extends C3xn {
    public static final String TAG = LoggingUtil.tag(MessengerCallRosterItemViewModel.class);
    public final Context mContext;
    public final IMessengerCallDataProvider mDataProvider;
    public boolean mIsHomeButtonHovered;
    public boolean mIsHomeOwnerCard;

    @Nullable
    public CallParticipantState mParticipant;

    @Nullable
    public String mViewerId;

    private boolean isHomeOwner() {
        return this.mIsHomeOwnerCard && isViewer();
    }

    private boolean isViewer() {
        CallParticipantState callParticipantState = this.mParticipant;
        if (callParticipantState == null) {
            return false;
        }
        return StrangerSocialUser$$ExternalSyntheticBackport0.m(this.mViewerId, callParticipantState.userId);
    }

    public void destroy() {
    }

    @Bindable
    public String getHomeSubText() {
        HomeState homeState;
        CallParticipantState callParticipantState = this.mParticipant;
        if (callParticipantState != null && (homeState = callParticipantState.homeState) != null) {
            int i = homeState.mRosterCount;
            boolean z = homeState.mIsViewerInHome;
            if (i != 0 && (i != 1 || !isHomeOwner() || !z)) {
                return this.mContext.getResources().getQuantityString(com.oculus.socialplatform.R.plurals.home_card_subtitle_with_roster_count, i, AnonymousClass001.A1a(i));
            }
        }
        return this.mContext.getResources().getString(com.oculus.socialplatform.R.string.home_card_subtitle_when_home_is_empty);
    }

    @Bindable
    public boolean getIsHomeButtonHovered() {
        return this.mIsHomeButtonHovered;
    }

    @Bindable
    public boolean getIsHomeOwnerCard() {
        return this.mDataProvider.isTravelEnabled() && this.mIsHomeOwnerCard;
    }

    @Nullable
    public String getOculusId() {
        CallParticipantState callParticipantState = this.mParticipant;
        if (callParticipantState == null) {
            return null;
        }
        return callParticipantState.oculusId;
    }

    @Bindable
    public int getOverflowActionVisibility() {
        return (this.mParticipant == null || isViewer()) ? 8 : 0;
    }

    @Nullable
    @Bindable
    public Drawable getParticipantAudioStateIcon() {
        if (this.mParticipant == null) {
            return null;
        }
        boolean isMuted = isMuted();
        int i = com.oculus.socialplatform.R.drawable.roster_item_audio_unmuted;
        if (isMuted) {
            i = com.oculus.socialplatform.R.drawable.roster_item_audio_muted;
        }
        return this.mContext.getDrawable(i);
    }

    @Bindable
    public int getParticipantAudioStateVisibility() {
        CallParticipantState callParticipantState = this.mParticipant;
        return (callParticipantState == null || !AnonymousClass001.A1S(callParticipantState.state, 7)) ? 8 : 0;
    }

    @Nullable
    @Bindable
    public String getSubtitle() {
        Resources resources;
        int i;
        String currentApplication;
        if (this.mParticipant == null) {
            return null;
        }
        if (this.mDataProvider.isTravelEnabled() && this.mIsHomeOwnerCard) {
            resources = this.mContext.getResources();
            i = com.oculus.socialplatform.R.string.user_card_home_owner_subtitle;
        } else {
            CallParticipantState callParticipantState = this.mParticipant;
            if (AnonymousClass001.A1S(callParticipantState.state, 7)) {
                if (this.mDataProvider.isTravelEnabled() && (currentApplication = this.mParticipant.getCurrentApplication()) != null) {
                    return currentApplication;
                }
                resources = this.mContext.getResources();
                i = com.oculus.socialplatform.R.string.roster_user_card_audio_call_connected_subtitle;
            } else {
                if (!callParticipantState.isRinging()) {
                    return null;
                }
                resources = this.mContext.getResources();
                i = com.oculus.socialplatform.R.string.roster_user_card_audio_call_ringing_subtitle;
            }
        }
        return resources.getString(i);
    }

    @Nullable
    @Bindable
    public String getUserName() {
        if (this.mParticipant == null) {
            return null;
        }
        return isViewer() ? this.mContext.getResources().getString(com.oculus.socialplatform.R.string.roster_user_card_viewer_label) : this.mParticipant.name;
    }

    public boolean isMuted() {
        CallParticipantState callParticipantState = this.mParticipant;
        return callParticipantState != null && callParticipantState.audioState == 0;
    }

    public boolean isOnEncryptedCall() {
        return AnonymousClass001.A1Z(this.mDataProvider.getEncryptionType(), EncryptionType.E2EE);
    }

    public boolean isTravelAvailable() {
        return this.mDataProvider.isTravelEnabled();
    }

    public void setIsHomeButtonHovered(boolean z) {
        this.mIsHomeButtonHovered = z;
        notifyPropertyChanged(BR.isHomeButtonHovered);
    }

    public void setIsHomeOwnerCard(boolean z) {
        this.mIsHomeOwnerCard = z;
        notifyPropertyChanged(BR.isHomeOwnerCard);
    }

    public void setParticipant(@Nullable CallParticipantState callParticipantState) {
        this.mParticipant = callParticipantState;
        notifyChange();
    }

    public void setViewerId(@Nullable String str) {
        this.mViewerId = str;
    }

    public MessengerCallRosterItemViewModel(Context context, IMessengerCallDataProvider iMessengerCallDataProvider) {
        this.mContext = context;
        this.mDataProvider = iMessengerCallDataProvider;
    }

    @Bindable
    public String getHomeTitle() {
        Resources resources;
        int i;
        if (isHomeOwner()) {
            resources = this.mContext.getResources();
            i = com.oculus.socialplatform.R.string.home_owner_card_title_self_home;
        } else {
            CallParticipantState callParticipantState = this.mParticipant;
            resources = this.mContext.getResources();
            if (callParticipantState != null) {
                return C1Gc.A0q(resources, this.mParticipant.name, com.oculus.socialplatform.R.string.home_owner_card_title_other_home);
            }
            i = com.oculus.socialplatform.R.string.home_owner_card_title_when_no_home_owner_name;
        }
        return resources.getString(i);
    }

    @Bindable
    public int getParticipantAudioStateColor() {
        boolean isMuted = isMuted();
        int i = com.oculus.socialplatform.R.attr.ocPositive;
        if (isMuted) {
            i = com.oculus.socialplatform.R.attr.ocSecondaryText;
        }
        TypedValue A0G = C1Ge.A0G();
        C1Gd.A12(this.mContext, A0G, i);
        return A0G.data;
    }

    @Nullable
    @Bindable
    public String getParticipantAudioStateDescription() {
        int i = com.oculus.socialplatform.R.string.roster_audio_state_call;
        CallParticipantState callParticipantState = this.mParticipant;
        if (callParticipantState != null) {
            int i2 = callParticipantState.audioState;
            if (i2 == 0) {
                i = com.oculus.socialplatform.R.string.roster_audio_state_muted;
            } else if (i2 != 1 && i2 == 2) {
                i = com.oculus.socialplatform.R.string.roster_audio_state_app;
            }
        }
        return C1Gd.A0m(this.mContext, i);
    }

    @ColorInt
    @Bindable
    public int getSubtitleTextColor() {
        Resources.Theme theme;
        int i;
        CallParticipantState callParticipantState;
        TypedValue A0G = C1Ge.A0G();
        if (!this.mDataProvider.isTravelEnabled() || isHomeOwner() || (callParticipantState = this.mParticipant) == null || callParticipantState.getCurrentApplication() == null) {
            theme = this.mContext.getTheme();
            i = com.oculus.socialplatform.R.attr.ocSecondaryText;
        } else {
            theme = this.mContext.getTheme();
            i = com.oculus.socialplatform.R.attr.ocPositive;
        }
        theme.resolveAttribute(i, A0G, true);
        return A0G.data;
    }
}
