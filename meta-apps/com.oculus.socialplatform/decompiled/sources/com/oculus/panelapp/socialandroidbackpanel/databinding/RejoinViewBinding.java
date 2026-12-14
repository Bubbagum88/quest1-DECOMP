package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Group;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.views.rejoin.RejoinViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class RejoinViewBinding extends C3xa {

    @NonNull
    public final Group loadingVisibilityGroup;

    @Bindable
    public RejoinViewModel mViewModel;

    @NonNull
    public final OCSpinner messageSpinner;

    @NonNull
    public final OCButton rejoinViewAcceptButton;

    @NonNull
    public final OCButton rejoinViewCancelButton;

    @NonNull
    public final OCTextView rejoinViewMessage;

    @NonNull
    public final OCTextView rejoinViewTitle;

    public abstract void setViewModel(@Nullable RejoinViewModel rejoinViewModel);

    @Nullable
    public RejoinViewModel getViewModel() {
        return this.mViewModel;
    }

    public RejoinViewBinding(Object obj, View view, int i, Group group, OCSpinner oCSpinner, OCButton oCButton, OCButton oCButton2, OCTextView oCTextView, OCTextView oCTextView2) {
        super(obj, view, i);
        this.loadingVisibilityGroup = group;
        this.messageSpinner = oCSpinner;
        this.rejoinViewAcceptButton = oCButton;
        this.rejoinViewCancelButton = oCButton2;
        this.rejoinViewMessage = oCTextView;
        this.rejoinViewTitle = oCTextView2;
    }

    @Deprecated
    public static RejoinViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (RejoinViewBinding) C3xa.bind(obj, view, R.layout.rejoin_view);
    }

    @NonNull
    @Deprecated
    public static RejoinViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (RejoinViewBinding) C3xa.A0B(layoutInflater, R.layout.rejoin_view, viewGroup, z, obj);
    }

    public static RejoinViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static RejoinViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static RejoinViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (RejoinViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.rejoin_view);
    }

    @NonNull
    public static RejoinViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
