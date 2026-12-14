package com.oculus.panelapp.messengercall.views.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Guideline;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messengercall.views.MessengerCallInfoView;
import com.oculus.panelapp.messengercall.views.MessengerCallInfoViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class MessengerCallInfoViewBinding extends C3xa {

    @NonNull
    public final OCRecyclerView calleeRecyclerView;

    @NonNull
    public final OCTextView encryptedCallIndicator;

    @NonNull
    public final OCTextView infoBodyText;

    @NonNull
    public final Guideline infoGuideline;

    @Bindable
    public MessengerCallInfoViewModel mViewModel;

    @NonNull
    public final MessengerCallInfoView messengerCallInfoView;

    @NonNull
    public final ImageView phoneIcon;

    @NonNull
    public final LinearLayout ringingText;

    @NonNull
    public final OCTextView subtitle;

    @NonNull
    public final OCTextView usernameString;

    public abstract void setViewModel(@Nullable MessengerCallInfoViewModel messengerCallInfoViewModel);

    @Nullable
    public MessengerCallInfoViewModel getViewModel() {
        return this.mViewModel;
    }

    public MessengerCallInfoViewBinding(Object obj, View view, int i, OCRecyclerView oCRecyclerView, OCTextView oCTextView, OCTextView oCTextView2, Guideline guideline, MessengerCallInfoView messengerCallInfoView, ImageView imageView, LinearLayout linearLayout, OCTextView oCTextView3, OCTextView oCTextView4) {
        super(obj, view, i);
        this.calleeRecyclerView = oCRecyclerView;
        this.encryptedCallIndicator = oCTextView;
        this.infoBodyText = oCTextView2;
        this.infoGuideline = guideline;
        this.messengerCallInfoView = messengerCallInfoView;
        this.phoneIcon = imageView;
        this.ringingText = linearLayout;
        this.subtitle = oCTextView3;
        this.usernameString = oCTextView4;
    }

    @Deprecated
    public static MessengerCallInfoViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (MessengerCallInfoViewBinding) C3xa.bind(obj, view, R.layout.messenger_call_info_view);
    }

    @NonNull
    @Deprecated
    public static MessengerCallInfoViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (MessengerCallInfoViewBinding) C3xa.A0B(layoutInflater, R.layout.messenger_call_info_view, viewGroup, z, obj);
    }

    public static MessengerCallInfoViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static MessengerCallInfoViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static MessengerCallInfoViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (MessengerCallInfoViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.messenger_call_info_view);
    }

    @NonNull
    public static MessengerCallInfoViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
