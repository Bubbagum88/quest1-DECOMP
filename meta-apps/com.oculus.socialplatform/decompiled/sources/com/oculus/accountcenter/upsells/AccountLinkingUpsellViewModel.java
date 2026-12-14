package com.oculus.accountcenter.upsells;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.text.SpannableStringBuilder;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.accountcenter.auth.AccountCenterAccount;
import com.oculus.accountcenter.auth.AccountCenterAuthHelper;
import com.oculus.ocui.OCTextUtils;
import kotlin.C1Gd;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AccountLinkingUpsellViewModel extends C3xn {
    public static final String TAG = "AccountLinkingUpsellViewModel";
    public String mCtaButtonText;
    public String mDescriptionSubText;
    public SpannableStringBuilder mDescriptionText;

    @Nullable
    public Drawable mHeaderLogo;
    public boolean mIsAccountSyncing;
    public boolean mIsUpsellLoading = false;
    public String mTitleText;

    @Bindable
    public String getCtaButtonText() {
        return this.mCtaButtonText;
    }

    @Bindable({"mainUIVisibility", "isUpsellLoading"})
    public int getCtaButtonVisibility() {
        return (C1Gd.A00(this.mIsAccountSyncing ? 1 : 0) != 0 || this.mIsUpsellLoading) ? 8 : 0;
    }

    @Bindable({"mainUIVisibility", "isUpsellLoading"})
    public int getCtaSpinnerVisibility() {
        return (C1Gd.A00(this.mIsAccountSyncing ? 1 : 0) == 0 && this.mIsUpsellLoading) ? 0 : 8;
    }

    @Bindable
    public String getDescriptionSubText() {
        return this.mDescriptionSubText;
    }

    @Bindable
    public SpannableStringBuilder getDescriptionText() {
        return this.mDescriptionText;
    }

    @Bindable
    public Drawable getHeaderLogo() {
        return this.mHeaderLogo;
    }

    @Bindable
    public boolean getIsAccountSyncing() {
        return this.mIsAccountSyncing;
    }

    @Bindable
    public boolean getIsUpsellLoading() {
        return this.mIsUpsellLoading;
    }

    @Bindable({"isAccountSyncing"})
    public int getMainUIVisibility() {
        return C1Gd.A00(this.mIsAccountSyncing ? 1 : 0);
    }

    @Bindable
    public String getTitleText() {
        return this.mTitleText;
    }

    public void setCtaButtonText(String str) {
        this.mCtaButtonText = str;
        notifyPropertyChanged(90);
    }

    public void setDescriptionSubText(String str) {
        this.mDescriptionSubText = str;
        notifyPropertyChanged(105);
    }

    public void setHeaderLogo(Drawable drawable) {
        this.mHeaderLogo = drawable;
        notifyPropertyChanged(194);
    }

    public void setIsAccountSyncing(boolean z) {
        this.mIsAccountSyncing = z;
        notifyPropertyChanged(219);
    }

    public void setIsUpsellLoading(boolean z) {
        this.mIsUpsellLoading = z;
        notifyPropertyChanged(275);
    }

    public void setTitleText(String str) {
        this.mTitleText = str;
        notifyPropertyChanged(541);
    }

    public AccountLinkingUpsellViewModel(Context context) {
        this.mHeaderLogo = context.getDrawable(com.oculus.socialplatform.R.drawable.oc_icon_friends_add_filled_24_d2d2d2);
        this.mTitleText = context.getString(com.oculus.socialplatform.R.string.title_text);
        this.mDescriptionSubText = context.getString(com.oculus.socialplatform.R.string.description_subtext);
        this.mCtaButtonText = context.getString(com.oculus.socialplatform.R.string.button_text);
        this.mDescriptionText = AccountCenterAuthHelper.isAccountLinked(context, AccountCenterAccount.FB_LINK.getAccountType()) ? getSSODescriptionText(context) : new SpannableStringBuilder(context.getString(com.oculus.socialplatform.R.string.description_text));
    }

    public static SpannableStringBuilder getSSODescriptionText(Context context) {
        try {
            return OCTextUtils.getInstance().createBoldTextSpannable(context.getString(com.oculus.socialplatform.R.string.sso_description_text));
        } catch (Error e) {
            Log.e(TAG, "cannot parse description", e);
            return new SpannableStringBuilder(context.getString(com.oculus.socialplatform.R.string.sso_description_text));
        }
    }
}
