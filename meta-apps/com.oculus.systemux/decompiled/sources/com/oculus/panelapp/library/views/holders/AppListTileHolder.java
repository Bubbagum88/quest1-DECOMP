package com.oculus.panelapp.library.views.holders;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.library.databinding.LibraryAppListTileBinding;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AppListTileHolder extends LibraryViewHolder {
    LibraryAppListTileBinding mBinding;

    public AppListTileHolder(LibraryAppListTileBinding libraryAppListTileBinding) {
        super(libraryAppListTileBinding.getRoot());
        this.mBinding = libraryAppListTileBinding;
    }

    public LibraryAppListTileBinding getBinding() {
        return this.mBinding;
    }
}
