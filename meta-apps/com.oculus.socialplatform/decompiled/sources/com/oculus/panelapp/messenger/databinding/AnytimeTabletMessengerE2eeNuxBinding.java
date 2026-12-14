package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Guideline;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messenger.views.E2eeNuxViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerE2eeNuxBinding extends C3xa {

    @NonNull
    public final Guideline bottomButtonGuideline;

    @NonNull
    public final OCTextView bullet1Description;

    @NonNull
    public final Guideline bullet1Guideline;

    @NonNull
    public final ImageView bullet1Icon;

    @NonNull
    public final OCTextView bullet1Subtitle;

    @NonNull
    public final OCTextView bullet2Description;

    @NonNull
    public final Guideline bullet2Guideline;

    @NonNull
    public final ImageView bullet2Icon;

    @NonNull
    public final OCTextView bullet2Subtitle;

    @NonNull
    public final Guideline bulletIconGuideline;

    @NonNull
    public final ConstraintLayout e2eeNux;

    @NonNull
    public final OCTextView e2eeNuxTitle;

    @NonNull
    public final Guideline headerGuideline;

    @NonNull
    public final OCButton learnMoreBtn;

    @Bindable
    public E2eeNuxViewModel mViewModel;

    @NonNull
    public final OCButton okBtn;

    public abstract void setViewModel(@Nullable E2eeNuxViewModel e2eeNuxViewModel);

    @Nullable
    public E2eeNuxViewModel getViewModel() {
        return this.mViewModel;
    }

    public AnytimeTabletMessengerE2eeNuxBinding(Object obj, View view, int i, Guideline guideline, OCTextView oCTextView, Guideline guideline2, ImageView imageView, OCTextView oCTextView2, OCTextView oCTextView3, Guideline guideline3, ImageView imageView2, OCTextView oCTextView4, Guideline guideline4, ConstraintLayout constraintLayout, OCTextView oCTextView5, Guideline guideline5, OCButton oCButton, OCButton oCButton2) {
        super(obj, view, i);
        this.bottomButtonGuideline = guideline;
        this.bullet1Description = oCTextView;
        this.bullet1Guideline = guideline2;
        this.bullet1Icon = imageView;
        this.bullet1Subtitle = oCTextView2;
        this.bullet2Description = oCTextView3;
        this.bullet2Guideline = guideline3;
        this.bullet2Icon = imageView2;
        this.bullet2Subtitle = oCTextView4;
        this.bulletIconGuideline = guideline4;
        this.e2eeNux = constraintLayout;
        this.e2eeNuxTitle = oCTextView5;
        this.headerGuideline = guideline5;
        this.learnMoreBtn = oCButton;
        this.okBtn = oCButton2;
    }

    @Deprecated
    public static AnytimeTabletMessengerE2eeNuxBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerE2eeNuxBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_e2ee_nux);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerE2eeNuxBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerE2eeNuxBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_e2ee_nux, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerE2eeNuxBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerE2eeNuxBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerE2eeNuxBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerE2eeNuxBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_e2ee_nux);
    }

    @NonNull
    public static AnytimeTabletMessengerE2eeNuxBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
