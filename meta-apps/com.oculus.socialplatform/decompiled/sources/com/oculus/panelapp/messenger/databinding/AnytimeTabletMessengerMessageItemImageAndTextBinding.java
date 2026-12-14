package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerMessageItemImageAndTextBinding extends C3xa {

    @NonNull
    public final OCTextView imageAndTextMessageText;

    @Bindable
    public String mDisplayText;

    @NonNull
    public final ImageView messageImage;

    @NonNull
    public final ConstraintLayout messageImageAndText;

    public abstract void setDisplayText(@Nullable String str);

    @Nullable
    public String getDisplayText() {
        return this.mDisplayText;
    }

    public AnytimeTabletMessengerMessageItemImageAndTextBinding(Object obj, View view, int i, OCTextView oCTextView, ImageView imageView, ConstraintLayout constraintLayout) {
        super(obj, view, i);
        this.imageAndTextMessageText = oCTextView;
        this.messageImage = imageView;
        this.messageImageAndText = constraintLayout;
    }

    @Deprecated
    public static AnytimeTabletMessengerMessageItemImageAndTextBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerMessageItemImageAndTextBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_message_item_image_and_text);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerMessageItemImageAndTextBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerMessageItemImageAndTextBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_message_item_image_and_text, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerMessageItemImageAndTextBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerMessageItemImageAndTextBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerMessageItemImageAndTextBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerMessageItemImageAndTextBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_message_item_image_and_text);
    }

    @NonNull
    public static AnytimeTabletMessengerMessageItemImageAndTextBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
