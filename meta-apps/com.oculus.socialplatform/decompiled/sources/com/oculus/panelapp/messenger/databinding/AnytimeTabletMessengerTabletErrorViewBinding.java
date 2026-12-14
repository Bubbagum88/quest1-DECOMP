package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerTabletErrorViewBinding extends C3xa {

    @NonNull
    public final ImageView image;

    @NonNull
    public final OCButton messengerTabletErrorButton;

    @NonNull
    public final OCTextView messengerTabletErrorTitle;

    public AnytimeTabletMessengerTabletErrorViewBinding(Object obj, View view, int i, ImageView imageView, OCButton oCButton, OCTextView oCTextView) {
        super(obj, view, i);
        this.image = imageView;
        this.messengerTabletErrorButton = oCButton;
        this.messengerTabletErrorTitle = oCTextView;
    }

    @Deprecated
    public static AnytimeTabletMessengerTabletErrorViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerTabletErrorViewBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_tablet_error_view);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerTabletErrorViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerTabletErrorViewBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_tablet_error_view, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerTabletErrorViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerTabletErrorViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerTabletErrorViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerTabletErrorViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_tablet_error_view);
    }

    @NonNull
    public static AnytimeTabletMessengerTabletErrorViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
