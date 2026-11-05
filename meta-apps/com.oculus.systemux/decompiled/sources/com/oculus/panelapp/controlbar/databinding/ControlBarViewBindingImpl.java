package com.oculus.panelapp.controlbar.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.Space;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.TextViewBindingAdapter;
import androidx.databinding.adapters.ViewBindingAdapter;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.controlbar.BR;
import com.oculus.panelapp.controlbar.ControlBarQdsStyleManager;
import com.oculus.panelapp.controlbar.ControlBarView;
import com.oculus.panelapp.controlbar.ControlBarViewModel;
import com.oculus.panelapp.controlbar.R;

/* loaded from: classes2.dex */
public class ControlBarViewBindingImpl extends ControlBarViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    static {
        sViewsWithIds.put(R.id.blank_middle_space, 8);
    }

    public ControlBarViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 9, sIncludes, sViewsWithIds));
    }

    private ControlBarViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCTextView) objArr[7], (OCButton) objArr[4], (Space) objArr[8], (OCButton) objArr[5], (OCButton) objArr[1], (ControlBarView) objArr[0], (OCButton) objArr[2], (OCButton) objArr[6], (OCButton) objArr[3]);
        this.mDirtyFlags = -1L;
        this.appDisplayName.setTag(null);
        this.backButton.setTag(null);
        this.castMenuButton.setTag(null);
        this.closeButton.setTag(null);
        this.controlBar.setTag(null);
        this.minimizeButton.setTag(null);
        this.overflowMenuButton.setTag(null);
        this.pinButton.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 4L;
        }
        requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.qdsStyleManager == i) {
            setQdsStyleManager((ControlBarQdsStyleManager) obj);
        } else {
            if (BR.viewModel != i) {
                return false;
            }
            setViewModel((ControlBarViewModel) obj);
        }
        return true;
    }

    @Override // com.oculus.panelapp.controlbar.databinding.ControlBarViewBinding
    public void setQdsStyleManager(@Nullable ControlBarQdsStyleManager controlBarQdsStyleManager) {
        this.mQdsStyleManager = controlBarQdsStyleManager;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.qdsStyleManager);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.controlbar.databinding.ControlBarViewBinding
    public void setViewModel(@Nullable ControlBarViewModel controlBarViewModel) {
        updateRegistration(0, controlBarViewModel);
        this.mViewModel = controlBarViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((ControlBarViewModel) obj, i2);
    }

    private boolean onChangeViewModel(ControlBarViewModel controlBarViewModel, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() {
        long j;
        Drawable drawable;
        Drawable backButton;
        Drawable drawable2;
        Drawable drawable3;
        Drawable drawable4;
        Drawable drawable5;
        String str;
        Drawable drawable6;
        Drawable drawable7;
        Drawable drawable8;
        Drawable drawable9;
        Drawable drawable10;
        Drawable drawable11;
        int i;
        int i2;
        boolean z;
        int controlBarButtonHitSlopCorner;
        int controlBarButtonHitSlopTopAndBottom;
        int controlBarButtonHitSlopRightAndLeft;
        int controlBarButtonHitSlopBetweenButtons;
        boolean zIsPanelPinned;
        int i3;
        int i4;
        int i5;
        int i6;
        int i7;
        int i8;
        int i9;
        int i10;
        int i11;
        boolean z2;
        int i12;
        int i13;
        int i14;
        int i15;
        boolean zIsCurrentlyCasting;
        boolean zIsHitSlopEnabled;
        Drawable castMenuBackground;
        int castMenuDrawableTint;
        Drawable controlBarExtraButtonBackground;
        Drawable controlBarMinimizeButtonBackground;
        Drawable controlBarPinButtonBackground;
        Drawable controlBarBackground;
        Drawable closeButton;
        String fontFamily;
        Drawable overflowMenuButton;
        Drawable controlBarBackButtonBackground;
        Drawable controlBarCloseButtonBackground;
        Drawable castMenuButton;
        Drawable minimizeButton;
        int closePinDrawableTint;
        int overflowMenuDrawableTint;
        int buttonLayoutHeight;
        int appDisplayNameTextSize;
        int controlBarPadding;
        int closeMinimizeDrawableTint;
        int buttonLayoutWidth;
        int buttonMarginCorner;
        int buttonMargin;
        boolean zIsCastButtonVisible;
        boolean zIsCastButtonEnabled;
        boolean zIsBackButtonVisible;
        boolean zShouldShowOverflowMenuButton;
        boolean zIsPinButtonEnabled;
        boolean zIsBackButtonEnabled;
        boolean zShouldShowDisplayName;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        ControlBarQdsStyleManager controlBarQdsStyleManager = this.mQdsStyleManager;
        ControlBarViewModel controlBarViewModel = this.mViewModel;
        long j2 = j & 7;
        boolean z3 = false;
        if (j2 != 0) {
            if (controlBarQdsStyleManager != null) {
                controlBarButtonHitSlopCorner = controlBarQdsStyleManager.getControlBarButtonHitSlopCorner();
                controlBarButtonHitSlopTopAndBottom = controlBarQdsStyleManager.getControlBarButtonHitSlopTopAndBottom();
                controlBarButtonHitSlopRightAndLeft = controlBarQdsStyleManager.getControlBarButtonHitSlopRightAndLeft();
                controlBarButtonHitSlopBetweenButtons = controlBarQdsStyleManager.getControlBarButtonHitSlopBetweenButtons();
            } else {
                controlBarButtonHitSlopCorner = 0;
                controlBarButtonHitSlopTopAndBottom = 0;
                controlBarButtonHitSlopRightAndLeft = 0;
                controlBarButtonHitSlopBetweenButtons = 0;
            }
            if (controlBarViewModel != null) {
                zIsPanelPinned = controlBarViewModel.isPanelPinned();
                zIsCurrentlyCasting = controlBarViewModel.isCurrentlyCasting();
                zIsHitSlopEnabled = controlBarViewModel.isHitSlopEnabled();
            } else {
                zIsCurrentlyCasting = false;
                zIsHitSlopEnabled = false;
                zIsPanelPinned = false;
            }
            if (j2 != 0) {
                j = zIsPanelPinned ? j | 16384 : j | 8192;
            }
            if (controlBarQdsStyleManager != null) {
                castMenuBackground = controlBarQdsStyleManager.getCastMenuBackground(zIsCurrentlyCasting);
                castMenuDrawableTint = controlBarQdsStyleManager.getCastMenuDrawableTint(zIsCurrentlyCasting);
            } else {
                castMenuBackground = null;
                castMenuDrawableTint = 0;
            }
            if ((j & 6) == 0 || controlBarQdsStyleManager == null) {
                backButton = null;
                controlBarExtraButtonBackground = null;
                controlBarMinimizeButtonBackground = null;
                controlBarPinButtonBackground = null;
                controlBarBackground = null;
                closeButton = null;
                fontFamily = null;
                overflowMenuButton = null;
                controlBarBackButtonBackground = null;
                controlBarCloseButtonBackground = null;
                castMenuButton = null;
                minimizeButton = null;
                closePinDrawableTint = 0;
                overflowMenuDrawableTint = 0;
                buttonLayoutHeight = 0;
                appDisplayNameTextSize = 0;
                controlBarPadding = 0;
                closeMinimizeDrawableTint = 0;
                buttonLayoutWidth = 0;
                buttonMarginCorner = 0;
                buttonMargin = 0;
            } else {
                backButton = controlBarQdsStyleManager.getBackButton();
                controlBarExtraButtonBackground = controlBarQdsStyleManager.getControlBarExtraButtonBackground();
                closePinDrawableTint = controlBarQdsStyleManager.getClosePinDrawableTint();
                controlBarMinimizeButtonBackground = controlBarQdsStyleManager.getControlBarMinimizeButtonBackground();
                controlBarPinButtonBackground = controlBarQdsStyleManager.getControlBarPinButtonBackground();
                overflowMenuDrawableTint = controlBarQdsStyleManager.getOverflowMenuDrawableTint();
                buttonLayoutHeight = controlBarQdsStyleManager.getButtonLayoutHeight();
                appDisplayNameTextSize = controlBarQdsStyleManager.getAppDisplayNameTextSize();
                controlBarBackground = controlBarQdsStyleManager.getControlBarBackground();
                closeButton = controlBarQdsStyleManager.getCloseButton();
                fontFamily = controlBarQdsStyleManager.getFontFamily();
                overflowMenuButton = controlBarQdsStyleManager.getOverflowMenuButton();
                controlBarBackButtonBackground = controlBarQdsStyleManager.getControlBarBackButtonBackground();
                controlBarPadding = controlBarQdsStyleManager.getControlBarPadding();
                controlBarCloseButtonBackground = controlBarQdsStyleManager.getControlBarCloseButtonBackground();
                castMenuButton = controlBarQdsStyleManager.getCastMenuButton();
                closeMinimizeDrawableTint = controlBarQdsStyleManager.getCloseMinimizeDrawableTint();
                buttonLayoutWidth = controlBarQdsStyleManager.getButtonLayoutWidth();
                buttonMarginCorner = controlBarQdsStyleManager.getButtonMarginCorner();
                minimizeButton = controlBarQdsStyleManager.getMinimizeButton();
                buttonMargin = controlBarQdsStyleManager.getButtonMargin();
            }
            long j3 = j & 5;
            if (j3 != 0) {
                if (controlBarViewModel != null) {
                    zIsCastButtonEnabled = controlBarViewModel.isCastButtonEnabled();
                    zIsBackButtonVisible = controlBarViewModel.isBackButtonVisible();
                    zShouldShowOverflowMenuButton = controlBarViewModel.shouldShowOverflowMenuButton();
                    zIsPinButtonEnabled = controlBarViewModel.isPinButtonEnabled();
                    zIsBackButtonEnabled = controlBarViewModel.isBackButtonEnabled();
                    zShouldShowDisplayName = controlBarViewModel.shouldShowDisplayName();
                    zIsCastButtonVisible = controlBarViewModel.isCastButtonVisible();
                } else {
                    zIsCastButtonVisible = false;
                    zIsCastButtonEnabled = false;
                    zIsBackButtonVisible = false;
                    zShouldShowOverflowMenuButton = false;
                    zIsPinButtonEnabled = false;
                    zIsBackButtonEnabled = false;
                    zShouldShowDisplayName = false;
                }
                if (j3 != 0) {
                    j |= zIsBackButtonVisible ? 4096L : 2048L;
                }
                if ((j & 5) != 0) {
                    j |= zShouldShowOverflowMenuButton ? 256L : 128L;
                }
                if ((j & 5) != 0) {
                    j |= zIsPinButtonEnabled ? 64L : 32L;
                }
                if ((j & 5) != 0) {
                    j |= zShouldShowDisplayName ? 1024L : 512L;
                }
                if ((j & 5) != 0) {
                    j |= zIsCastButtonVisible ? 16L : 8L;
                }
                int i16 = zIsBackButtonVisible ? 0 : 8;
                int i17 = zShouldShowOverflowMenuButton ? 0 : 8;
                int i18 = zIsPinButtonEnabled ? 0 : 8;
                int i19 = zShouldShowDisplayName ? 0 : 8;
                i15 = castMenuDrawableTint;
                drawable11 = castMenuBackground;
                i12 = zIsCastButtonVisible ? 0 : 8;
                i13 = closePinDrawableTint;
                drawable2 = controlBarMinimizeButtonBackground;
                drawable3 = controlBarPinButtonBackground;
                i14 = overflowMenuDrawableTint;
                i = buttonLayoutHeight;
                i2 = appDisplayNameTextSize;
                drawable4 = controlBarBackground;
                drawable5 = closeButton;
                str = fontFamily;
                drawable6 = overflowMenuButton;
                drawable7 = controlBarBackButtonBackground;
                i6 = controlBarPadding;
                drawable8 = controlBarCloseButtonBackground;
                drawable9 = castMenuButton;
                i7 = closeMinimizeDrawableTint;
                i9 = buttonLayoutWidth;
                i10 = buttonMarginCorner;
                drawable10 = minimizeButton;
                i11 = buttonMargin;
                i8 = i16;
                z2 = zIsCastButtonEnabled;
                i4 = i17;
                i3 = i18;
                i5 = i19;
                z = zIsBackButtonEnabled;
                z3 = zIsHitSlopEnabled;
                drawable = controlBarExtraButtonBackground;
            } else {
                i15 = castMenuDrawableTint;
                z3 = zIsHitSlopEnabled;
                drawable11 = castMenuBackground;
                drawable = controlBarExtraButtonBackground;
                i13 = closePinDrawableTint;
                drawable2 = controlBarMinimizeButtonBackground;
                drawable3 = controlBarPinButtonBackground;
                i14 = overflowMenuDrawableTint;
                i = buttonLayoutHeight;
                i2 = appDisplayNameTextSize;
                drawable4 = controlBarBackground;
                drawable5 = closeButton;
                str = fontFamily;
                drawable6 = overflowMenuButton;
                drawable7 = controlBarBackButtonBackground;
                i6 = controlBarPadding;
                drawable8 = controlBarCloseButtonBackground;
                drawable9 = castMenuButton;
                i7 = closeMinimizeDrawableTint;
                i9 = buttonLayoutWidth;
                i10 = buttonMarginCorner;
                drawable10 = minimizeButton;
                i11 = buttonMargin;
                z = false;
                i3 = 0;
                i4 = 0;
                i5 = 0;
                i8 = 0;
                z2 = false;
                i12 = 0;
            }
        } else {
            drawable = null;
            backButton = null;
            drawable2 = null;
            drawable3 = null;
            drawable4 = null;
            drawable5 = null;
            str = null;
            drawable6 = null;
            drawable7 = null;
            drawable8 = null;
            drawable9 = null;
            drawable10 = null;
            drawable11 = null;
            i = 0;
            i2 = 0;
            z = false;
            controlBarButtonHitSlopCorner = 0;
            controlBarButtonHitSlopTopAndBottom = 0;
            controlBarButtonHitSlopRightAndLeft = 0;
            controlBarButtonHitSlopBetweenButtons = 0;
            zIsPanelPinned = false;
            i3 = 0;
            i4 = 0;
            i5 = 0;
            i6 = 0;
            i7 = 0;
            i8 = 0;
            i9 = 0;
            i10 = 0;
            i11 = 0;
            z2 = false;
            i12 = 0;
            i13 = 0;
            i14 = 0;
            i15 = 0;
        }
        long j4 = 7 & j;
        Drawable pinButtonOn = j4 != 0 ? zIsPanelPinned ? ((16384 & j) == 0 || controlBarQdsStyleManager == null) ? null : controlBarQdsStyleManager.getPinButtonOn() : ((8192 & j) == 0 || controlBarQdsStyleManager == null) ? null : controlBarQdsStyleManager.getPinButtonOff() : null;
        if ((6 & j) != 0) {
            TextViewBindingAdapter.setTextSize(this.appDisplayName, i2);
            ControlBarView.setFontFamily(this.appDisplayName, str);
            float f = i9;
            ControlBarView.setLayoutWidth(this.backButton, f);
            float f2 = i;
            ControlBarView.setLayoutHeight(this.backButton, f2);
            int i20 = i11;
            ControlBarView.setMarginStart(this.backButton, i20);
            ViewBindingAdapter.setBackground(this.backButton, drawable7);
            TextViewBindingAdapter.setDrawableTop(this.backButton, backButton);
            int i21 = i7;
            ControlBarView.setDrawableTint(this.backButton, i21);
            ControlBarView.setLayoutWidth(this.castMenuButton, f);
            ControlBarView.setLayoutHeight(this.castMenuButton, f2);
            ControlBarView.setMarginEnd(this.castMenuButton, i20);
            TextViewBindingAdapter.setDrawableTop(this.castMenuButton, drawable9);
            ControlBarView.setLayoutWidth(this.closeButton, f);
            ControlBarView.setLayoutHeight(this.closeButton, f2);
            int i22 = i10;
            ControlBarView.setMarginStart(this.closeButton, i22);
            ViewBindingAdapter.setBackground(this.closeButton, drawable8);
            TextViewBindingAdapter.setDrawableTop(this.closeButton, drawable5);
            ControlBarView.setDrawableTint(this.closeButton, i21);
            ViewBindingAdapter.setBackground(this.controlBar, drawable4);
            ViewBindingAdapter.setPadding(this.controlBar, i6);
            ControlBarView.setLayoutWidth(this.minimizeButton, f);
            ControlBarView.setLayoutHeight(this.minimizeButton, f2);
            ControlBarView.setMarginStart(this.minimizeButton, i20);
            ViewBindingAdapter.setBackground(this.minimizeButton, drawable2);
            TextViewBindingAdapter.setDrawableTop(this.minimizeButton, drawable10);
            ControlBarView.setDrawableTint(this.minimizeButton, i21);
            ControlBarView.setLayoutWidth(this.overflowMenuButton, f);
            ControlBarView.setLayoutHeight(this.overflowMenuButton, f2);
            ControlBarView.setMarginEnd(this.overflowMenuButton, i22);
            ViewBindingAdapter.setBackground(this.overflowMenuButton, drawable);
            TextViewBindingAdapter.setDrawableTop(this.overflowMenuButton, drawable6);
            ControlBarView.setDrawableTint(this.overflowMenuButton, i14);
            ControlBarView.setLayoutWidth(this.pinButton, f);
            ControlBarView.setLayoutHeight(this.pinButton, f2);
            ControlBarView.setMarginStart(this.pinButton, i20);
            ViewBindingAdapter.setBackground(this.pinButton, drawable3);
            ControlBarView.setDrawableTint(this.pinButton, i13);
        }
        if ((j & 5) != 0) {
            this.appDisplayName.setVisibility(i5);
            this.backButton.setEnabled(z);
            this.backButton.setVisibility(i8);
            this.castMenuButton.setEnabled(z2);
            this.castMenuButton.setVisibility(i12);
            this.overflowMenuButton.setVisibility(i4);
            this.pinButton.setVisibility(i3);
        }
        if (j4 != 0) {
            int i23 = controlBarButtonHitSlopTopAndBottom;
            int i24 = controlBarButtonHitSlopTopAndBottom;
            boolean z4 = z3;
            ControlBarView.setHitSlop(this.backButton, controlBarButtonHitSlopBetweenButtons, i23, controlBarButtonHitSlopRightAndLeft, i24, z4);
            ControlBarView.setDrawableTint(this.castMenuButton, i15);
            ViewBindingAdapter.setBackground(this.castMenuButton, drawable11);
            int i25 = controlBarButtonHitSlopBetweenButtons;
            ControlBarView.setHitSlop(this.castMenuButton, controlBarButtonHitSlopRightAndLeft, i23, i25, i24, z4);
            ControlBarView.setHitSlop(this.closeButton, controlBarButtonHitSlopCorner, i23, i25, i24, z4);
            int i26 = controlBarButtonHitSlopBetweenButtons;
            ControlBarView.setHitSlop(this.minimizeButton, i26, i23, i25, i24, z4);
            ControlBarView.setHitSlop(this.overflowMenuButton, i26, i23, controlBarButtonHitSlopCorner, i24, z4);
            TextViewBindingAdapter.setDrawableTop(this.pinButton, pinButtonOn);
            ControlBarView.setHitSlop(this.pinButton, i26, i23, controlBarButtonHitSlopBetweenButtons, i24, z4);
        }
    }
}
