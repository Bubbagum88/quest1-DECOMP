package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Group;
import androidx.constraintlayout.widget.Guideline;
import com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationView;
import com.oculus.ocui.OCTileButton;
import com.oculus.panelapp.messenger.views.AudioRoom;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class GroupViewBinding extends C3xa {

    @NonNull
    public final OCTileButton addDestinationButton;

    @NonNull
    public final AudioRoom audioRoom;

    @NonNull
    public final Guideline destinationGuideline;

    @NonNull
    public final SuggestedDestinationView groupDestinationsView;

    @NonNull
    public final Group groupPlacesBody;

    public GroupViewBinding(Object obj, View view, int i, OCTileButton oCTileButton, AudioRoom audioRoom, Guideline guideline, SuggestedDestinationView suggestedDestinationView, Group group) {
        super(obj, view, i);
        this.addDestinationButton = oCTileButton;
        this.audioRoom = audioRoom;
        this.destinationGuideline = guideline;
        this.groupDestinationsView = suggestedDestinationView;
        this.groupPlacesBody = group;
    }

    @Deprecated
    public static GroupViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (GroupViewBinding) C3xa.bind(obj, view, R.layout.group_view);
    }

    @NonNull
    @Deprecated
    public static GroupViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (GroupViewBinding) C3xa.A0B(layoutInflater, R.layout.group_view, viewGroup, z, obj);
    }

    public static GroupViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static GroupViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static GroupViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (GroupViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.group_view);
    }

    @NonNull
    public static GroupViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
