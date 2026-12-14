package com.oculus.systemresource.ui.memory;

import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemresource.R;
import com.oculus.systemresource.model.memory.MemoryViewModel;
import com.oculus.systemresource.utils.UpdateJob;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MemorySummaryView extends ConstraintLayout {
    private static final String TAG = "MemorySummaryView";

    @Nullable
    private MemoryPressureView mMemoryPressureView;

    @Nullable
    private MemoryProcessesContentView mProcessesContentView;
    private final MemoryUpdateRunnable mUpdateRunnable;

    @Nullable
    private MemoryViewModel mViewModel;

    public MemorySummaryView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mUpdateRunnable = new MemoryUpdateRunnable();
        BLog.i(TAG, "MemorySummaryView created");
    }

    public void initialize(MemoryViewModel memoryViewModel) {
        this.mViewModel = memoryViewModel;
        initializeUI();
        this.mMemoryPressureView = (MemoryPressureView) requireViewById(R.id.memory_pressure);
        this.mMemoryPressureView.initialize(this.mViewModel.getMemoryPressureViewModel());
        this.mProcessesContentView = (MemoryProcessesContentView) requireViewById(R.id.processes_content);
        this.mProcessesContentView.initialize(this.mViewModel.getMemoryProcessesContentViewModel());
    }

    public void destroy() {
        this.mUpdateRunnable.stopJob();
        MemoryPressureView memoryPressureView = this.mMemoryPressureView;
        if (memoryPressureView != null) {
            memoryPressureView.destroy();
            this.mMemoryPressureView = null;
        }
        MemoryProcessesContentView memoryProcessesContentView = this.mProcessesContentView;
        if (memoryProcessesContentView != null) {
            memoryProcessesContentView.destroy();
            this.mProcessesContentView = null;
        }
    }

    @Override // android.view.View
    public void onVisibilityChanged(View view, int i) {
        super.onVisibilityChanged(view, i);
        if (view == this) {
            BLog.d(TAG, "View visibility changed to %s", Integer.valueOf(i));
            if (i == 0) {
                this.mUpdateRunnable.startJob();
            } else if (i == 8) {
                this.mUpdateRunnable.stopJob();
            }
        }
    }

    private void initializeUI() {
        this.mUpdateRunnable.startJob();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateUI() {
        MemoryPressureView memoryPressureView = this.mMemoryPressureView;
        if (memoryPressureView != null) {
            memoryPressureView.updateUI();
        }
        MemoryProcessesContentView memoryProcessesContentView = this.mProcessesContentView;
        if (memoryProcessesContentView != null) {
            memoryProcessesContentView.updateUI();
        }
    }

    private class MemoryUpdateRunnable extends UpdateJob {
        public MemoryUpdateRunnable() {
            super(MemorySummaryView.TAG);
        }

        @Override // com.oculus.systemresource.utils.UpdateJob
        public void onRun() {
            if (MemorySummaryView.this.mViewModel == null || !MemorySummaryView.this.mViewModel.isUiFrozen()) {
                MemorySummaryView.this.updateUI();
            }
        }
    }
}
