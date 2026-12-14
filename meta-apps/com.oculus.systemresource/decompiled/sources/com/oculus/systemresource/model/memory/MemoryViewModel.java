package com.oculus.systemresource.model.memory;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemresource.model.ViewModelLifecycle;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MemoryViewModel extends ViewModelLifecycle {
    private final MemoryPressureViewModel mMemoryPressureViewModel = new MemoryPressureViewModel();
    private final MemoryProcessesContentViewModel mMemoryProcessesContentViewModel = new MemoryProcessesContentViewModel(this.mMemoryPressureViewModel);

    public MemoryPressureViewModel getMemoryPressureViewModel() {
        return this.mMemoryPressureViewModel;
    }

    public MemoryProcessesContentViewModel getMemoryProcessesContentViewModel() {
        return this.mMemoryProcessesContentViewModel;
    }

    @Override // com.oculus.systemresource.model.ViewModelLifecycle
    public void initialize(Context context) {
        this.mMemoryPressureViewModel.initialize(context);
        this.mMemoryProcessesContentViewModel.initialize(context);
    }

    @Override // com.oculus.systemresource.model.ViewModelLifecycle
    public void destroy() {
        this.mMemoryPressureViewModel.destroy();
        this.mMemoryProcessesContentViewModel.destroy();
    }

    @Override // com.oculus.systemresource.model.ViewModelLifecycle
    public void show() {
        this.mMemoryPressureViewModel.show();
        this.mMemoryProcessesContentViewModel.show();
    }

    @Override // com.oculus.systemresource.model.ViewModelLifecycle
    public void hide() {
        this.mMemoryPressureViewModel.hide();
        this.mMemoryProcessesContentViewModel.hide();
    }
}
