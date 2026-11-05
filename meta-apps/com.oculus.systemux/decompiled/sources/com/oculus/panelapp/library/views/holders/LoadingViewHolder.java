package com.oculus.panelapp.library.views.holders;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.library.databinding.LibraryLoadingBinding;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LoadingViewHolder extends LibraryViewHolder {
    LibraryLoadingBinding mBinding;

    public LoadingViewHolder(LibraryLoadingBinding libraryLoadingBinding) {
        super(libraryLoadingBinding.getRoot());
        this.mBinding = libraryLoadingBinding;
    }
}
