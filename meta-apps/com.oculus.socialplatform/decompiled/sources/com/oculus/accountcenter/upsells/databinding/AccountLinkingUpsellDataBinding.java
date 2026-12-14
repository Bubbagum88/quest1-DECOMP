package com.oculus.accountcenter.upsells.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.accountcenter.upsells.AccountLinkingUpsellViewModel;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AccountLinkingUpsellDataBinding extends C3xa {

    @NonNull
    public final OCSpinner buttonSpinner;

    @NonNull
    public final OCTextView descriptionSubtext;

    @NonNull
    public final OCTextView descriptionText;

    @NonNull
    public final ImageView headerLogo;

    @NonNull
    public final OCButton linkAcButton;

    @Bindable
    public AccountLinkingUpsellViewModel mViewModel;

    @NonNull
    public final OCSpinner mainSpinner;

    @NonNull
    public final OCTextView titleText;

    public abstract void setViewModel(@Nullable AccountLinkingUpsellViewModel accountLinkingUpsellViewModel);

    @Nullable
    public AccountLinkingUpsellViewModel getViewModel() {
        return this.mViewModel;
    }

    public AccountLinkingUpsellDataBinding(Object obj, View view, int i, OCSpinner oCSpinner, OCTextView oCTextView, OCTextView oCTextView2, ImageView imageView, OCButton oCButton, OCSpinner oCSpinner2, OCTextView oCTextView3) {
        super(obj, view, i);
        this.buttonSpinner = oCSpinner;
        this.descriptionSubtext = oCTextView;
        this.descriptionText = oCTextView2;
        this.headerLogo = imageView;
        this.linkAcButton = oCButton;
        this.mainSpinner = oCSpinner2;
        this.titleText = oCTextView3;
    }

    @Deprecated
    public static AccountLinkingUpsellDataBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AccountLinkingUpsellDataBinding) C3xa.bind(obj, view, R.layout.account_linking_upsell_data);
    }

    @NonNull
    @Deprecated
    public static AccountLinkingUpsellDataBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AccountLinkingUpsellDataBinding) C3xa.A0B(layoutInflater, R.layout.account_linking_upsell_data, viewGroup, z, obj);
    }

    public static AccountLinkingUpsellDataBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AccountLinkingUpsellDataBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AccountLinkingUpsellDataBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AccountLinkingUpsellDataBinding) C3xa.A0C(layoutInflater, obj, R.layout.account_linking_upsell_data);
    }

    @NonNull
    public static AccountLinkingUpsellDataBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
