package com.oculus.panelapp.virtualobjects;

import android.content.Context;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.MutableLiveData;
import androidx.lifecycle.ViewModel;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: MirrorViewModel.kt */
@Metadata
/* loaded from: classes2.dex */
public final class MirrorViewModel extends ViewModel {

    @NotNull
    private final MutableLiveData<String> _actionButtonText;

    @NotNull
    private final LiveData<String> actionButtonText;

    public MirrorViewModel(@NotNull Context context) {
        Intrinsics.checkNotNullParameter(context, "context");
        this._actionButtonText = new MutableLiveData<>("Edit Avatar");
        this.actionButtonText = this._actionButtonText;
    }

    @NotNull
    public final LiveData<String> getActionButtonText() {
        return this.actionButtonText;
    }
}
