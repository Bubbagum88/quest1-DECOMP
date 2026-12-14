package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.common.socialtablet.facepile.SocialTabletFacepile;
import com.oculus.ocui.OCLink;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class MessengerThreadInfoBinding extends C3xa {

    @NonNull
    public final SocialTabletFacepile facepile;

    @Bindable
    public boolean mIsSubtitleShown;

    @Bindable
    public boolean mIsThreadInfoShown;

    @Bindable
    public String mThreadInfoTitle;

    @NonNull
    public final OCLink threadInfoSubtitle;

    @NonNull
    public final OCTextView threadInfoTitle;

    public abstract void setIsSubtitleShown(boolean z);

    public abstract void setIsThreadInfoShown(boolean z);

    public abstract void setThreadInfoTitle(@Nullable String str);

    public boolean getIsSubtitleShown() {
        return this.mIsSubtitleShown;
    }

    public boolean getIsThreadInfoShown() {
        return this.mIsThreadInfoShown;
    }

    @Nullable
    public String getThreadInfoTitle() {
        return this.mThreadInfoTitle;
    }

    public MessengerThreadInfoBinding(Object obj, View view, int i, SocialTabletFacepile socialTabletFacepile, OCLink oCLink, OCTextView oCTextView) {
        super(obj, view, i);
        this.facepile = socialTabletFacepile;
        this.threadInfoSubtitle = oCLink;
        this.threadInfoTitle = oCTextView;
    }

    @Deprecated
    public static MessengerThreadInfoBinding bind(@NonNull View view, @Nullable Object obj) {
        return (MessengerThreadInfoBinding) C3xa.bind(obj, view, R.layout.messenger_thread_info);
    }

    @NonNull
    @Deprecated
    public static MessengerThreadInfoBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (MessengerThreadInfoBinding) C3xa.A0B(layoutInflater, R.layout.messenger_thread_info, viewGroup, z, obj);
    }

    public static MessengerThreadInfoBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static MessengerThreadInfoBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static MessengerThreadInfoBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (MessengerThreadInfoBinding) C3xa.A0C(layoutInflater, obj, R.layout.messenger_thread_info);
    }

    @NonNull
    public static MessengerThreadInfoBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
