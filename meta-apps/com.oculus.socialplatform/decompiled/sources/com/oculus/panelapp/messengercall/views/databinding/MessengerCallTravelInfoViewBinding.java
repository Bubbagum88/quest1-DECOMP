package com.oculus.panelapp.messengercall.views.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messengercall.views.MessengerCallTravelInfoView;
import com.oculus.panelapp.messengercall.views.MessengerCallTravelInfoViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class MessengerCallTravelInfoViewBinding extends C3xa {

    @NonNull
    public final OCTextView applicationName;

    @NonNull
    public final OCTextView destinationName;

    @NonNull
    public final OCTextView destinationSeparator;

    @Bindable
    public MessengerCallTravelInfoViewModel mViewModel;

    @NonNull
    public final MessengerCallTravelInfoView messengerCallTravelInfoView;

    @NonNull
    public final ImageView presenceImage;

    @NonNull
    public final OCButton primaryTravelBarButton;

    @NonNull
    public final OCButton secondaryTravelBarButton;

    @NonNull
    public final OCTextView subtitle;

    public abstract void setViewModel(@Nullable MessengerCallTravelInfoViewModel messengerCallTravelInfoViewModel);

    @Nullable
    public MessengerCallTravelInfoViewModel getViewModel() {
        return this.mViewModel;
    }

    public MessengerCallTravelInfoViewBinding(Object obj, View view, int i, OCTextView oCTextView, OCTextView oCTextView2, OCTextView oCTextView3, MessengerCallTravelInfoView messengerCallTravelInfoView, ImageView imageView, OCButton oCButton, OCButton oCButton2, OCTextView oCTextView4) {
        super(obj, view, i);
        this.applicationName = oCTextView;
        this.destinationName = oCTextView2;
        this.destinationSeparator = oCTextView3;
        this.messengerCallTravelInfoView = messengerCallTravelInfoView;
        this.presenceImage = imageView;
        this.primaryTravelBarButton = oCButton;
        this.secondaryTravelBarButton = oCButton2;
        this.subtitle = oCTextView4;
    }

    @Deprecated
    public static MessengerCallTravelInfoViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (MessengerCallTravelInfoViewBinding) C3xa.bind(obj, view, R.layout.messenger_call_travel_info_view);
    }

    @NonNull
    @Deprecated
    public static MessengerCallTravelInfoViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (MessengerCallTravelInfoViewBinding) C3xa.A0B(layoutInflater, R.layout.messenger_call_travel_info_view, viewGroup, z, obj);
    }

    public static MessengerCallTravelInfoViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static MessengerCallTravelInfoViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static MessengerCallTravelInfoViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (MessengerCallTravelInfoViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.messenger_call_travel_info_view);
    }

    @NonNull
    public static MessengerCallTravelInfoViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
