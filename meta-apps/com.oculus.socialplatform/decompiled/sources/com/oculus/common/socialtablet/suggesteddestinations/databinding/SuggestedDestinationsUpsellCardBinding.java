package com.oculus.common.socialtablet.suggesteddestinations.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationUpsellCardViewModel;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class SuggestedDestinationsUpsellCardBinding extends C3xa {

    @Bindable
    public SuggestedDestinationUpsellCardViewModel mViewModel;

    @NonNull
    public final OCButton upsellActionButton;

    @NonNull
    public final ConstraintLayout upsellCard;

    @NonNull
    public final ImageView upsellIcon;

    @NonNull
    public final OCTextView upsellSubtitle;

    @NonNull
    public final OCTextView upsellTitle;

    public abstract void setViewModel(@Nullable SuggestedDestinationUpsellCardViewModel suggestedDestinationUpsellCardViewModel);

    @Nullable
    public SuggestedDestinationUpsellCardViewModel getViewModel() {
        return this.mViewModel;
    }

    public SuggestedDestinationsUpsellCardBinding(Object obj, View view, int i, OCButton oCButton, ConstraintLayout constraintLayout, ImageView imageView, OCTextView oCTextView, OCTextView oCTextView2) {
        super(obj, view, i);
        this.upsellActionButton = oCButton;
        this.upsellCard = constraintLayout;
        this.upsellIcon = imageView;
        this.upsellSubtitle = oCTextView;
        this.upsellTitle = oCTextView2;
    }

    @Deprecated
    public static SuggestedDestinationsUpsellCardBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SuggestedDestinationsUpsellCardBinding) C3xa.bind(obj, view, R.layout.suggested_destinations_upsell_card);
    }

    @NonNull
    @Deprecated
    public static SuggestedDestinationsUpsellCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SuggestedDestinationsUpsellCardBinding) C3xa.A0B(layoutInflater, R.layout.suggested_destinations_upsell_card, viewGroup, z, obj);
    }

    public static SuggestedDestinationsUpsellCardBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static SuggestedDestinationsUpsellCardBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static SuggestedDestinationsUpsellCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SuggestedDestinationsUpsellCardBinding) C3xa.A0C(layoutInflater, obj, R.layout.suggested_destinations_upsell_card);
    }

    @NonNull
    public static SuggestedDestinationsUpsellCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
