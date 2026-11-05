package com.oculus.panelapp.library.views.holders;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.library.databinding.LibraryNullStateBinding;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NullStateHolder extends LibraryViewHolder {
    LibraryNullStateBinding mBinding;

    public NullStateHolder(LibraryNullStateBinding libraryNullStateBinding) {
        super(libraryNullStateBinding.getRoot());
        this.mBinding = libraryNullStateBinding;
    }

    public LibraryNullStateBinding getBinding() {
        return this.mBinding;
    }
}
