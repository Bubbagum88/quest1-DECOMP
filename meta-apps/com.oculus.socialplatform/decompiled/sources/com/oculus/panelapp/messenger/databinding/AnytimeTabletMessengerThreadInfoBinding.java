package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.panelapp.messenger.views.MessengerThreadInfo;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerThreadInfoBinding extends C3xa {

    @NonNull
    public final MessengerThreadInfo threadInfo;

    public AnytimeTabletMessengerThreadInfoBinding(Object obj, View view, int i, MessengerThreadInfo messengerThreadInfo) {
        super(obj, view, i);
        this.threadInfo = messengerThreadInfo;
    }

    @Deprecated
    public static AnytimeTabletMessengerThreadInfoBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerThreadInfoBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_thread_info);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerThreadInfoBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerThreadInfoBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_thread_info, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerThreadInfoBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerThreadInfoBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerThreadInfoBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerThreadInfoBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_thread_info);
    }

    @NonNull
    public static AnytimeTabletMessengerThreadInfoBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
