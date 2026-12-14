package com.oculus.common.socialtablet.suggesteddestinations.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationCardViewModel;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class SuggestedDestinationCardBinding extends C3xa {

    @NonNull
    public final ImageView appIconImage;

    @NonNull
    public final OCTextView appName;

    @NonNull
    public final OCButton destinationActionButton;

    @NonNull
    public final OCTextView destinationCapacityPill;

    @NonNull
    public final OCTextView destinationDescription;

    @NonNull
    public final ImageView destinationImage;

    @NonNull
    public final ImageView destinationImageGradient;

    @NonNull
    public final ImageView destinationImageScrim;

    @NonNull
    public final OCTextView destinationName;

    @Bindable
    public SuggestedDestinationCardViewModel mViewModel;

    @NonNull
    public final ConstraintLayout suggestedDestinationCard;

    @NonNull
    public final OCTextView suggestionContext;

    public abstract void setViewModel(@Nullable SuggestedDestinationCardViewModel suggestedDestinationCardViewModel);

    @Nullable
    public SuggestedDestinationCardViewModel getViewModel() {
        return this.mViewModel;
    }

    public SuggestedDestinationCardBinding(Object obj, View view, int i, ImageView imageView, OCTextView oCTextView, OCButton oCButton, OCTextView oCTextView2, OCTextView oCTextView3, ImageView imageView2, ImageView imageView3, ImageView imageView4, OCTextView oCTextView4, ConstraintLayout constraintLayout, OCTextView oCTextView5) {
        super(obj, view, i);
        this.appIconImage = imageView;
        this.appName = oCTextView;
        this.destinationActionButton = oCButton;
        this.destinationCapacityPill = oCTextView2;
        this.destinationDescription = oCTextView3;
        this.destinationImage = imageView2;
        this.destinationImageGradient = imageView3;
        this.destinationImageScrim = imageView4;
        this.destinationName = oCTextView4;
        this.suggestedDestinationCard = constraintLayout;
        this.suggestionContext = oCTextView5;
    }

    @Deprecated
    public static SuggestedDestinationCardBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SuggestedDestinationCardBinding) C3xa.bind(obj, view, R.layout.suggested_destination_card);
    }

    @NonNull
    @Deprecated
    public static SuggestedDestinationCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SuggestedDestinationCardBinding) C3xa.A0B(layoutInflater, R.layout.suggested_destination_card, viewGroup, z, obj);
    }

    public static SuggestedDestinationCardBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static SuggestedDestinationCardBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static SuggestedDestinationCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SuggestedDestinationCardBinding) C3xa.A0C(layoutInflater, obj, R.layout.suggested_destination_card);
    }

    @NonNull
    public static SuggestedDestinationCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
