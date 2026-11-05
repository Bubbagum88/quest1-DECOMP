package com.oculus.panelapp.library.views.holders;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.library.databinding.LibraryAppTileBinding;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AppTileHolder extends LibraryViewHolder {
    LibraryAppTileBinding mBinding;

    public AppTileHolder(LibraryAppTileBinding libraryAppTileBinding) {
        super(libraryAppTileBinding.getRoot());
        this.mBinding = libraryAppTileBinding;
    }

    public LibraryAppTileBinding getBinding() {
        return this.mBinding;
    }
}
