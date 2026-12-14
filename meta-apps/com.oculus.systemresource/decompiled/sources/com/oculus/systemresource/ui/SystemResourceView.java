package com.oculus.systemresource.ui;

import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCCheckbox;
import com.oculus.systemresource.R;
import com.oculus.systemresource.SystemResourcePanelApp;
import com.oculus.systemresource.model.Section;
import com.oculus.systemresource.model.SystemResourceViewModel;
import com.oculus.systemresource.ui.cpu.CpuSummaryView;
import com.oculus.systemresource.ui.memory.MemorySummaryView;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SystemResourceView extends ConstraintLayout {
    public static Section InitialSection = Section.Memory;
    private static final String TAG = "SystemResourceView";

    @Nullable
    private SystemResourceViewModel mViewModel;

    public SystemResourceView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        BLog.i(TAG, "Created");
    }

    public void initialize(SystemResourcePanelApp systemResourcePanelApp, SystemResourceViewModel systemResourceViewModel) {
        this.mViewModel = systemResourceViewModel;
        this.mViewModel.initialize(getContext());
        initializeViews();
        initializeSections(systemResourcePanelApp);
    }

    private void initializeViews() {
        if (this.mViewModel == null) {
            return;
        }
        ((MemorySummaryView) requireViewById(R.id.memory_section)).initialize(this.mViewModel.getMemoryViewModel());
        ((CpuSummaryView) requireViewById(R.id.cpu_section)).initialize(this.mViewModel.getCpuViewModel());
    }

    private void initializeSections(final SystemResourcePanelApp systemResourcePanelApp) {
        ((OCButton) requireViewById(R.id.memory_button)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.systemresource.ui.SystemResourceView.1
            @Override // android.view.View.OnClickListener
            public void onClick(View view) {
                SystemResourceView.this.setSectionsVisibility(Section.Memory);
            }
        });
        ((OCButton) requireViewById(R.id.cpu_button)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.systemresource.ui.SystemResourceView.2
            @Override // android.view.View.OnClickListener
            public void onClick(View view) {
                SystemResourceView.this.setSectionsVisibility(Section.CPU);
            }
        });
        final OCCheckbox oCCheckbox = (OCCheckbox) requireViewById(R.id.freeze_refresh);
        oCCheckbox.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.systemresource.ui.SystemResourceView.3
            @Override // android.view.View.OnClickListener
            public void onClick(View view) {
                if (SystemResourceView.this.mViewModel != null) {
                    SystemResourceView.this.mViewModel.setUiFrozen(oCCheckbox.isChecked());
                }
            }
        });
        ((OCButton) requireViewById(R.id.quit)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.systemresource.ui.SystemResourceView.4
            @Override // android.view.View.OnClickListener
            public void onClick(View view) {
                systemResourcePanelApp.quit();
            }
        });
        setSectionsVisibility(Section.Initializing);
        setSectionsVisibility(InitialSection);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setSectionsVisibility(Section section) {
        setSectionVisibility(R.id.memory_section, section == Section.Memory);
        setSectionVisibility(R.id.cpu_section, section == Section.CPU);
        SystemResourceViewModel systemResourceViewModel = this.mViewModel;
        if (systemResourceViewModel != null) {
            systemResourceViewModel.onShowSection(section);
        }
    }

    private void setSectionVisibility(int i, boolean z) {
        requireViewById(i).setVisibility(z ? 0 : 8);
    }

    public void destroy() {
        ((MemorySummaryView) requireViewById(R.id.memory_section)).destroy();
        ((CpuSummaryView) requireViewById(R.id.cpu_section)).destroy();
        SystemResourceViewModel systemResourceViewModel = this.mViewModel;
        if (systemResourceViewModel != null) {
            systemResourceViewModel.destroy();
        }
        BLog.i(TAG, "Destroyed");
    }

    public void setContentVisibility(int i) {
        setVisibility(i);
        requireViewById(R.id.title).setVisibility(i);
        requireViewById(R.id.memory_pressure_section).setVisibility(i);
        requireViewById(R.id.processes_content_section).setVisibility(i);
    }
}
