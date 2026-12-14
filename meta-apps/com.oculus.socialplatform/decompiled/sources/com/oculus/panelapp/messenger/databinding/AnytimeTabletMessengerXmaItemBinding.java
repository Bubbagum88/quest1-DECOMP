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
import com.oculus.panelapp.messenger.views.messagelist.XMABubbleViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerXmaItemBinding extends C3xa {

    @NonNull
    public final ImageView favicon;

    @NonNull
    public final ImageView faviconBackground;

    @Bindable
    public XMABubbleViewModel mXmaBubbleViewModel;

    @NonNull
    public final ConstraintLayout messageWithXma;

    @NonNull
    public final ImageView previewImage;

    @NonNull
    public final OCTextView subtitleText;

    @NonNull
    public final OCTextView titleText;

    @NonNull
    public final ConstraintLayout xmaItem;

    @NonNull
    public final OCTextView xmaMessageText;

    public abstract void setXmaBubbleViewModel(@Nullable XMABubbleViewModel xMABubbleViewModel);

    @Nullable
    public XMABubbleViewModel getXmaBubbleViewModel() {
        return this.mXmaBubbleViewModel;
    }

    public AnytimeTabletMessengerXmaItemBinding(Object obj, View view, int i, ImageView imageView, ImageView imageView2, ConstraintLayout constraintLayout, ImageView imageView3, OCTextView oCTextView, OCTextView oCTextView2, ConstraintLayout constraintLayout2, OCTextView oCTextView3) {
        super(obj, view, i);
        this.favicon = imageView;
        this.faviconBackground = imageView2;
        this.messageWithXma = constraintLayout;
        this.previewImage = imageView3;
        this.subtitleText = oCTextView;
        this.titleText = oCTextView2;
        this.xmaItem = constraintLayout2;
        this.xmaMessageText = oCTextView3;
    }

    @Deprecated
    public static AnytimeTabletMessengerXmaItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerXmaItemBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_xma_item);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerXmaItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerXmaItemBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_xma_item, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerXmaItemBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerXmaItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerXmaItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerXmaItemBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_xma_item);
    }

    @NonNull
    public static AnytimeTabletMessengerXmaItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
