package com.oculus.systemresource.ui.cpu;

import android.content.Context;
import android.util.AttributeSet;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCTextView;
import com.oculus.systemresource.R;
import com.oculus.systemresource.model.cpu.CpuProcessViewModel;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CpuProcessView extends ConstraintLayout {
    private CpuProcessViewModel mViewModel;

    public void destroy() {
    }

    public CpuProcessView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public void initialize(CpuProcessViewModel cpuProcessViewModel) {
        this.mViewModel = cpuProcessViewModel;
        ((OCTextView) requireViewById(R.id.name)).setText(this.mViewModel.getDisplayName());
        ((OCTextView) requireViewById(R.id.cpu_usage)).setText(this.mViewModel.getFormattedCpuUsage());
    }
}
