package com.oculus.panelapp.messengercall.views.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class MessengerCallCalleeItemViewBinding extends C3xa {

    @NonNull
    public final ConstraintLayout messengerCallCalleeItem;

    @NonNull
    public final ImageView profilePicture;

    public MessengerCallCalleeItemViewBinding(Object obj, View view, int i, ConstraintLayout constraintLayout, ImageView imageView) {
        super(obj, view, i);
        this.messengerCallCalleeItem = constraintLayout;
        this.profilePicture = imageView;
    }

    @Deprecated
    public static MessengerCallCalleeItemViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (MessengerCallCalleeItemViewBinding) C3xa.bind(obj, view, R.layout.messenger_call_callee_item_view);
    }

    @NonNull
    @Deprecated
    public static MessengerCallCalleeItemViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (MessengerCallCalleeItemViewBinding) C3xa.A0B(layoutInflater, R.layout.messenger_call_callee_item_view, viewGroup, z, obj);
    }

    public static MessengerCallCalleeItemViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static MessengerCallCalleeItemViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static MessengerCallCalleeItemViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (MessengerCallCalleeItemViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.messenger_call_callee_item_view);
    }

    @NonNull
    public static MessengerCallCalleeItemViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
