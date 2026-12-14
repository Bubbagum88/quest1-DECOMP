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
public abstract class AnytimeTabletMessengerTabletOfflineViewBinding extends C3xa {

    @NonNull
    public final ImageView image;

    @NonNull
    public final OCButton messengerTabletOfflineButton;

    @NonNull
    public final OCTextView messengerTabletOfflineTitle;

    public AnytimeTabletMessengerTabletOfflineViewBinding(Object obj, View view, int i, ImageView imageView, OCButton oCButton, OCTextView oCTextView) {
        super(obj, view, i);
        this.image = imageView;
        this.messengerTabletOfflineButton = oCButton;
        this.messengerTabletOfflineTitle = oCTextView;
    }

    @Deprecated
    public static AnytimeTabletMessengerTabletOfflineViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerTabletOfflineViewBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_tablet_offline_view);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerTabletOfflineViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerTabletOfflineViewBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_tablet_offline_view, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerTabletOfflineViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerTabletOfflineViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerTabletOfflineViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerTabletOfflineViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_tablet_offline_view);
    }

    @NonNull
    public static AnytimeTabletMessengerTabletOfflineViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
