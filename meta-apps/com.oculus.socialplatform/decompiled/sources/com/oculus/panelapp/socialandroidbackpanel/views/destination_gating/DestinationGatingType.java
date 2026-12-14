package com.oculus.panelapp.socialandroidbackpanel.views.destination_gating;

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
public enum DestinationGatingType {
    HAS_NUX("HAS_NUX", R.string.social_back_panel_destination_gating_has_tutorial_title, R.string.social_back_panel_destination_gating_has_tutorial_message, R.string.social_back_panel_destination_gating_has_tutorial_continue_text, R.string.social_back_panel_destination_gating_has_tutorial_cancel_text),
    UNKNOWN_LAUNCH_BLOCKER("UNKNOWN_LAUNCH_BLOCKER", R.string.social_back_panel_destination_gating_unknown_launch_blocker_title, R.string.social_back_panel_destination_gating_unknown_launch_blocker_message, R.string.social_back_panel_destination_gating_unknown_launch_blocker_continue_text, R.string.social_back_panel_destination_gating_unknown_launch_blocker_cancel_text);


    @StringRes
    public final int mCancelTextResourceId;

    @StringRes
    public final int mContinueTextResourceId;
    public final String mKeyId;

    @StringRes
    public final int mMessageResourceId;

    @StringRes
    public final int mTitleResourceId;

    public String getCancelText(Context context) {
        return context.getString(this.mCancelTextResourceId);
    }

    public String getContinueText(Context context) {
        return context.getString(this.mContinueTextResourceId);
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

    DestinationGatingType(String str, @StringRes int i, @StringRes int i2, @StringRes int i3, @StringRes int i4) {
        this.mKeyId = str;
        this.mCancelTextResourceId = i4;
        this.mContinueTextResourceId = i3;
        this.mMessageResourceId = i2;
        this.mTitleResourceId = i;
    }

    @Nullable
    public static DestinationGatingType fromKey(final String str) {
        return (DestinationGatingType) C1Gd.A0y(new Predicate() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.destination_gating.DestinationGatingType$$ExternalSyntheticLambda0
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                boolean equalsIgnoreCase;
                equalsIgnoreCase = ((DestinationGatingType) obj).getKey().equalsIgnoreCase(str);
                return equalsIgnoreCase;
            }
        }, Arrays.stream(values())).orElse(null);
    }
}
