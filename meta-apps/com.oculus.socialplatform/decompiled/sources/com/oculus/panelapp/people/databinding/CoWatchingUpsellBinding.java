package com.oculus.panelapp.people.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class CoWatchingUpsellBinding extends C3xa {

    @NonNull
    public final ConstraintLayout coWatchingUpsellView;

    @NonNull
    public final OCTextView description;

    @NonNull
    public final OCButton dismissButton;

    @NonNull
    public final ImageView imageView;

    @NonNull
    public final OCTextView title;

    public CoWatchingUpsellBinding(Object obj, View view, int i, ConstraintLayout constraintLayout, OCTextView oCTextView, OCButton oCButton, ImageView imageView, OCTextView oCTextView2) {
        super(obj, view, i);
        this.coWatchingUpsellView = constraintLayout;
        this.description = oCTextView;
        this.dismissButton = oCButton;
        this.imageView = imageView;
        this.title = oCTextView2;
    }

    @Deprecated
    public static CoWatchingUpsellBinding bind(@NonNull View view, @Nullable Object obj) {
        return (CoWatchingUpsellBinding) C3xa.bind(obj, view, R.layout.co_watching_upsell);
    }

    @NonNull
    @Deprecated
    public static CoWatchingUpsellBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (CoWatchingUpsellBinding) C3xa.A0B(layoutInflater, R.layout.co_watching_upsell, viewGroup, z, obj);
    }

    public static CoWatchingUpsellBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static CoWatchingUpsellBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static CoWatchingUpsellBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (CoWatchingUpsellBinding) C3xa.A0C(layoutInflater, obj, R.layout.co_watching_upsell);
    }

    @NonNull
    public static CoWatchingUpsellBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
