package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerPeopleTabletDeeplinkButtonBinding extends C3xa {

    @NonNull
    public final OCButton peopleTabletDeeplinkButton;

    public AnytimeTabletMessengerPeopleTabletDeeplinkButtonBinding(Object obj, View view, int i, OCButton oCButton) {
        super(obj, view, i);
        this.peopleTabletDeeplinkButton = oCButton;
    }

    @Deprecated
    public static AnytimeTabletMessengerPeopleTabletDeeplinkButtonBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerPeopleTabletDeeplinkButtonBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_people_tablet_deeplink_button);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerPeopleTabletDeeplinkButtonBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerPeopleTabletDeeplinkButtonBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_people_tablet_deeplink_button, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerPeopleTabletDeeplinkButtonBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerPeopleTabletDeeplinkButtonBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerPeopleTabletDeeplinkButtonBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerPeopleTabletDeeplinkButtonBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_people_tablet_deeplink_button);
    }

    @NonNull
    public static AnytimeTabletMessengerPeopleTabletDeeplinkButtonBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
