package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Group;
import androidx.databinding.Bindable;
import com.oculus.common.socialtablet.facepile.SocialTabletFacepile;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messenger.views.ThreadViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerThreadItemBinding extends C3xa {

    @NonNull
    public final MessengerThreadListActiveCallIndicatorBinding activeCallIndicator;

    @NonNull
    public final Group currentThreadInfo;

    @NonNull
    public final ImageView encryptionTypeIndicatorIcon;

    @NonNull
    public final OCTextView encryptionTypeIndicatorSeparator;

    @Bindable
    public ThreadViewModel mThreadViewModel;

    @NonNull
    public final SocialTabletFacepile threadFacepile;

    @NonNull
    public final ConstraintLayout threadItem;

    @NonNull
    public final OCTextView threadSnippet;

    @NonNull
    public final OCTextView threadTitle;

    @NonNull
    public final ImageView unreadIndicator;

    public abstract void setThreadViewModel(@Nullable ThreadViewModel threadViewModel);

    @Nullable
    public ThreadViewModel getThreadViewModel() {
        return this.mThreadViewModel;
    }

    public AnytimeTabletMessengerThreadItemBinding(Object obj, View view, int i, MessengerThreadListActiveCallIndicatorBinding messengerThreadListActiveCallIndicatorBinding, Group group, ImageView imageView, OCTextView oCTextView, SocialTabletFacepile socialTabletFacepile, ConstraintLayout constraintLayout, OCTextView oCTextView2, OCTextView oCTextView3, ImageView imageView2) {
        super(obj, view, i);
        this.activeCallIndicator = messengerThreadListActiveCallIndicatorBinding;
        setContainedBinding(messengerThreadListActiveCallIndicatorBinding);
        this.currentThreadInfo = group;
        this.encryptionTypeIndicatorIcon = imageView;
        this.encryptionTypeIndicatorSeparator = oCTextView;
        this.threadFacepile = socialTabletFacepile;
        this.threadItem = constraintLayout;
        this.threadSnippet = oCTextView2;
        this.threadTitle = oCTextView3;
        this.unreadIndicator = imageView2;
    }

    @Deprecated
    public static AnytimeTabletMessengerThreadItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerThreadItemBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_thread_item);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerThreadItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerThreadItemBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_thread_item, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerThreadItemBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerThreadItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerThreadItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerThreadItemBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_thread_item);
    }

    @NonNull
    public static AnytimeTabletMessengerThreadItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
