package com.oculus.panelapp.socialreauth.views;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.util.TypedValue;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.accountcenter.auth.AccountCenterAccount;
import com.oculus.accountcenter.auth.AccountCenterAuthHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.securedactions.SecuredActions;
import com.oculus.panelapp.socialreauth.BR;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.ViewModelLifecycle;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C3xn;

/* loaded from: classes2.dex */
public class SocialReauthViewModel extends C3xn implements ViewModelLifecycle {
    public static final String TAG = LoggingUtil.tag(SocialReauthViewModel.class);
    public Context mContext;
    public String mErrorBodyText;
    public boolean mHasEncounteredError;
    public boolean mIsAuthenticationInProgress;
    public boolean mIsPasswordShown;
    public boolean mIsPinInputInFocus;
    public boolean mIsShowingErrorPinState;
    public boolean mIsShowingIncorrectPinState;
    public boolean mPassesReauthPinGK;
    public Resources mResources;
    public SocialReauthViewState mSocialReauthViewState;
    public String mUserName;

    public enum SocialReauthViewState {
        OCULUS_PIN,
        PASSWORD
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        this.mResources = null;
    }

    public void resetPinState() {
        this.mIsShowingErrorPinState = false;
        this.mIsShowingIncorrectPinState = false;
        C3xn.A0g(this);
    }

    private boolean isShowingPinInputIssue() {
        return this.mIsShowingIncorrectPinState || this.mIsShowingErrorPinState;
    }

    @Bindable
    public String getBodyText() {
        int i;
        SocialReauthViewState socialReauthViewState = this.mSocialReauthViewState;
        SocialReauthViewState socialReauthViewState2 = SocialReauthViewState.OCULUS_PIN;
        boolean A0f = C1Gf.A0f(this.mContext);
        Resources resources = this.mResources;
        if (socialReauthViewState == socialReauthViewState2) {
            i = R.string.anytime_tablet_social_reauth_oculus_pin_body;
            if (A0f) {
                i = R.string.meta_quest_anytime_tablet_social_reauth_oculus_pin_body;
            }
        } else {
            i = R.string.anytime_tablet_social_reauth_body_with_reason;
            if (A0f) {
                i = R.string.meta_quest_anytime_tablet_social_reauth_body_with_reason;
            }
        }
        return resources.getString(i);
    }

    @Bindable
    public int getBodyVisibility() {
        if (this.mSocialReauthViewState == SocialReauthViewState.OCULUS_PIN) {
            return 8;
        }
        return this.mHasEncounteredError ? 4 : 0;
    }

    @Bindable
    public float getContinueButtonElementsAlpha() {
        if (!this.mIsAuthenticationInProgress) {
            return 1.0f;
        }
        TypedValue A0G = C1Ge.A0G();
        this.mResources.getValue(R.dimen.ocopacity_disabled_opacity, A0G, true);
        return A0G.getFloat();
    }

    @Bindable
    public boolean getContinueButtonEnabled() {
        return !this.mIsAuthenticationInProgress;
    }

    @Bindable
    public String getContinueButtonText() {
        return C1Gc.A0q(this.mResources, this.mUserName, R.string.anytime_tablet_social_reauth_button);
    }

    @Bindable
    public String getErrorBodyText() {
        return this.mErrorBodyText;
    }

    @Bindable
    public int getErrorBodyVisibility() {
        return C1Gc.A00(this.mHasEncounteredError ? 1 : 0);
    }

    @Bindable
    public String getFooterText() {
        Resources resources;
        int i;
        if (this.mSocialReauthViewState == SocialReauthViewState.OCULUS_PIN) {
            boolean A0f = C1Gf.A0f(this.mContext);
            resources = this.mResources;
            i = R.string.anytime_tablet_social_reauth_oculus_pin_footer;
            if (A0f) {
                i = R.string.meta_quest_anytime_tablet_social_reauth_oculus_pin_footer;
            }
        } else {
            boolean z = this.mPassesReauthPinGK;
            boolean A0f2 = C1Gf.A0f(this.mContext);
            resources = this.mResources;
            if (z) {
                i = R.string.anytime_tablet_social_reauth_password_footer;
                if (A0f2) {
                    i = R.string.meta_quest_anytime_tablet_social_reauth_password_footer;
                }
            } else {
                i = R.string.anytime_tablet_social_reauth_sharing_education;
                if (A0f2) {
                    i = R.string.meta_quest_anytime_tablet_social_reauth_sharing_education;
                }
            }
        }
        return resources.getString(i);
    }

    @Bindable
    public String getHeaderText() {
        if (this.mSocialReauthViewState != SocialReauthViewState.OCULUS_PIN) {
            return C1Gc.A0q(this.mResources, this.mUserName, R.string.anytime_tablet_social_reauth_header);
        }
        boolean A0f = C1Gf.A0f(this.mContext);
        Resources resources = this.mResources;
        int i = R.string.anytime_tablet_social_reauth_oculus_pin_header;
        if (A0f) {
            i = R.string.meta_quest_anytime_tablet_social_reauth_oculus_pin_header;
        }
        return resources.getString(i);
    }

    @Bindable
    public int getNavigateBackToPinViewButtonVisibility() {
        return (this.mPassesReauthPinGK && this.mSocialReauthViewState == SocialReauthViewState.PASSWORD) ? 0 : 8;
    }

    @Bindable
    public String getOculusPinErrorInstructionText() {
        boolean z = this.mIsShowingIncorrectPinState;
        Context context = this.mContext;
        int i = R.string.anytime_tablet_social_reauth_oculus_pin_instruction_error;
        if (z) {
            i = R.string.anytime_tablet_social_reauth_oculus_pin_instruction_incorrect;
        }
        return context.getString(i);
    }

    @Bindable
    public int getOculusPinInputVisibility() {
        return this.mSocialReauthViewState == SocialReauthViewState.OCULUS_PIN ? 0 : 8;
    }

    @Bindable
    public String getOculusPinInstruction() {
        boolean A0f = C1Gf.A0f(this.mContext);
        Resources resources = this.mResources;
        int i = R.string.anytime_tablet_social_reauth_oculus_pin_instruction;
        if (A0f) {
            i = R.string.meta_quest_anytime_tablet_social_reauth_oculus_pin_instruction;
        }
        return resources.getString(i);
    }

    @Bindable
    public boolean getPasswordInputEnabled() {
        return !this.mIsAuthenticationInProgress;
    }

    @Bindable
    public int getPasswordInputType() {
        return this.mIsPasswordShown ? 145 : 129;
    }

    @Bindable
    public int getPasswordInputVisibility() {
        return this.mSocialReauthViewState == SocialReauthViewState.PASSWORD ? 0 : 8;
    }

    @Bindable
    public int getPasswordOptionVisibility() {
        return C1Gc.A00(AccountCenterAuthHelper.isAccountLinked(this.mContext, AccountCenterAccount.FB_LINK.getAccountType()) ? 1 : 0);
    }

    @Bindable
    public Drawable getPasswordVisibilityBtnBackground() {
        boolean z = this.mIsPasswordShown;
        Resources resources = this.mResources;
        int i = R.drawable.password_input_visibility_toggle_btn_hidden;
        if (z) {
            i = R.drawable.password_input_visibility_toggle_btn_visible;
        }
        return resources.getDrawable(i, null);
    }

    @Bindable
    public Drawable getPinInputBackground() {
        Context context;
        int i;
        if (this.mIsPinInputInFocus) {
            boolean isShowingPinInputIssue = isShowingPinInputIssue();
            context = this.mContext;
            i = R.drawable.social_reauth_tablet_oculus_pin_input_focused_background;
            if (isShowingPinInputIssue) {
                i = R.drawable.social_reauth_tablet_oculus_pin_input_error_background;
            }
        } else {
            context = this.mContext;
            i = R.drawable.social_reauth_tablet_oculus_pin_input_background;
        }
        return context.getDrawable(i);
    }

    public void setHasEncounteredError(@Nullable Integer num) {
        Resources resources;
        int i;
        String string;
        if (num == null) {
            this.mHasEncounteredError = false;
            string = "";
        } else {
            if (num.equals(Integer.valueOf(SecuredActions.INCORRECT_PASSWORD_ERR_SUBCODE))) {
                this.mHasEncounteredError = true;
                resources = this.mResources;
                i = R.string.anytime_tablet_social_reauth_password_incorrect_body;
            } else {
                boolean equals = num.equals(Integer.valueOf(SecuredActions.TOO_MANY_ATTEMPTS_ERR_SUBCODE));
                this.mHasEncounteredError = true;
                resources = this.mResources;
                i = R.string.anytime_tablet_social_reauth_generic_error_body;
                if (equals) {
                    i = R.string.anytime_tablet_social_reauth_too_many_failed_attempts_body;
                }
            }
            string = resources.getString(i);
        }
        this.mErrorBodyText = string;
        notifyPropertyChanged(BR.bodyVisibility);
        notifyPropertyChanged(BR.errorBodyVisibility);
        notifyPropertyChanged(BR.errorBodyText);
    }

    public void setIsAuthenticationInProgress(boolean z) {
        this.mIsAuthenticationInProgress = z;
        notifyPropertyChanged(BR.continueButtonElementsAlpha);
        notifyPropertyChanged(BR.continueButtonEnabled);
        notifyPropertyChanged(BR.passwordInputEnabled);
    }

    public void setIsPinInputInFocus(boolean z) {
        this.mIsPinInputInFocus = z;
        notifyPropertyChanged(BR.pinInputBackground);
    }

    public void setIsShowingErrorPinState(boolean z) {
        this.mIsShowingErrorPinState = z;
        C3xn.A0g(this);
    }

    public void setIsShowingIncorrectPinState(boolean z) {
        this.mIsShowingIncorrectPinState = z;
        C3xn.A0g(this);
    }

    public void setPassesReauthPinGK(boolean z) {
        this.mPassesReauthPinGK = z;
        notifyPropertyChanged(BR.footerText);
        notifyPropertyChanged(BR.navigateBackToPinViewButtonVisibility);
    }

    public void setSocialReauthViewState(SocialReauthViewState socialReauthViewState) {
        this.mSocialReauthViewState = socialReauthViewState;
        notifyPropertyChanged(BR.oculusPinInputVisibility);
        notifyPropertyChanged(BR.passwordInputVisibility);
        notifyPropertyChanged(BR.headerText);
        notifyPropertyChanged(BR.bodyText);
        notifyPropertyChanged(BR.footerText);
        notifyPropertyChanged(BR.oculusPinInstructionVisibility);
        notifyPropertyChanged(BR.errorBodyVisibility);
        notifyPropertyChanged(BR.navigateBackToPinViewButtonVisibility);
        notifyPropertyChanged(BR.bodyVisibility);
    }

    public void setUserName(String str) {
        this.mUserName = str;
        notifyPropertyChanged(BR.headerText);
        notifyPropertyChanged(BR.continueButtonText);
    }

    public void togglePasswordShown() {
        this.mIsPasswordShown = !this.mIsPasswordShown;
        notifyPropertyChanged(BR.passwordVisibilityBtnBackground);
        notifyPropertyChanged(BR.passwordInputType);
    }

    public SocialReauthViewModel(Context context, Resources resources) {
        this.mContext = context;
        this.mResources = resources;
    }

    @Bindable
    public int getOculusPinErrorInstructionVisibility() {
        return C1Gc.A00(isShowingPinInputIssue() ? 1 : 0);
    }

    @Bindable
    public int getOculusPinInstructionVisibility() {
        return (isShowingPinInputIssue() || this.mSocialReauthViewState == SocialReauthViewState.PASSWORD) ? 8 : 0;
    }
}
