package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.DestinationRowViewModel;
import com.oculus.socialplatform.R;
import kotlin.C13852wf;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class ApplicationInviteListDestinationV1Binding extends C3xa {

    @NonNull
    public final OCTextView application;

    @NonNull
    public final C13852wf applicationIcon;

    @NonNull
    public final OCTextView destination;

    @NonNull
    public final ConstraintLayout destinationListItemV1;

    @NonNull
    public final OCTextView joinable;

    @NonNull
    public final ImageView joinableWarningGlyph;

    @Bindable
    public DestinationRowViewModel mViewModel;

    @NonNull
    public final OCButton shareButton;

    public abstract void setViewModel(@Nullable DestinationRowViewModel destinationRowViewModel);

    @Nullable
    public DestinationRowViewModel getViewModel() {
        return this.mViewModel;
    }

    public ApplicationInviteListDestinationV1Binding(Object obj, View view, int i, OCTextView oCTextView, C13852wf c13852wf, OCTextView oCTextView2, ConstraintLayout constraintLayout, OCTextView oCTextView3, ImageView imageView, OCButton oCButton) {
        super(obj, view, i);
        this.application = oCTextView;
        this.applicationIcon = c13852wf;
        this.destination = oCTextView2;
        this.destinationListItemV1 = constraintLayout;
        this.joinable = oCTextView3;
        this.joinableWarningGlyph = imageView;
        this.shareButton = oCButton;
    }

    @Deprecated
    public static ApplicationInviteListDestinationV1Binding bind(@NonNull View view, @Nullable Object obj) {
        return (ApplicationInviteListDestinationV1Binding) C3xa.bind(obj, view, R.layout.application_invite_list_destination_v1);
    }

    @NonNull
    @Deprecated
    public static ApplicationInviteListDestinationV1Binding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (ApplicationInviteListDestinationV1Binding) C3xa.A0B(layoutInflater, R.layout.application_invite_list_destination_v1, viewGroup, z, obj);
    }

    public static ApplicationInviteListDestinationV1Binding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static ApplicationInviteListDestinationV1Binding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static ApplicationInviteListDestinationV1Binding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (ApplicationInviteListDestinationV1Binding) C3xa.A0C(layoutInflater, obj, R.layout.application_invite_list_destination_v1);
    }

    @NonNull
    public static ApplicationInviteListDestinationV1Binding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
