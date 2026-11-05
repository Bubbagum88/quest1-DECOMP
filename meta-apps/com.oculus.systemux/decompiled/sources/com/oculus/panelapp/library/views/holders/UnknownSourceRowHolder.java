package com.oculus.panelapp.library.views.holders;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.library.databinding.LibraryUnknownSourceRowBinding;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class UnknownSourceRowHolder extends LibraryViewHolder {
    LibraryUnknownSourceRowBinding mBinding;

    public UnknownSourceRowHolder(LibraryUnknownSourceRowBinding libraryUnknownSourceRowBinding) {
        super(libraryUnknownSourceRowBinding.getRoot());
        this.mBinding = libraryUnknownSourceRowBinding;
    }

    public LibraryUnknownSourceRowBinding getBinding() {
        return this.mBinding;
    }
}
