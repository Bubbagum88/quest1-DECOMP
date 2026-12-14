package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class GroupViewHeaderBinding extends C3xa {

    @NonNull
    public final OCTextView placeholderHeader;

    public GroupViewHeaderBinding(Object obj, View view, int i, OCTextView oCTextView) {
        super(obj, view, i);
        this.placeholderHeader = oCTextView;
    }

    @Deprecated
    public static GroupViewHeaderBinding bind(@NonNull View view, @Nullable Object obj) {
        return (GroupViewHeaderBinding) C3xa.bind(obj, view, R.layout.group_view_header);
    }

    @NonNull
    @Deprecated
    public static GroupViewHeaderBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (GroupViewHeaderBinding) C3xa.A0B(layoutInflater, R.layout.group_view_header, viewGroup, z, obj);
    }

    public static GroupViewHeaderBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static GroupViewHeaderBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static GroupViewHeaderBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (GroupViewHeaderBinding) C3xa.A0C(layoutInflater, obj, R.layout.group_view_header);
    }

    @NonNull
    public static GroupViewHeaderBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
