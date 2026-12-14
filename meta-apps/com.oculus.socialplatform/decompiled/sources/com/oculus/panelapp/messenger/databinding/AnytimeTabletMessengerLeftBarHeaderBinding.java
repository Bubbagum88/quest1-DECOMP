package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messenger.views.MessengerViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerLeftBarHeaderBinding extends C3xa {

    @Bindable
    public MessengerViewModel mMessengerViewModel;

    @NonNull
    public final OCTextView messengerTabletUserName;

    @NonNull
    public final ImageView messengerTabletUserPic;

    @NonNull
    public final OCButton threadCreate;

    public abstract void setMessengerViewModel(@Nullable MessengerViewModel messengerViewModel);

    @Nullable
    public MessengerViewModel getMessengerViewModel() {
        return this.mMessengerViewModel;
    }

    public AnytimeTabletMessengerLeftBarHeaderBinding(Object obj, View view, int i, OCTextView oCTextView, ImageView imageView, OCButton oCButton) {
        super(obj, view, i);
        this.messengerTabletUserName = oCTextView;
        this.messengerTabletUserPic = imageView;
        this.threadCreate = oCButton;
    }

    @Deprecated
    public static AnytimeTabletMessengerLeftBarHeaderBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerLeftBarHeaderBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_left_bar_header);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerLeftBarHeaderBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerLeftBarHeaderBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_left_bar_header, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerLeftBarHeaderBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerLeftBarHeaderBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerLeftBarHeaderBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerLeftBarHeaderBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_left_bar_header);
    }

    @NonNull
    public static AnytimeTabletMessengerLeftBarHeaderBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
