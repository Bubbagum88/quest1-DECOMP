package com.oculus.panelapp.controlbar;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.ViewDataBinding;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.controlbar.databinding.OverflowMenuViewBinding;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OverflowMenuView extends ConstraintLayout {
    private static final String TAG = LoggingUtil.tag(OverflowMenuView.class);
    private OverflowMenuViewBinding mBinding;
    private IconMenuItemAdapter mIconMenuItemAdapter;
    private ControlBarPanelApp mPanelApp;
    private TextMenuItemAdapter mTextMenuItemAdapter;
    private ControlBarViewModel mViewModel;

    public void destroy() {
    }

    public OverflowMenuView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        Log.i(TAG, "OverflowMenuView created");
    }

    @Initializer
    public void initialize(ControlBarPanelApp controlBarPanelApp, ViewDataBinding viewDataBinding, ControlBarViewModel controlBarViewModel) {
        Log.i(TAG, "Initializing OverflowMenuView");
        this.mPanelApp = controlBarPanelApp;
        this.mBinding = (OverflowMenuViewBinding) viewDataBinding;
        this.mViewModel = controlBarViewModel;
        this.mBinding.setViewModel(this.mViewModel);
        this.mTextMenuItemAdapter = new TextMenuItemAdapter(this.mPanelApp, getCurrentBarId());
        this.mBinding.overflowTextMenuItems.setAdapter(this.mTextMenuItemAdapter);
        this.mTextMenuItemAdapter.setData(this.mViewModel.getTextMenuItems());
        this.mIconMenuItemAdapter = new IconMenuItemAdapter(this.mPanelApp, getCurrentBarId());
        this.mBinding.overflowIconMenuItems.setAdapter(this.mIconMenuItemAdapter);
        this.mIconMenuItemAdapter.setData(this.mViewModel.getIconMenuItems());
        this.mBinding.overflowIconMenuItems.addItemDecoration(this.mIconMenuItemAdapter.getItemDecoration());
        this.mBinding.overflowMenuStopCastingButton.setEventHandler(this.mPanelApp);
        this.mBinding.overflowMenuStopCastingButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.controlbar.-$$Lambda$OverflowMenuView$pVbuhYjVtye3kECu95g_ProEPUo
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$0$OverflowMenuView(view);
            }
        });
    }

    public /* synthetic */ void lambda$initialize$0$OverflowMenuView(View view) {
        this.mPanelApp.sendButtonAction(new ControlBarAction(new Action(ControlBarActionType.CUSTOM, Action.CAST_STOP, true), this.mViewModel.getBarId()));
    }

    public String getCurrentBarId() {
        return this.mViewModel.getBarId();
    }
}
