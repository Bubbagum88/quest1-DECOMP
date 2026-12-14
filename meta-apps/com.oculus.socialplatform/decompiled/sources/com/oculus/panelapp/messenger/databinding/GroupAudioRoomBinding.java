package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messenger.views.AudioRoomViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class GroupAudioRoomBinding extends C3xa {

    @NonNull
    public final OCButton actionButton;

    @NonNull
    public final OCTextView emptyStateNotificationText;

    @NonNull
    public final OCTextView emptyStateText;

    @NonNull
    public final OCTextView emptyStateTextLine2;

    @NonNull
    public final OCButton groupHomeButton;

    @NonNull
    public final ImageView groupIcon;

    @NonNull
    public final OCSpinner loadingSpinner;

    @Bindable
    public AudioRoomViewModel mViewModel;

    @NonNull
    public final OCRecyclerView partyRosterList;

    @NonNull
    public final OCTextView rosterTitle;

    public abstract void setViewModel(@Nullable AudioRoomViewModel audioRoomViewModel);

    @Nullable
    public AudioRoomViewModel getViewModel() {
        return this.mViewModel;
    }

    public GroupAudioRoomBinding(Object obj, View view, int i, OCButton oCButton, OCTextView oCTextView, OCTextView oCTextView2, OCTextView oCTextView3, OCButton oCButton2, ImageView imageView, OCSpinner oCSpinner, OCRecyclerView oCRecyclerView, OCTextView oCTextView4) {
        super(obj, view, i);
        this.actionButton = oCButton;
        this.emptyStateNotificationText = oCTextView;
        this.emptyStateText = oCTextView2;
        this.emptyStateTextLine2 = oCTextView3;
        this.groupHomeButton = oCButton2;
        this.groupIcon = imageView;
        this.loadingSpinner = oCSpinner;
        this.partyRosterList = oCRecyclerView;
        this.rosterTitle = oCTextView4;
    }

    @Deprecated
    public static GroupAudioRoomBinding bind(@NonNull View view, @Nullable Object obj) {
        return (GroupAudioRoomBinding) C3xa.bind(obj, view, R.layout.group_audio_room);
    }

    @NonNull
    @Deprecated
    public static GroupAudioRoomBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (GroupAudioRoomBinding) C3xa.A0B(layoutInflater, R.layout.group_audio_room, viewGroup, z, obj);
    }

    public static GroupAudioRoomBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static GroupAudioRoomBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static GroupAudioRoomBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (GroupAudioRoomBinding) C3xa.A0C(layoutInflater, obj, R.layout.group_audio_room);
    }

    @NonNull
    public static GroupAudioRoomBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
