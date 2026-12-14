package com.oculus.systemresource.ui.cpu;

import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCCheckbox;
import com.oculus.systemresource.R;
import com.oculus.systemresource.model.Grouping;
import com.oculus.systemresource.model.cpu.CpuProcessesContentViewModel;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CpuProcessesContentView extends ConstraintLayout {
    private static final String TAG = "CpuProcessesContentView";

    @Nullable
    private CpuProcessesContentAdapter mAdapter;

    @Nullable
    private CpuProcessesContentViewModel mViewModel;

    public CpuProcessesContentView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public void initialize(CpuProcessesContentViewModel cpuProcessesContentViewModel) {
        this.mViewModel = cpuProcessesContentViewModel;
        initializeUI();
    }

    public void destroy() {
        CpuProcessesContentAdapter cpuProcessesContentAdapter = this.mAdapter;
        if (cpuProcessesContentAdapter != null) {
            cpuProcessesContentAdapter.destroy();
            this.mAdapter = null;
        }
    }

    private void initializeUI() {
        if (this.mViewModel == null) {
            return;
        }
        final OCCheckbox oCCheckbox = (OCCheckbox) requireViewById(R.id.enable_display_cores);
        oCCheckbox.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.systemresource.ui.cpu.-$$Lambda$CpuProcessesContentView$z-c5TN7v01lo9Q7JrXaAhKJCtSQ
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                CpuProcessesContentView.this.lambda$initializeUI$0$CpuProcessesContentView(oCCheckbox, view);
            }
        });
        final OCCheckbox oCCheckbox2 = (OCCheckbox) requireViewById(R.id.enable_budget_group);
        oCCheckbox2.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.systemresource.ui.cpu.-$$Lambda$CpuProcessesContentView$cd5yXakMZzpDDEiZXcFjxmoFf_4
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                CpuProcessesContentView.this.lambda$initializeUI$1$CpuProcessesContentView(oCCheckbox2, view);
            }
        });
        final OCCheckbox oCCheckbox3 = (OCCheckbox) requireViewById(R.id.enable_display_threads);
        oCCheckbox3.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.systemresource.ui.cpu.-$$Lambda$CpuProcessesContentView$MzA4ghTjt6dyf-47t4AyQpbb7GU
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                CpuProcessesContentView.this.lambda$initializeUI$2$CpuProcessesContentView(oCCheckbox3, view);
            }
        });
        initializeProcessRecyclerView();
    }

    public /* synthetic */ void lambda$initializeUI$0$CpuProcessesContentView(OCCheckbox oCCheckbox, View view) {
        displayCores(oCCheckbox.isChecked());
    }

    public /* synthetic */ void lambda$initializeUI$1$CpuProcessesContentView(OCCheckbox oCCheckbox, View view) {
        setGrouping(oCCheckbox.isChecked());
    }

    public /* synthetic */ void lambda$initializeUI$2$CpuProcessesContentView(OCCheckbox oCCheckbox, View view) {
        displayThreads(oCCheckbox.isChecked());
    }

    private void displayCores(boolean z) {
        CpuProcessesContentViewModel cpuProcessesContentViewModel = this.mViewModel;
        if (cpuProcessesContentViewModel != null) {
            cpuProcessesContentViewModel.displayCores(z);
        }
    }

    private void setGrouping(boolean z) {
        CpuProcessesContentViewModel cpuProcessesContentViewModel = this.mViewModel;
        if (cpuProcessesContentViewModel != null) {
            cpuProcessesContentViewModel.setGrouping(z ? Grouping.Simple : Grouping.None);
        }
    }

    private void displayThreads(boolean z) {
        CpuProcessesContentViewModel cpuProcessesContentViewModel = this.mViewModel;
        if (cpuProcessesContentViewModel != null) {
            cpuProcessesContentViewModel.displayThreads(z);
        }
    }

    private void initializeProcessRecyclerView() {
        RecyclerView recyclerView = (RecyclerView) requireViewById(R.id.all_processes);
        this.mAdapter = new CpuProcessesContentAdapter(getContext(), recyclerView);
        recyclerView.setAdapter(this.mAdapter);
        recyclerView.setHasFixedSize$1385ff();
        getContext();
        recyclerView.setLayoutManager(new LinearLayoutManager());
        recyclerView.scrollToPosition$13462e();
    }

    public void updateUI() {
        CpuProcessesContentViewModel cpuProcessesContentViewModel;
        CpuProcessesContentAdapter cpuProcessesContentAdapter = this.mAdapter;
        if (cpuProcessesContentAdapter == null || (cpuProcessesContentViewModel = this.mViewModel) == null) {
            return;
        }
        cpuProcessesContentAdapter.setFromViewModel(cpuProcessesContentViewModel.getProcesses());
    }
}
