package com.oculus.systemresource.ui.memory;

import android.content.Context;
import android.util.AttributeSet;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCCheckbox;
import com.oculus.ocui.OCTextView;
import com.oculus.systemresource.R;
import com.oculus.systemresource.model.memory.MemoryProcessesContentViewModel;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MemoryProcessesContentView extends ConstraintLayout {
    private static final String TAG = "MemoryProcessesContentView";
    private MemoryProcessesContentAdapter mAdapter;
    private MemoryProcessesContentViewModel mViewModel;

    public MemoryProcessesContentView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public void initialize(MemoryProcessesContentViewModel memoryProcessesContentViewModel) {
        this.mViewModel = memoryProcessesContentViewModel;
        initializeUI();
    }

    public void destroy() {
        MemoryProcessesContentAdapter memoryProcessesContentAdapter = this.mAdapter;
        if (memoryProcessesContentAdapter != null) {
            memoryProcessesContentAdapter.destroy();
            this.mAdapter = null;
        }
    }

    private void initializeUI() {
        initializeProcessRecyclerView();
    }

    private void initializeProcessRecyclerView() {
        RecyclerView recyclerView = (RecyclerView) requireViewById(R.id.all_processes);
        this.mAdapter = new MemoryProcessesContentAdapter(getContext(), recyclerView);
        recyclerView.setAdapter(this.mAdapter);
        recyclerView.setHasFixedSize$1385ff();
        getContext();
        recyclerView.setLayoutManager(new LinearLayoutManager());
        recyclerView.scrollToPosition$13462e();
    }

    public void updateUI() {
        updateListOfProcesses();
    }

    private void updateListOfProcesses() {
        boolean isChecked = ((OCCheckbox) requireViewById(R.id.enable_budget_group)).isChecked();
        this.mViewModel.groupByBudget(isChecked);
        OCTextView oCTextView = (OCTextView) requireViewById(R.id.memory_budget_warning);
        if (isChecked && !this.mViewModel.areBudgetsValid()) {
            oCTextView.setVisibility(0);
        } else {
            oCTextView.setVisibility(8);
        }
        MemoryProcessesContentAdapter memoryProcessesContentAdapter = this.mAdapter;
        if (memoryProcessesContentAdapter != null) {
            memoryProcessesContentAdapter.setFromViewModel(this.mViewModel.getProcesses());
        }
    }
}
