package com.oculus.panelapp.library.views.holders;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.library.databinding.LibraryGroupHeaderBinding;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GroupHeaderHolder extends LibraryViewHolder {
    LibraryGroupHeaderBinding mBinding;

    public GroupHeaderHolder(LibraryGroupHeaderBinding libraryGroupHeaderBinding) {
        super(libraryGroupHeaderBinding.getRoot());
        this.mBinding = libraryGroupHeaderBinding;
    }

    public LibraryGroupHeaderBinding getBinding() {
        return this.mBinding;
    }
}
