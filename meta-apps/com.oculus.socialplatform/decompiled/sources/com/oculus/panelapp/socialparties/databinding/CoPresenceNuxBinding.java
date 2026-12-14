package com.oculus.panelapp.socialparties.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.VideoView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialparties.views.CoPresenceNuxViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class CoPresenceNuxBinding extends C3xa {

    @NonNull
    public final OCButton cta;

    @NonNull
    public final OCTextView description;

    @Bindable
    public CoPresenceNuxViewModel mViewModel;

    @NonNull
    public final ConstraintLayout nuxView;

    @NonNull
    public final OCTextView title;

    @NonNull
    public final VideoView videoView;

    public abstract void setViewModel(@Nullable CoPresenceNuxViewModel coPresenceNuxViewModel);

    @Nullable
    public CoPresenceNuxViewModel getViewModel() {
        return this.mViewModel;
    }

    public CoPresenceNuxBinding(Object obj, View view, int i, OCButton oCButton, OCTextView oCTextView, ConstraintLayout constraintLayout, OCTextView oCTextView2, VideoView videoView) {
        super(obj, view, i);
        this.cta = oCButton;
        this.description = oCTextView;
        this.nuxView = constraintLayout;
        this.title = oCTextView2;
        this.videoView = videoView;
    }

    @Deprecated
    public static CoPresenceNuxBinding bind(@NonNull View view, @Nullable Object obj) {
        return (CoPresenceNuxBinding) C3xa.bind(obj, view, R.layout.co_presence_nux);
    }

    @NonNull
    @Deprecated
    public static CoPresenceNuxBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (CoPresenceNuxBinding) C3xa.A0B(layoutInflater, R.layout.co_presence_nux, viewGroup, z, obj);
    }

    public static CoPresenceNuxBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static CoPresenceNuxBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static CoPresenceNuxBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (CoPresenceNuxBinding) C3xa.A0C(layoutInflater, obj, R.layout.co_presence_nux);
    }

    @NonNull
    public static CoPresenceNuxBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
