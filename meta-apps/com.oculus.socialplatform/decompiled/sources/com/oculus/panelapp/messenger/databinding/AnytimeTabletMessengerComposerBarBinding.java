package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.HorizontalScrollView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Barrier;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.messenger.views.ComposeText;
import com.oculus.panelapp.messenger.views.MessengerViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerComposerBarBinding extends C3xa {

    @NonNull
    public final OCButton audioInputButton;

    @NonNull
    public final OCSpinner audioInputLoadingSpinner;

    @NonNull
    public final HorizontalScrollView composeBarScrollView;

    @NonNull
    public final ConstraintLayout composeConstraintContainer;

    @NonNull
    public final ComposeText composeTextInput;

    @NonNull
    public final OCButton imageUploadButton;

    @Bindable
    public MessengerViewModel mMessengerViewModel;

    @NonNull
    public final OCRecyclerView quickReplies;

    @NonNull
    public final OCButton sendButton;

    @NonNull
    public final Barrier sendButtonBarrier;

    @NonNull
    public final OCSpinner sendButtonLoadingSpinner;

    public abstract void setMessengerViewModel(@Nullable MessengerViewModel messengerViewModel);

    @Nullable
    public MessengerViewModel getMessengerViewModel() {
        return this.mMessengerViewModel;
    }

    public AnytimeTabletMessengerComposerBarBinding(Object obj, View view, int i, OCButton oCButton, OCSpinner oCSpinner, HorizontalScrollView horizontalScrollView, ConstraintLayout constraintLayout, ComposeText composeText, OCButton oCButton2, OCRecyclerView oCRecyclerView, OCButton oCButton3, Barrier barrier, OCSpinner oCSpinner2) {
        super(obj, view, i);
        this.audioInputButton = oCButton;
        this.audioInputLoadingSpinner = oCSpinner;
        this.composeBarScrollView = horizontalScrollView;
        this.composeConstraintContainer = constraintLayout;
        this.composeTextInput = composeText;
        this.imageUploadButton = oCButton2;
        this.quickReplies = oCRecyclerView;
        this.sendButton = oCButton3;
        this.sendButtonBarrier = barrier;
        this.sendButtonLoadingSpinner = oCSpinner2;
    }

    @Deprecated
    public static AnytimeTabletMessengerComposerBarBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerComposerBarBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_composer_bar);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerComposerBarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerComposerBarBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_composer_bar, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerComposerBarBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerComposerBarBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerComposerBarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerComposerBarBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_composer_bar);
    }

    @NonNull
    public static AnytimeTabletMessengerComposerBarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
