package com.oculus.panelapp.controlbar;

import android.content.Context;
import android.graphics.Typeface;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.util.Log;
import android.util.TypedValue;
import android.view.View;
import android.view.ViewGroup;
import android.widget.TextView;
import androidx.appcompat.content.res.AppCompatResources;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.BindingAdapter;
import androidx.databinding.ViewDataBinding;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTheme;
import com.oculus.panelapp.controlbar.databinding.ControlBarViewBinding;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ControlBarView extends ConstraintLayout {
    private static final int HIT_SLOP_DISABLED_PIXELS = 0;
    private static final String TAG = LoggingUtil.tag(ControlBarView.class);
    private static final int THREE_BUTTONS_PER_SIDE = 6;
    private static final int TWO_BUTTONS_PER_SIDE = 4;
    private String mBarId;
    private ControlBarViewBinding mBinding;
    private final ControlBarQdsStyleManager mControlBarQdsStyleManager;
    private ControlBarPanelApp mPanelApp;
    private ControlBarViewModel mViewModel;

    public ControlBarView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mControlBarQdsStyleManager = new ControlBarQdsStyleManager(context, OCTheme.isQdsEnabled(context));
        Log.i(TAG, "ControlBarView created");
    }

    @Initializer
    public void initialize(ControlBarPanelApp controlBarPanelApp, ViewDataBinding viewDataBinding, String str, int i) {
        Log.i(TAG, "Initializing ControlBarView" + str);
        this.mPanelApp = controlBarPanelApp;
        this.mBinding = (ControlBarViewBinding) viewDataBinding;
        this.mBarId = str;
        this.mViewModel = this.mPanelApp.acquireViewModel(this.mBarId);
        this.mBinding.setViewModel(this.mViewModel);
        this.mBinding.setQdsStyleManager(this.mControlBarQdsStyleManager);
        initializeCloseButton();
        initializeMinimizeButton();
        initializeOverflowMenuButton();
        initializeCastButton();
        initializeBackButton();
        initializePinButton();
        updateWidth(i);
        setDisplayNameEllipsize(i);
    }

    public void updateWidth(int i) {
        this.mBinding.controlBar.setMinWidth(i);
        this.mBinding.controlBar.setMaxWidth(i);
    }

    private void initializeCastButton() {
        this.mBinding.castMenuButton.setEventHandler(this.mPanelApp);
        this.mBinding.castMenuButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.controlbar.-$$Lambda$ControlBarView$pqWS45ZdHC7OO2pUBTRRppJwelg
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeCastButton$0$ControlBarView(view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeCastButton$0$ControlBarView(View view) {
        this.mPanelApp.sendButtonAction(new ControlBarAction(new Action(ControlBarActionType.SYSTEM, Action.CAST_MENU_ACTION, false, this.mViewModel.shouldShowOverflowMenuButton() ? getContext().getResources().getDimension(R.dimen.control_bar_button_background_size) : 0.0f), this.mBarId));
    }

    private void initializeCloseButton() {
        this.mBinding.closeButton.setEventHandler(this.mPanelApp);
        this.mBinding.closeButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.controlbar.-$$Lambda$ControlBarView$dPgqm99-qZIianr5bqFbtpoAglc
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeCloseButton$1$ControlBarView(view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeCloseButton$1$ControlBarView(View view) {
        this.mPanelApp.sendButtonAction(new ControlBarAction(new Action(ControlBarActionType.SYSTEM, "close", false), this.mBarId));
    }

    private void initializeMinimizeButton() {
        this.mBinding.minimizeButton.setEventHandler(this.mPanelApp);
        this.mBinding.minimizeButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.controlbar.-$$Lambda$ControlBarView$ZghbktATsb4UYjDh9JBmjZn7SOg
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeMinimizeButton$2$ControlBarView(view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeMinimizeButton$2$ControlBarView(View view) {
        this.mPanelApp.sendButtonAction(new ControlBarAction(new Action(ControlBarActionType.SYSTEM, Action.MINIMIZE_ACTION, false), this.mBarId));
    }

    private void initializeBackButton() {
        this.mBinding.backButton.setEventHandler(this.mPanelApp);
        this.mBinding.backButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.controlbar.-$$Lambda$ControlBarView$nLl8UoPeKkdUcvWuTQOh_4iwpmY
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeBackButton$3$ControlBarView(view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeBackButton$3$ControlBarView(View view) {
        this.mPanelApp.sendButtonAction(new ControlBarAction(new Action(ControlBarActionType.CUSTOM, "back", false, 0.0f), this.mBarId));
    }

    private void initializeOverflowMenuButton() {
        this.mBinding.overflowMenuButton.setEventHandler(this.mPanelApp);
        this.mBinding.overflowMenuButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.controlbar.-$$Lambda$ControlBarView$DFfA5E5-boK6w9vbFdBVOCGvBUE
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeOverflowMenuButton$4$ControlBarView(view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeOverflowMenuButton$4$ControlBarView(View view) {
        this.mPanelApp.sendButtonAction(new ControlBarAction(new Action(ControlBarActionType.SYSTEM, Action.OVERFLOW_ACTION, false, 0.0f), this.mBarId));
    }

    private void initializePinButton() {
        this.mBinding.pinButton.setEventHandler(this.mPanelApp);
        this.mBinding.pinButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.controlbar.-$$Lambda$ControlBarView$QRm4K-J5jM3Zfhxk42nte7kXPT4
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializePinButton$5$ControlBarView(view);
            }
        });
    }

    public /* synthetic */ void lambda$initializePinButton$5$ControlBarView(View view) {
        this.mPanelApp.sendButtonAction(new ControlBarAction(new Action(ControlBarActionType.SYSTEM, "pin", false), this.mBarId));
    }

    public void setDisplayNameEllipsize(int i) {
        this.mBinding.appDisplayName.setText(TextUtils.ellipsize(this.mViewModel.getDisplayName() != null ? this.mViewModel.getDisplayName() : "", this.mBinding.appDisplayName.getPaint(), i - getSpaceTakenByButtons(), TextUtils.TruncateAt.END));
    }

    private int getSpaceTakenByButtons() {
        return (this.mControlBarQdsStyleManager.getGuidelineMargin() * (this.mViewModel.isBackButtonVisible() ? 6 : 4)) + (getContext().getResources().getDimensionPixelSize(R.dimen.control_bar_display_name_padding) * 2);
    }

    @BindingAdapter
    public static void setDrawableTint(View view, int i) {
        if (!(view instanceof OCButton) || i <= 0) {
            return;
        }
        ((OCButton) view).setCompoundDrawableTintList(AppCompatResources.getColorStateList(view.getContext(), i));
    }

    @BindingAdapter
    public static void setLayoutWidth(View view, float f) {
        if (view instanceof OCButton) {
            ViewGroup.LayoutParams layoutParams = view.getLayoutParams();
            layoutParams.width = (int) f;
            view.setLayoutParams(layoutParams);
        }
    }

    @BindingAdapter
    public static void setLayoutHeight(View view, float f) {
        if (view instanceof OCButton) {
            ViewGroup.LayoutParams layoutParams = view.getLayoutParams();
            layoutParams.height = (int) f;
            view.setLayoutParams(layoutParams);
        }
    }

    @BindingAdapter
    public static void setFontFamily(View view, String str) {
        if (view instanceof TextView) {
            ((TextView) view).setTypeface(Typeface.create(str, 0));
        }
    }

    @BindingAdapter
    public static void setTextFontWeight(View view, int i) {
        if (view instanceof TextView) {
            ((TextView) view).setTypeface(null, i);
        }
    }

    public static int getIconTint(Context context, boolean z) {
        int i;
        if (z) {
            i = com.oculus.common.ocui.R.attr.ocPrimaryButtonText;
        } else {
            i = com.oculus.common.ocui.R.attr.ocSecondaryButtonText;
        }
        TypedValue typedValue = new TypedValue();
        context.getTheme().resolveAttribute(i, typedValue, true);
        return typedValue.data;
    }

    @BindingAdapter
    public static void setMarginStart(View view, int i) {
        if (view instanceof OCButton) {
            ConstraintLayout.LayoutParams layoutParams = (ConstraintLayout.LayoutParams) view.getLayoutParams();
            layoutParams.setMarginStart(i);
            ((OCButton) view).setLayoutParams(layoutParams);
        }
    }

    @BindingAdapter
    public static void setMarginEnd(View view, int i) {
        if (view instanceof OCButton) {
            ConstraintLayout.LayoutParams layoutParams = (ConstraintLayout.LayoutParams) view.getLayoutParams();
            layoutParams.setMarginEnd(i);
            ((OCButton) view).setLayoutParams(layoutParams);
        }
    }

    @BindingAdapter
    public static void setHitSlop(View view, int i, int i2, int i3, int i4, boolean z) {
        if (view instanceof OCButton) {
            if (z) {
                ((OCButton) view).setHitSlop(i, i2, i3, i4);
            } else {
                ((OCButton) view).setHitSlop(0, 0, 0, 0);
            }
        }
    }
}
