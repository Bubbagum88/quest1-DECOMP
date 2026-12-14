package com.oculus.systemresource.ui.cpu;

import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCTextView;
import com.oculus.systemresource.R;
import com.oculus.systemresource.model.cpu.CpuViewModel;
import com.oculus.systemresource.utils.UpdateJob;
import com.oculus.systemresource.utils.Util;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CpuSummaryView extends ConstraintLayout {
    private static final String TAG = "CpuSummaryView";

    @Nullable
    private CpuProcessesContentView mProcessesContentView;
    private final CpuUpdateRunnable mUpdateRunnable;

    @Nullable
    private CpuViewModel mViewModel;

    public CpuSummaryView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mUpdateRunnable = new CpuUpdateRunnable();
        BLog.i(TAG, "CpuSummaryView created");
    }

    public void initialize(CpuViewModel cpuViewModel) {
        this.mViewModel = cpuViewModel;
        initializeUI();
        this.mProcessesContentView = (CpuProcessesContentView) requireViewById(R.id.processes_content);
        this.mProcessesContentView.initialize(this.mViewModel.getProcessesContentViewModel());
    }

    public void destroy() {
        this.mUpdateRunnable.stopJob();
        CpuProcessesContentView cpuProcessesContentView = this.mProcessesContentView;
        if (cpuProcessesContentView != null) {
            cpuProcessesContentView.destroy();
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
        CpuViewModel cpuViewModel = this.mViewModel;
        if (cpuViewModel == null) {
            return;
        }
        requireViewById(R.id.cpu_warning).setVisibility(cpuViewModel.fetchCpuData() ? 8 : 0);
        int cpuCount = this.mViewModel.getCpuCount();
        StringBuilder sb = new StringBuilder();
        for (int i = 0; i < cpuCount; i++) {
            sb.append(String.format("CPU%s: %4s/%4s  ", Integer.valueOf(i), Integer.valueOf(this.mViewModel.getCpuCredit(i)), Integer.valueOf(this.mViewModel.getCurrentLevelCpuCredit(i))));
            if (i % 4 == 3) {
                sb.append("\n");
            }
        }
        ((OCTextView) requireViewById(R.id.cpu_utilization)).setText(sb);
        sb.setLength(0);
        Util.appendCpuInfos(sb, Util.AppendCpuInfoFlag.WithComparisonCredit, this.mViewModel.getCurrentLevelDomainInfos(Util.GetCpuInfoFlag.FullDisplay));
        ((OCTextView) requireViewById(R.id.cpu_group_utilization)).setText(sb);
        sb.setLength(0);
        Util.appendCpuInfos(sb, Util.AppendCpuInfoFlag.WithComparisonCredit, this.mViewModel.getCurrentLevelVersusMaxDomainInfos(Util.GetCpuInfoFlag.MaxComparisonDisplay));
        ((OCTextView) requireViewById(R.id.cpu_level_versus_max)).setText(sb);
        CpuProcessesContentView cpuProcessesContentView = this.mProcessesContentView;
        if (cpuProcessesContentView != null) {
            cpuProcessesContentView.updateUI();
        }
    }

    private class CpuUpdateRunnable extends UpdateJob {
        public CpuUpdateRunnable() {
            super(CpuSummaryView.TAG);
        }

        @Override // com.oculus.systemresource.utils.UpdateJob
        public void onRun() {
            if (CpuSummaryView.this.mViewModel == null || !CpuSummaryView.this.mViewModel.isUiFrozen()) {
                CpuSummaryView.this.updateUI();
            }
        }
    }
}
