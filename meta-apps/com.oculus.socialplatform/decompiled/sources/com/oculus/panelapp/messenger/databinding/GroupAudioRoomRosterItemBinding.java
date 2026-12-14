package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.panelapp.messenger.views.AudioRoomViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class GroupAudioRoomRosterItemBinding extends C3xa {

    @Bindable
    public AudioRoomViewModel mViewModel;

    @NonNull
    public final OCProfilePhoto profileIcon;

    @NonNull
    public final ConstraintLayout profileListItem;

    public abstract void setViewModel(@Nullable AudioRoomViewModel audioRoomViewModel);

    @Nullable
    public AudioRoomViewModel getViewModel() {
        return this.mViewModel;
    }

    public GroupAudioRoomRosterItemBinding(Object obj, View view, int i, OCProfilePhoto oCProfilePhoto, ConstraintLayout constraintLayout) {
        super(obj, view, i);
        this.profileIcon = oCProfilePhoto;
        this.profileListItem = constraintLayout;
    }

    @Deprecated
    public static GroupAudioRoomRosterItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (GroupAudioRoomRosterItemBinding) C3xa.bind(obj, view, R.layout.group_audio_room_roster_item);
    }

    @NonNull
    @Deprecated
    public static GroupAudioRoomRosterItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (GroupAudioRoomRosterItemBinding) C3xa.A0B(layoutInflater, R.layout.group_audio_room_roster_item, viewGroup, z, obj);
    }

    public static GroupAudioRoomRosterItemBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static GroupAudioRoomRosterItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static GroupAudioRoomRosterItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (GroupAudioRoomRosterItemBinding) C3xa.A0C(layoutInflater, obj, R.layout.group_audio_room_roster_item);
    }

    @NonNull
    public static GroupAudioRoomRosterItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
