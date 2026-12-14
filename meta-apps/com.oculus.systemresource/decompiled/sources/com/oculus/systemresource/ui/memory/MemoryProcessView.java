package com.oculus.systemresource.ui.memory;

import android.content.Context;
import android.util.AttributeSet;
import android.util.TypedValue;
import android.view.MotionEvent;
import android.view.View;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.systemresource.R;
import com.oculus.systemresource.model.memory.MemoryProcessViewModel;
import com.oculus.systemresource.utils.Util;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MemoryProcessView extends ConstraintLayout {
    public static final float INVISIBLE_ALPHA = 0.0f;
    public static final float VISIBLE_ALPHA = 1.0f;

    @Nullable
    private OCButton mGcButton;
    private final HoverListener mHoverListener;
    private boolean mIsPinned;

    @Nullable
    private OCButton mKillButton;

    @Nullable
    private OCButton mPinButton;

    @Nullable
    private OCButton mRefreshButton;
    private MemoryProcessViewModel mViewModel;

    public void destroy() {
    }

    public MemoryProcessView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mHoverListener = new HoverListener();
    }

    public void initialize(MemoryProcessViewModel memoryProcessViewModel) {
        this.mViewModel = memoryProcessViewModel;
        this.mIsPinned = this.mViewModel.isProcessPinned();
        ((OCTextView) requireViewById(R.id.name)).setText(this.mViewModel.getDisplayName());
        ((OCTextView) requireViewById(R.id.size)).setText(getMemoryUsage(this.mViewModel));
        OCTextView oCTextView = (OCTextView) requireViewById(R.id.budget);
        String budgetDeltaToDisplay = this.mViewModel.getBudgetDeltaToDisplay();
        if (budgetDeltaToDisplay != null) {
            oCTextView.setText(budgetDeltaToDisplay);
            int i = this.mViewModel.isOverBudget() ? R.attr.ocNegative : R.attr.ocPositive;
            TypedValue typedValue = new TypedValue();
            getContext().getTheme().resolveAttribute(i, typedValue, true);
            oCTextView.setTextColor(typedValue.data);
            oCTextView.setVisibility(0);
        } else {
            oCTextView.setVisibility(8);
        }
        this.mPinButton = (OCButton) requireViewById(R.id.pin);
        this.mRefreshButton = (OCButton) requireViewById(R.id.refresh);
        this.mGcButton = (OCButton) requireViewById(R.id.gc);
        this.mKillButton = (OCButton) requireViewById(R.id.kill);
        updatePinButtonText();
        this.mPinButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.systemresource.ui.memory.MemoryProcessView.1
            @Override // android.view.View.OnClickListener
            public void onClick(View view) {
                MemoryProcessView memoryProcessView = MemoryProcessView.this;
                memoryProcessView.mIsPinned = memoryProcessView.mViewModel.pinUnpinProcess();
                MemoryProcessView.this.updatePinButtonText();
            }
        });
        this.mPinButton.setOnHoverListener(this.mHoverListener);
        this.mPinButton.setVisibility(0);
        this.mPinButton.setAlpha(this.mIsPinned ? 1.0f : INVISIBLE_ALPHA);
        if (this.mViewModel.canSignal()) {
            this.mRefreshButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.systemresource.ui.memory.MemoryProcessView.2
                @Override // android.view.View.OnClickListener
                public void onClick(View view) {
                    MemoryProcessView.this.mViewModel.refresh();
                }
            });
            this.mGcButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.systemresource.ui.memory.MemoryProcessView.3
                @Override // android.view.View.OnClickListener
                public void onClick(View view) {
                    MemoryProcessView.this.mViewModel.sendGC();
                }
            });
            this.mKillButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.systemresource.ui.memory.MemoryProcessView.4
                @Override // android.view.View.OnClickListener
                public void onClick(View view) {
                    MemoryProcessView.this.mViewModel.sendKill();
                }
            });
            this.mRefreshButton.setOnHoverListener(this.mHoverListener);
            this.mGcButton.setOnHoverListener(this.mHoverListener);
            this.mKillButton.setOnHoverListener(this.mHoverListener);
            this.mRefreshButton.setVisibility(0);
            this.mGcButton.setVisibility(0);
            this.mKillButton.setVisibility(0);
            this.mRefreshButton.setAlpha(INVISIBLE_ALPHA);
            this.mGcButton.setAlpha(INVISIBLE_ALPHA);
            this.mKillButton.setAlpha(INVISIBLE_ALPHA);
            return;
        }
        this.mRefreshButton.setOnHoverListener(null);
        this.mGcButton.setOnHoverListener(null);
        this.mKillButton.setOnHoverListener(null);
        this.mRefreshButton.setVisibility(8);
        this.mGcButton.setVisibility(8);
        this.mKillButton.setVisibility(8);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updatePinButtonText() {
        OCButton oCButton = this.mPinButton;
        if (oCButton != null) {
            oCButton.setText(this.mIsPinned ? R.string.unpin : R.string.pin);
        }
    }

    private class HoverListener implements View.OnHoverListener {
        private HoverListener() {
        }

        @Override // android.view.View.OnHoverListener
        public boolean onHover(View view, MotionEvent motionEvent) {
            int actionMasked = motionEvent.getActionMasked();
            if (actionMasked == 9) {
                if (MemoryProcessView.this.mPinButton != null) {
                    MemoryProcessView.this.mPinButton.setAlpha(1.0f);
                }
                if (MemoryProcessView.this.mRefreshButton != null) {
                    MemoryProcessView.this.mRefreshButton.setAlpha(1.0f);
                }
                if (MemoryProcessView.this.mGcButton != null) {
                    MemoryProcessView.this.mGcButton.setAlpha(1.0f);
                }
                if (MemoryProcessView.this.mKillButton == null) {
                    return true;
                }
                MemoryProcessView.this.mKillButton.setAlpha(1.0f);
                return true;
            }
            if (actionMasked != 10) {
                return true;
            }
            if (MemoryProcessView.this.mPinButton != null) {
                MemoryProcessView.this.mPinButton.setAlpha(MemoryProcessView.this.mIsPinned ? 1.0f : MemoryProcessView.INVISIBLE_ALPHA);
            }
            if (MemoryProcessView.this.mRefreshButton != null) {
                MemoryProcessView.this.mRefreshButton.setAlpha(MemoryProcessView.INVISIBLE_ALPHA);
            }
            if (MemoryProcessView.this.mGcButton != null) {
                MemoryProcessView.this.mGcButton.setAlpha(MemoryProcessView.INVISIBLE_ALPHA);
            }
            if (MemoryProcessView.this.mKillButton == null) {
                return true;
            }
            MemoryProcessView.this.mKillButton.setAlpha(MemoryProcessView.INVISIBLE_ALPHA);
            return true;
        }
    }

    private String getMemoryUsage(MemoryProcessViewModel memoryProcessViewModel) {
        return Util.formatSize(this.mViewModel.getMemoryUsage());
    }
}
