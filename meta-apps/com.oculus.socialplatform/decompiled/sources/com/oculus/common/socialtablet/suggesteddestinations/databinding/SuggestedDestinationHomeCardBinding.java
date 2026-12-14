package com.oculus.common.socialtablet.suggesteddestinations.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationHomeCardViewModel;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class SuggestedDestinationHomeCardBinding extends C3xa {

    @NonNull
    public final ImageView appIconImage;

    @NonNull
    public final OCTextView appName;

    @NonNull
    public final OCTextView blankContext;

    @NonNull
    public final OCButton destinationActionButton;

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
    public SuggestedDestinationHomeCardViewModel mHomeViewModel;

    @NonNull
    public final ConstraintLayout suggestedDestinationHomeCard;

    public abstract void setHomeViewModel(@Nullable SuggestedDestinationHomeCardViewModel suggestedDestinationHomeCardViewModel);

    @Nullable
    public SuggestedDestinationHomeCardViewModel getHomeViewModel() {
        return this.mHomeViewModel;
    }

    public SuggestedDestinationHomeCardBinding(Object obj, View view, int i, ImageView imageView, OCTextView oCTextView, OCTextView oCTextView2, OCButton oCButton, OCTextView oCTextView3, ImageView imageView2, ImageView imageView3, ImageView imageView4, OCTextView oCTextView4, ConstraintLayout constraintLayout) {
        super(obj, view, i);
        this.appIconImage = imageView;
        this.appName = oCTextView;
        this.blankContext = oCTextView2;
        this.destinationActionButton = oCButton;
        this.destinationDescription = oCTextView3;
        this.destinationImage = imageView2;
        this.destinationImageGradient = imageView3;
        this.destinationImageScrim = imageView4;
        this.destinationName = oCTextView4;
        this.suggestedDestinationHomeCard = constraintLayout;
    }

    @Deprecated
    public static SuggestedDestinationHomeCardBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SuggestedDestinationHomeCardBinding) C3xa.bind(obj, view, R.layout.suggested_destination_home_card);
    }

    @NonNull
    @Deprecated
    public static SuggestedDestinationHomeCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SuggestedDestinationHomeCardBinding) C3xa.A0B(layoutInflater, R.layout.suggested_destination_home_card, viewGroup, z, obj);
    }

    public static SuggestedDestinationHomeCardBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static SuggestedDestinationHomeCardBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static SuggestedDestinationHomeCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SuggestedDestinationHomeCardBinding) C3xa.A0C(layoutInflater, obj, R.layout.suggested_destination_home_card);
    }

    @NonNull
    public static SuggestedDestinationHomeCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
