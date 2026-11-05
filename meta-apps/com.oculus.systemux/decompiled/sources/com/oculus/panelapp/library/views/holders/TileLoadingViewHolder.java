package com.oculus.panelapp.library.views.holders;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.library.databinding.LibraryAppTileLoadingBinding;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class TileLoadingViewHolder extends LibraryViewHolder {
    LibraryAppTileLoadingBinding mBinding;

    public TileLoadingViewHolder(LibraryAppTileLoadingBinding libraryAppTileLoadingBinding) {
        super(libraryAppTileLoadingBinding.getRoot());
        this.mBinding = libraryAppTileLoadingBinding;
    }
}
