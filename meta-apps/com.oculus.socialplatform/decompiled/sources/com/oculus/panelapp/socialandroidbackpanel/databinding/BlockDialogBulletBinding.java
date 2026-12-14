package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class BlockDialogBulletBinding extends C3xa {

    @Bindable
    public float mAlpha;

    public abstract void setAlpha(float f);

    public float getAlpha() {
        return this.mAlpha;
    }

    @Deprecated
    public static BlockDialogBulletBinding bind(@NonNull View view, @Nullable Object obj) {
        return (BlockDialogBulletBinding) C3xa.bind(obj, view, R.layout.block_dialog_bullet);
    }

    @NonNull
    @Deprecated
    public static BlockDialogBulletBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (BlockDialogBulletBinding) C3xa.A0B(layoutInflater, R.layout.block_dialog_bullet, viewGroup, z, obj);
    }

    public BlockDialogBulletBinding(Object obj, View view, int i) {
        super(obj, view, i);
    }

    public static BlockDialogBulletBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static BlockDialogBulletBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static BlockDialogBulletBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (BlockDialogBulletBinding) C3xa.A0C(layoutInflater, obj, R.layout.block_dialog_bullet);
    }

    @NonNull
    public static BlockDialogBulletBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
