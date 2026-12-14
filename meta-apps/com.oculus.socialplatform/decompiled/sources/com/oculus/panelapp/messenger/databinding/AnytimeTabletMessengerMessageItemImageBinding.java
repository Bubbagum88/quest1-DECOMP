package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerMessageItemImageBinding extends C3xa {

    @NonNull
    public final ImageView imageAttachment;

    public AnytimeTabletMessengerMessageItemImageBinding(Object obj, View view, int i, ImageView imageView) {
        super(obj, view, i);
        this.imageAttachment = imageView;
    }

    @Deprecated
    public static AnytimeTabletMessengerMessageItemImageBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerMessageItemImageBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_message_item_image);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerMessageItemImageBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerMessageItemImageBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_message_item_image, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerMessageItemImageBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerMessageItemImageBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerMessageItemImageBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerMessageItemImageBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_message_item_image);
    }

    @NonNull
    public static AnytimeTabletMessengerMessageItemImageBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
