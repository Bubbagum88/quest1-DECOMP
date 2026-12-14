package com.oculus.systemresource.model;

import android.content.Context;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemresource.model.cpu.CpuViewModel;
import com.oculus.systemresource.model.memory.MemoryViewModel;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SystemResourceViewModel extends ViewModelLifecycle {
    private static final String TAG = "SystemResourceViewModel";
    private final MemoryViewModel mMemoryViewModel = new MemoryViewModel();
    private final CpuViewModel mCpuViewModel = new CpuViewModel();
    private Section mCurrentSection = Section.Initializing;
    private final InitializingSection mInitializingSection = new InitializingSection();

    @Override // com.oculus.systemresource.model.ViewModelLifecycle
    public void hide() {
    }

    @Override // com.oculus.systemresource.model.ViewModelLifecycle
    public void show() {
    }

    static class InitializingSection extends ViewModelLifecycle {
        @Override // com.oculus.systemresource.model.ViewModelLifecycle
        public void destroy() {
        }

        @Override // com.oculus.systemresource.model.ViewModelLifecycle
        public void hide() {
        }

        @Override // com.oculus.systemresource.model.ViewModelLifecycle
        public void initialize(Context context) {
        }

        @Override // com.oculus.systemresource.model.ViewModelLifecycle
        public void show() {
        }

        InitializingSection() {
        }
    }

    @Override // com.oculus.systemresource.model.ViewModelLifecycle
    public void initialize(Context context) {
        this.mMemoryViewModel.initialize(context);
        this.mCpuViewModel.initialize(context);
    }

    @Override // com.oculus.systemresource.model.ViewModelLifecycle
    public void destroy() {
        BLog.d(TAG, "Destroy");
        this.mMemoryViewModel.destroy();
        this.mCpuViewModel.destroy();
    }

    @Override // com.oculus.systemresource.model.ViewModelLifecycle
    public void setUiFrozen(boolean z) {
        super.setUiFrozen(z);
        this.mMemoryViewModel.setUiFrozen(z);
        this.mCpuViewModel.setUiFrozen(z);
    }

    public MemoryViewModel getMemoryViewModel() {
        return this.mMemoryViewModel;
    }

    public CpuViewModel getCpuViewModel() {
        return this.mCpuViewModel;
    }

    public void onShowSection(Section section) {
        Section section2 = this.mCurrentSection;
        if (section2 != section) {
            BLog.d(TAG, "Hide section %s", section2);
            getViewModel(this.mCurrentSection).hide();
            this.mCurrentSection = section;
            BLog.d(TAG, "Show section %s", this.mCurrentSection);
            getViewModel(this.mCurrentSection).show();
        }
    }

    public Section getCurrentSection() {
        return this.mCurrentSection;
    }

    /* renamed from: com.oculus.systemresource.model.SystemResourceViewModel$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$systemresource$model$Section = new int[Section.values().length];

        static {
            try {
                $SwitchMap$com$oculus$systemresource$model$Section[Section.Initializing.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$systemresource$model$Section[Section.UnitTests.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$systemresource$model$Section[Section.Memory.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$systemresource$model$Section[Section.CPU.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    private ViewModelLifecycle getViewModel(Section section) {
        int i = AnonymousClass1.$SwitchMap$com$oculus$systemresource$model$Section[section.ordinal()];
        if (i == 3) {
            return this.mMemoryViewModel;
        }
        if (i != 4) {
            return this.mInitializingSection;
        }
        return this.mCpuViewModel;
    }
}
