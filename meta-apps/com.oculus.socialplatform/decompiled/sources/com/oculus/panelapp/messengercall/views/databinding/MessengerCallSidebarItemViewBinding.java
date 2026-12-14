package com.oculus.panelapp.messengercall.views.databinding;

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
import com.oculus.panelapp.messengercall.views.MessengerCallSidebarItemViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class MessengerCallSidebarItemViewBinding extends C3xa {

    @Bindable
    public MessengerCallSidebarItemViewModel mViewModel;

    @NonNull
    public final ConstraintLayout messengerCallSidebarItem;

    @NonNull
    public final OCButton sidebarItemButton;

    @NonNull
    public final ImageView sidebarItemImage;

    @NonNull
    public final OCTextView sidebarItemSubtitle;

    @NonNull
    public final OCTextView sidebarItemSubtitleDetail;

    @NonNull
    public final OCTextView sidebarItemTitle;

    public abstract void setViewModel(@Nullable MessengerCallSidebarItemViewModel messengerCallSidebarItemViewModel);

    @Nullable
    public MessengerCallSidebarItemViewModel getViewModel() {
        return this.mViewModel;
    }

    public MessengerCallSidebarItemViewBinding(Object obj, View view, int i, ConstraintLayout constraintLayout, OCButton oCButton, ImageView imageView, OCTextView oCTextView, OCTextView oCTextView2, OCTextView oCTextView3) {
        super(obj, view, i);
        this.messengerCallSidebarItem = constraintLayout;
        this.sidebarItemButton = oCButton;
        this.sidebarItemImage = imageView;
        this.sidebarItemSubtitle = oCTextView;
        this.sidebarItemSubtitleDetail = oCTextView2;
        this.sidebarItemTitle = oCTextView3;
    }

    @Deprecated
    public static MessengerCallSidebarItemViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (MessengerCallSidebarItemViewBinding) C3xa.bind(obj, view, R.layout.messenger_call_sidebar_item_view);
    }

    @NonNull
    @Deprecated
    public static MessengerCallSidebarItemViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (MessengerCallSidebarItemViewBinding) C3xa.A0B(layoutInflater, R.layout.messenger_call_sidebar_item_view, viewGroup, z, obj);
    }

    public static MessengerCallSidebarItemViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static MessengerCallSidebarItemViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static MessengerCallSidebarItemViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (MessengerCallSidebarItemViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.messenger_call_sidebar_item_view);
    }

    @NonNull
    public static MessengerCallSidebarItemViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
