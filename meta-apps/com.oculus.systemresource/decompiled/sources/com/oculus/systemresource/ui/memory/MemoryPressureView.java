package com.oculus.systemresource.ui.memory;

import android.content.Context;
import android.os.Process;
import android.util.AttributeSet;
import android.util.TypedValue;
import android.view.View;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.memorytester.AllocationEngine;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCCheckbox;
import com.oculus.ocui.OCTextView;
import com.oculus.systemresource.R;
import com.oculus.systemresource.model.cpu.CpuProcessViewModel;
import com.oculus.systemresource.model.memory.MemoryPressureViewModel;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MemoryPressureView extends ConstraintLayout {
    private static final String TAG = "MemoryPressureView";
    private MemoryPressureViewModel mViewModel;

    public void destroy() {
    }

    public MemoryPressureView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        BLog.i(TAG, "MemoryPressureView created");
    }

    public void initialize(MemoryPressureViewModel memoryPressureViewModel) {
        this.mViewModel = memoryPressureViewModel;
        initializeUI();
    }

    private void initializeUI() {
        final OCCheckbox oCCheckbox = (OCCheckbox) requireViewById(R.id.enable_memory_pressure);
        oCCheckbox.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.systemresource.ui.memory.MemoryPressureView.1
            @Override // android.view.View.OnClickListener
            public void onClick(View view) {
                MemoryPressureView.this.mViewModel.enableMemoryPressure(oCCheckbox.isChecked());
            }
        });
        ((OCButton) requireViewById(R.id.close_app)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.systemresource.ui.memory.MemoryPressureView.2
            @Override // android.view.View.OnClickListener
            public void onClick(View view) {
                Process.killProcess(Process.myPid());
            }
        });
    }

    public void updateUI() {
        updateCanEnableMemoryPressure();
        updateCurrentMemoryPressure();
        updateMemoryPressureState();
    }

    private void updateCanEnableMemoryPressure() {
        OCTextView oCTextView = (OCTextView) requireViewById(R.id.cant_enable_memory_pressure);
        OCButton oCButton = (OCButton) requireViewById(R.id.close_app);
        int i = this.mViewModel.canEnableMemoryPressure() ? 8 : 0;
        oCTextView.setVisibility(i);
        oCButton.setVisibility(i);
    }

    private void updateCurrentMemoryPressure() {
        OCTextView oCTextView = (OCTextView) requireViewById(R.id.current_memory_pressure);
        float memoryPressure = this.mViewModel.getMemoryPressure();
        oCTextView.setText(memoryPressure < MemoryProcessView.INVISIBLE_ALPHA ? CpuProcessViewModel.UNKNOWN : String.format("%s%%", Integer.valueOf((int) (memoryPressure * 100.0f))));
    }

    private void updateMemoryPressureState() {
        String str;
        OCTextView oCTextView = (OCTextView) requireViewById(R.id.memory_pressure_state);
        if (((OCCheckbox) requireViewById(R.id.enable_memory_pressure)).isChecked()) {
            oCTextView.setVisibility(0);
            int i = AnonymousClass3.$SwitchMap$com$oculus$memorytester$AllocationEngine$PressureState[this.mViewModel.getPressureState().ordinal()];
            int i2 = R.attr.ocWarning;
            if (i == 2) {
                str = "Pressure State is TOO LOW";
            } else if (i == 3) {
                i2 = R.attr.ocPositive;
                str = "Pressure State is IN RANGE";
            } else if (i != 4) {
                str = i != 5 ? "Unknown Pressure State" : "Pressure State is OUT OF RANGE - Device is asleep or persist.ovr.system_resource.psi_max_latency is too low";
                i2 = R.attr.ocNegative;
            } else {
                str = "Pressure State is TOO HIGH";
            }
            oCTextView.setText(str);
            TypedValue typedValue = new TypedValue();
            getContext().getTheme().resolveAttribute(i2, typedValue, true);
            oCTextView.setTextColor(typedValue.data);
            return;
        }
        oCTextView.setVisibility(8);
    }

    /* renamed from: com.oculus.systemresource.ui.memory.MemoryPressureView$3, reason: invalid class name */
    static /* synthetic */ class AnonymousClass3 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$memorytester$AllocationEngine$PressureState = new int[AllocationEngine.PressureState.values().length];

        static {
            try {
                $SwitchMap$com$oculus$memorytester$AllocationEngine$PressureState[AllocationEngine.PressureState.Unknown.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$memorytester$AllocationEngine$PressureState[AllocationEngine.PressureState.TooLow.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$memorytester$AllocationEngine$PressureState[AllocationEngine.PressureState.InRange.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$memorytester$AllocationEngine$PressureState[AllocationEngine.PressureState.TooHigh.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$memorytester$AllocationEngine$PressureState[AllocationEngine.PressureState.OutOfRange.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
        }
    }
}
