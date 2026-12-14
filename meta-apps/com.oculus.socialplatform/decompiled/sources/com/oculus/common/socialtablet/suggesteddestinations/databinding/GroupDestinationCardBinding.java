package com.oculus.common.socialtablet.suggesteddestinations.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.common.socialtablet.suggesteddestinations.GroupDestinationCardViewModel;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class GroupDestinationCardBinding extends C3xa {

    @NonNull
    public final OCTextView adderName;

    @NonNull
    public final ImageView adderProfilePicture;

    @NonNull
    public final ImageView appIconImage;

    @NonNull
    public final OCTextView appName;

    @NonNull
    public final OCButton destinationActionButton;

    @NonNull
    public final ImageView destinationActionButtonIcon;

    @NonNull
    public final OCTextView destinationActionButtonText;

    @NonNull
    public final OCTextView destinationCapacityPill;

    @NonNull
    public final ConstraintLayout destinationCard;

    @NonNull
    public final ImageView destinationImage;

    @NonNull
    public final ImageView destinationImageGradient;

    @NonNull
    public final OCTextView destinationName;

    @Bindable
    public GroupDestinationCardViewModel mViewModel;

    public abstract void setViewModel(@Nullable GroupDestinationCardViewModel groupDestinationCardViewModel);

    @Nullable
    public GroupDestinationCardViewModel getViewModel() {
        return this.mViewModel;
    }

    public GroupDestinationCardBinding(Object obj, View view, int i, OCTextView oCTextView, ImageView imageView, ImageView imageView2, OCTextView oCTextView2, OCButton oCButton, ImageView imageView3, OCTextView oCTextView3, OCTextView oCTextView4, ConstraintLayout constraintLayout, ImageView imageView4, ImageView imageView5, OCTextView oCTextView5) {
        super(obj, view, i);
        this.adderName = oCTextView;
        this.adderProfilePicture = imageView;
        this.appIconImage = imageView2;
        this.appName = oCTextView2;
        this.destinationActionButton = oCButton;
        this.destinationActionButtonIcon = imageView3;
        this.destinationActionButtonText = oCTextView3;
        this.destinationCapacityPill = oCTextView4;
        this.destinationCard = constraintLayout;
        this.destinationImage = imageView4;
        this.destinationImageGradient = imageView5;
        this.destinationName = oCTextView5;
    }

    @Deprecated
    public static GroupDestinationCardBinding bind(@NonNull View view, @Nullable Object obj) {
        return (GroupDestinationCardBinding) C3xa.bind(obj, view, R.layout.group_destination_card);
    }

    @NonNull
    @Deprecated
    public static GroupDestinationCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (GroupDestinationCardBinding) C3xa.A0B(layoutInflater, R.layout.group_destination_card, viewGroup, z, obj);
    }

    public static GroupDestinationCardBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static GroupDestinationCardBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static GroupDestinationCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (GroupDestinationCardBinding) C3xa.A0C(layoutInflater, obj, R.layout.group_destination_card);
    }

    @NonNull
    public static GroupDestinationCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
