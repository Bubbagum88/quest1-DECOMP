package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Guideline;
import androidx.databinding.Bindable;
import com.oculus.accountcenter.upsells.AccountLinkingUpsellView;
import com.oculus.common.socialtablet.navbar.SocialTabletSideNav;
import com.oculus.ocui.OCMultiLayerContainer;
import com.oculus.ocui.OCPanel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerAccountLinkingUpsellBinding extends C3xa {

    @NonNull
    public final AccountLinkingUpsellView accountLinkingUpsellView;

    @NonNull
    public final SocialTabletSideNav leftnav;

    @NonNull
    public final Guideline leftnavGuideline;

    @Bindable
    public boolean mIsControlBarEnabled;

    @NonNull
    public final ConstraintLayout messengerViewContainer;

    @NonNull
    public final OCPanel panelView;

    @NonNull
    public final OCMultiLayerContainer upsellView;

    public abstract void setIsControlBarEnabled(boolean z);

    public boolean getIsControlBarEnabled() {
        return this.mIsControlBarEnabled;
    }

    public AnytimeTabletMessengerAccountLinkingUpsellBinding(Object obj, View view, int i, AccountLinkingUpsellView accountLinkingUpsellView, SocialTabletSideNav socialTabletSideNav, Guideline guideline, ConstraintLayout constraintLayout, OCPanel oCPanel, OCMultiLayerContainer oCMultiLayerContainer) {
        super(obj, view, i);
        this.accountLinkingUpsellView = accountLinkingUpsellView;
        this.leftnav = socialTabletSideNav;
        this.leftnavGuideline = guideline;
        this.messengerViewContainer = constraintLayout;
        this.panelView = oCPanel;
        this.upsellView = oCMultiLayerContainer;
    }

    @Deprecated
    public static AnytimeTabletMessengerAccountLinkingUpsellBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerAccountLinkingUpsellBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_account_linking_upsell);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerAccountLinkingUpsellBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerAccountLinkingUpsellBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_account_linking_upsell, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerAccountLinkingUpsellBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerAccountLinkingUpsellBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerAccountLinkingUpsellBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerAccountLinkingUpsellBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_account_linking_upsell);
    }

    @NonNull
    public static AnytimeTabletMessengerAccountLinkingUpsellBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
