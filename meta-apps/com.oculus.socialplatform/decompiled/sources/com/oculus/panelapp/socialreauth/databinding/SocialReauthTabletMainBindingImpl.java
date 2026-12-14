package com.oculus.panelapp.socialreauth.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Group;
import com.facebook.acra.ErrorReporter;
import com.facebook.acra.util.StatFsUtil;
import com.facebook.breakpad.BreakpadManager;
import com.oculus.common.socialtablet.navbar.SocialTabletSideNav;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCScrollView;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialreauth.BR;
import com.oculus.panelapp.socialreauth.views.KeyboardInput;
import com.oculus.panelapp.socialreauth.views.SocialReauthView;
import com.oculus.panelapp.socialreauth.views.SocialReauthViewModel;
import com.oculus.qplclient.Utils;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;
import okio.SegmentPool;

/* loaded from: classes2.dex */
public class SocialReauthTabletMainBindingImpl extends SocialReauthTabletMainBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 4194304L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.socialreauth.databinding.SocialReauthTabletMainBinding
    public void setViewModel(@Nullable SocialReauthViewModel socialReauthViewModel) {
        updateRegistration(0, socialReauthViewModel);
        this.mViewModel = socialReauthViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    public SocialReauthTabletMainBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCButton) objArr[19], (ImageView) objArr[20], (OCTextView) objArr[21], (OCBackButton) objArr[13], (OCTextView) C3xa.A0L(objArr), (OCTextView) C3xa.A0M(objArr), (KeyboardInput) objArr[26], (View) C3xa.A0J(objArr), (Group) C1Gd.A0h(objArr), (OCTextView) C3xa.A0K(objArr), (OCTextView) objArr[15], (OCScrollView) objArr[27], (OCTextView) objArr[16], (OCTextView) objArr[22], (OCTextView) objArr[14], (KeyboardInput) objArr[17], (View) objArr[29], (Group) C1Gd.A0i(objArr), (OCTextView) objArr[28], (OCTextView) C1Gd.A0j(objArr), (OCTextView) C1Gc.A0o(objArr), (ConstraintLayout) objArr[25], (OCScrollView) objArr[24], (OCTextView) C3xa.A0N(objArr), (View) objArr[10], (View) objArr[11], (OCButton) objArr[12], (SocialReauthView) C1Ge.A0d(objArr), (SocialTabletSideNav) objArr[23], (OCButton) objArr[18]);
        this.mDirtyFlags = -1L;
        this.continueBtn.setTag(null);
        this.continueBtnIcon.setTag(null);
        this.continueBtnLabel.setTag(null);
        this.navigateBackToPinView.setTag(null);
        this.oculusPinErrorInstruction.setTag(null);
        this.oculusPinFooter.setTag(null);
        this.oculusPinInputBackground.setTag(null);
        this.oculusPinInputGroup.setTag(null);
        this.oculusPinInstruction.setTag(null);
        this.passwordBody.setTag(null);
        this.passwordErrorBody.setTag(null);
        this.passwordFooter.setTag(null);
        this.passwordHeader.setTag(null);
        this.passwordInput.setTag(null);
        this.passwordInputGroup.setTag(null);
        this.pinBody.setTag(null);
        this.pinHeader.setTag(null);
        this.promptForAlternativeToPin.setTag(null);
        this.promptForAlternativeToPinDividerLeft.setTag(null);
        this.promptForAlternativeToPinDividerRight.setTag(null);
        this.signInWithPassword.setTag(null);
        this.socialReauthView.setTag(null);
        this.togglePasswordVisibilityBtn.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    private boolean onChangeViewModel(SocialReauthViewModel socialReauthViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.oculusPinInputVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.passwordInputVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.headerText) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.bodyText) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.pinInputBackground) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.oculusPinInstruction) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.oculusPinInstructionVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.oculusPinErrorInstructionText) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.oculusPinErrorInstructionVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.footerText) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i == BR.passwordOptionVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_WITH_UNWINDSTACK_STREAM;
            }
            return true;
        }
        if (i == BR.navigateBackToPinViewButtonVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_INSTALL_ALT_STACK;
            }
            return true;
        }
        if (i == BR.bodyVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_PROC_SMAPS;
            }
            return true;
        }
        if (i == BR.errorBodyText) {
            synchronized (this) {
                this.mDirtyFlags |= 16384;
            }
            return true;
        }
        if (i == BR.errorBodyVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 32768;
            }
            return true;
        }
        if (i == BR.passwordInputEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= SegmentPool.MAX_SIZE;
            }
            return true;
        }
        if (i == BR.passwordInputType) {
            synchronized (this) {
                this.mDirtyFlags |= 131072;
            }
            return true;
        }
        if (i == BR.passwordVisibilityBtnBackground) {
            synchronized (this) {
                this.mDirtyFlags |= 262144;
            }
            return true;
        }
        if (i == BR.continueButtonEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= ErrorReporter.SIGQUIT_MAX_REPORT_SIZE;
            }
            return true;
        }
        if (i == BR.continueButtonElementsAlpha) {
            synchronized (this) {
                this.mDirtyFlags |= StatFsUtil.IN_MEGA_BYTE;
            }
            return true;
        }
        if (i != BR.continueButtonText) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2097152;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        String str;
        String str2;
        Drawable drawable;
        String str3;
        String str4;
        String str5;
        String str6;
        Drawable drawable2;
        int i;
        int i2;
        boolean z;
        int i3;
        int i4;
        int i5;
        boolean z2;
        int i6;
        int i7;
        int i8;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        float f = Utils.MEMORY_PRESSURE_0;
        SocialReauthViewModel socialReauthViewModel = this.mViewModel;
        String str7 = null;
        int i9 = 0;
        if ((8388607 & j) != 0) {
            str3 = ((j & 4194369) == 0 || socialReauthViewModel == null) ? null : socialReauthViewModel.getOculusPinInstruction();
            i2 = ((j & 4194307) == 0 || socialReauthViewModel == null) ? 0 : socialReauthViewModel.getOculusPinInputVisibility();
            z = ((j & 4718593) == 0 || socialReauthViewModel == null) ? false : !socialReauthViewModel.mIsAuthenticationInProgress;
            str6 = ((j & 4194313) == 0 || socialReauthViewModel == null) ? null : socialReauthViewModel.getHeaderText();
            z2 = ((j & 4259841) == 0 || socialReauthViewModel == null) ? false : !socialReauthViewModel.mIsAuthenticationInProgress;
            i6 = ((j & 4325377) == 0 || socialReauthViewModel == null) ? 0 : socialReauthViewModel.getPasswordInputType();
            str = ((j & 6291457) == 0 || socialReauthViewModel == null) ? null : socialReauthViewModel.getContinueButtonText();
            str5 = ((j & 4194321) == 0 || socialReauthViewModel == null) ? null : socialReauthViewModel.getBodyText();
            i4 = ((j & 4194817) == 0 || socialReauthViewModel == null) ? 0 : socialReauthViewModel.getOculusPinErrorInstructionVisibility();
            drawable2 = ((j & 4456449) == 0 || socialReauthViewModel == null) ? null : socialReauthViewModel.getPasswordVisibilityBtnBackground();
            str2 = ((j & 4195329) == 0 || socialReauthViewModel == null) ? null : socialReauthViewModel.getFooterText();
            i8 = ((j & 4196353) == 0 || socialReauthViewModel == null) ? 0 : socialReauthViewModel.getPasswordOptionVisibility();
            drawable = ((j & 4194337) == 0 || socialReauthViewModel == null) ? null : socialReauthViewModel.getPinInputBackground();
            i = ((j & 4194433) == 0 || socialReauthViewModel == null) ? 0 : socialReauthViewModel.getOculusPinInstructionVisibility();
            i3 = ((j & 4198401) == 0 || socialReauthViewModel == null) ? 0 : socialReauthViewModel.getNavigateBackToPinViewButtonVisibility();
            str4 = ((j & 4210689) == 0 || socialReauthViewModel == null) ? null : socialReauthViewModel.mErrorBodyText;
            i5 = ((j & 4227073) == 0 || socialReauthViewModel == null) ? 0 : C1Gc.A00(socialReauthViewModel.mHasEncounteredError ? 1 : 0);
            i7 = ((j & 4194309) == 0 || socialReauthViewModel == null) ? 0 : socialReauthViewModel.getPasswordInputVisibility();
            if ((j & 5242881) != 0 && socialReauthViewModel != null) {
                f = socialReauthViewModel.getContinueButtonElementsAlpha();
            }
            if ((j & 4202497) != 0 && socialReauthViewModel != null) {
                i9 = socialReauthViewModel.getBodyVisibility();
            }
            if ((j & 4194561) != 0 && socialReauthViewModel != null) {
                str7 = socialReauthViewModel.getOculusPinErrorInstructionText();
            }
        } else {
            str = null;
            str2 = null;
            drawable = null;
            str3 = null;
            str4 = null;
            str5 = null;
            str6 = null;
            drawable2 = null;
            i = 0;
            i2 = 0;
            z = false;
            i3 = 0;
            i4 = 0;
            i5 = 0;
            z2 = false;
            i6 = 0;
            i7 = 0;
            i8 = 0;
        }
        if ((j & 4718593) != 0) {
            this.continueBtn.setEnabled(z);
        }
        if ((j & 5242881) != 0 && C3xa.SDK_INT >= 11) {
            this.continueBtnIcon.setAlpha(f);
            this.continueBtnLabel.setAlpha(f);
        }
        if ((j & 6291457) != 0) {
            C3SF.A02(this.continueBtnLabel, str);
        }
        if ((j & 4198401) != 0) {
            this.navigateBackToPinView.setVisibility(i3);
        }
        if ((j & 4194561) != 0) {
            C3SF.A02(this.oculusPinErrorInstruction, str7);
        }
        if ((j & 4194817) != 0) {
            this.oculusPinErrorInstruction.setVisibility(i4);
        }
        if ((j & 4195329) != 0) {
            String str8 = str2;
            C3SF.A02(this.oculusPinFooter, str8);
            C3SF.A02(this.passwordFooter, str8);
        }
        if ((j & 4194337) != 0) {
            this.oculusPinInputBackground.setBackground(drawable);
        }
        if ((j & 4194307) != 0) {
            this.oculusPinInputGroup.setVisibility(i2);
        }
        if ((j & 4194369) != 0) {
            C3SF.A02(this.oculusPinInstruction, str3);
        }
        if ((4194433 & j) != 0) {
            this.oculusPinInstruction.setVisibility(i);
        }
        if ((j & 4194321) != 0) {
            String str9 = str5;
            C3SF.A02(this.passwordBody, str9);
            C3SF.A02(this.pinBody, str9);
        }
        if ((4202497 & j) != 0) {
            this.passwordBody.setVisibility(i9);
        }
        if ((4210689 & j) != 0) {
            C3SF.A02(this.passwordErrorBody, str4);
        }
        if ((4227073 & j) != 0) {
            this.passwordErrorBody.setVisibility(i5);
        }
        if ((j & 4194313) != 0) {
            String str10 = str6;
            C3SF.A02(this.passwordHeader, str10);
            C3SF.A02(this.pinHeader, str10);
        }
        if ((j & 4259841) != 0) {
            this.passwordInput.setEnabled(z2);
        }
        if ((j & 4325377) != 0 && C3xa.SDK_INT >= 3) {
            this.passwordInput.setInputType(i6);
        }
        if ((4194309 & j) != 0) {
            this.passwordInputGroup.setVisibility(i7);
        }
        if ((4196353 & j) != 0) {
            this.promptForAlternativeToPin.setVisibility(i8);
            this.promptForAlternativeToPinDividerLeft.setVisibility(i8);
            this.promptForAlternativeToPinDividerRight.setVisibility(i8);
            this.signInWithPassword.setVisibility(i8);
        }
        if ((j & 4456449) != 0) {
            this.togglePasswordVisibilityBtn.setBackground(drawable2);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((SocialReauthViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((SocialReauthViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.social_tablet_side_nav, 23);
        A0O.put(R.id.pin_scroll_view, 24);
        A0O.put(R.id.pin_layout, 25);
        A0O.put(R.id.oculus_pin_input, 26);
        A0O.put(R.id.password_body_scroll_view, 27);
        A0O.put(R.id.password_input_label, 28);
        A0O.put(R.id.password_input_background, 29);
    }

    public SocialReauthTabletMainBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 30, sIncludes, sViewsWithIds));
    }
}
