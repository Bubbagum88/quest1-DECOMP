package com.oculus.tablet.databinding;

import android.graphics.drawable.Drawable;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.SeekBar;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class OsigSeekbarBinding extends C3xa {

    @NonNull
    public final ImageView iconImage;

    @Bindable
    public Drawable mIcon;

    @Bindable
    public int mProgress;

    @Bindable
    public Drawable mProgressDrawable;

    @NonNull
    public final SeekBar seekbar;

    @NonNull
    public final ConstraintLayout wrapper;

    public abstract void setIcon(@Nullable Drawable drawable);

    public abstract void setProgress(int i);

    public abstract void setProgressDrawable(@Nullable Drawable drawable);

    @Nullable
    public Drawable getIcon() {
        return this.mIcon;
    }

    public int getProgress() {
        return this.mProgress;
    }

    @Nullable
    public Drawable getProgressDrawable() {
        return this.mProgressDrawable;
    }

    public OsigSeekbarBinding(Object obj, View view, int i, ImageView imageView, SeekBar seekBar, ConstraintLayout constraintLayout) {
        super(obj, view, i);
        this.iconImage = imageView;
        this.seekbar = seekBar;
        this.wrapper = constraintLayout;
    }

    @Deprecated
    public static OsigSeekbarBinding bind(@NonNull View view, @Nullable Object obj) {
        return (OsigSeekbarBinding) C3xa.bind(obj, view, R.layout.osig_seekbar);
    }

    @NonNull
    @Deprecated
    public static OsigSeekbarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (OsigSeekbarBinding) C3xa.A0B(layoutInflater, R.layout.osig_seekbar, viewGroup, z, obj);
    }

    public static OsigSeekbarBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static OsigSeekbarBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static OsigSeekbarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (OsigSeekbarBinding) C3xa.A0C(layoutInflater, obj, R.layout.osig_seekbar);
    }

    @NonNull
    public static OsigSeekbarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
