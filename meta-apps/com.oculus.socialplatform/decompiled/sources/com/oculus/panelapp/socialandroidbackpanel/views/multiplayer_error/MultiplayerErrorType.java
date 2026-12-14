package com.oculus.panelapp.socialandroidbackpanel.views.multiplayer_error;

import android.content.Context;
import androidx.annotation.Nullable;
import androidx.annotation.StringRes;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;
import java.util.Arrays;
import java.util.function.Predicate;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum MultiplayerErrorType {
    DESTINATION_UNAVAILABLE("DESTINATION_UNAVAILABLE", R.string.social_back_panel_multiplayer_error_couldnt_join, R.string.social_back_panel_multiplayer_error_destination_unavailable, R.string.social_back_panel_multiplayer_error_close),
    DLC_REQUIRED("DLC_REQUIRED", R.string.social_back_panel_multiplayer_error_couldnt_join, R.string.social_back_panel_multiplayer_error_dlc_required, R.string.social_back_panel_multiplayer_error_close),
    GENERAL("GENERAL", R.string.social_back_panel_multiplayer_error_general_title, R.string.social_back_panel_multiplayer_error_general_message, R.string.social_back_panel_multiplayer_error_close),
    GROUP_FULL("GROUP_FULL", R.string.social_back_panel_multiplayer_error_couldnt_join, R.string.social_back_panel_multiplayer_error_group_full, R.string.social_back_panel_multiplayer_error_close),
    INVITER_NOT_JOINABLE("INVITER_NOT_JOINABLE", R.string.social_back_panel_multiplayer_error_inviter_not_joinable_title, R.string.social_back_panel_multiplayer_error_inviter_not_joinable_message, R.string.social_back_panel_multiplayer_error_close),
    LEVEL_NOT_HIGH_ENOUGH("LEVEL_NOT_HIGH_ENOUGH", R.string.social_back_panel_multiplayer_error_couldnt_join, R.string.social_back_panel_multiplayer_error_level_not_high_enough, R.string.social_back_panel_multiplayer_error_close),
    LEVEL_NOT_UNLOCKED("LEVEL_NOT_UNLOCKED", R.string.social_back_panel_multiplayer_error_couldnt_join, R.string.social_back_panel_multiplayer_error_level_not_unlocked, R.string.social_back_panel_multiplayer_error_close),
    NETWORK_TIMEOUT("NETWORK_TIMEOUT", R.string.social_back_panel_multiplayer_error_couldnt_join, R.string.social_back_panel_multiplayer_error_network_timeout, R.string.social_back_panel_multiplayer_error_close),
    NO_LONGER_AVAILABLE("NO_LONGER_AVAILABLE", R.string.social_back_panel_multiplayer_error_couldnt_join, R.string.social_back_panel_multiplayer_error_group_no_longer_available, R.string.social_back_panel_multiplayer_error_close),
    UPDATE_REQUIRED("UPDATE_REQUIRED", R.string.social_back_panel_multiplayer_error_update_app_to_join, R.string.social_back_panel_multiplayer_error_update_required_message, R.string.social_back_panel_multiplayer_error_close),
    TUTORIAL_REQUIRED("TUTORIAL_REQUIRED", R.string.social_back_panel_multiplayer_error_couldnt_join, R.string.social_back_panel_multiplayer_error_tutorial_required, R.string.social_back_panel_multiplayer_error_close);


    @StringRes
    public final int mDismissTextResourceId;
    public final String mKeyId;

    @StringRes
    public final int mMessageResourceId;

    @StringRes
    public final int mTitleResourceId;

    public String getDismissText(Context context) {
        return context.getString(this.mDismissTextResourceId);
    }

    public String getKey() {
        return this.mKeyId;
    }

    public String getMessage(Context context) {
        return context.getString(this.mMessageResourceId);
    }

    public String getTitle(Context context) {
        return context.getString(this.mTitleResourceId);
    }

    MultiplayerErrorType(String str, @StringRes int i, @StringRes int i2, @StringRes int i3) {
        this.mKeyId = str;
        this.mDismissTextResourceId = i3;
        this.mMessageResourceId = i2;
        this.mTitleResourceId = i;
    }

    @Nullable
    public static MultiplayerErrorType fromKey(final String str) {
        return (MultiplayerErrorType) C1Gd.A0y(new Predicate() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.multiplayer_error.MultiplayerErrorType$$ExternalSyntheticLambda0
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                boolean equalsIgnoreCase;
                equalsIgnoreCase = ((MultiplayerErrorType) obj).getKey().equalsIgnoreCase(str);
                return equalsIgnoreCase;
            }
        }, Arrays.stream(values())).orElse(null);
    }
}
