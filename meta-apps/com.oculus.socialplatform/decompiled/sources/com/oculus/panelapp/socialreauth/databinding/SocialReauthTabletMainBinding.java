package com.oculus.panelapp.socialreauth.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Group;
import androidx.databinding.Bindable;
import com.oculus.common.socialtablet.navbar.SocialTabletSideNav;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCScrollView;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialreauth.views.KeyboardInput;
import com.oculus.panelapp.socialreauth.views.SocialReauthView;
import com.oculus.panelapp.socialreauth.views.SocialReauthViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class SocialReauthTabletMainBinding extends C3xa {

    @NonNull
    public final OCButton continueBtn;

    @NonNull
    public final ImageView continueBtnIcon;

    @NonNull
    public final OCTextView continueBtnLabel;

    @Bindable
    public SocialReauthViewModel mViewModel;

    @NonNull
    public final OCBackButton navigateBackToPinView;

    @NonNull
    public final OCTextView oculusPinErrorInstruction;

    @NonNull
    public final OCTextView oculusPinFooter;

    @NonNull
    public final KeyboardInput oculusPinInput;

    @NonNull
    public final View oculusPinInputBackground;

    @NonNull
    public final Group oculusPinInputGroup;

    @NonNull
    public final OCTextView oculusPinInstruction;

    @NonNull
    public final OCTextView passwordBody;

    @NonNull
    public final OCScrollView passwordBodyScrollView;

    @NonNull
    public final OCTextView passwordErrorBody;

    @NonNull
    public final OCTextView passwordFooter;

    @NonNull
    public final OCTextView passwordHeader;

    @NonNull
    public final KeyboardInput passwordInput;

    @NonNull
    public final View passwordInputBackground;

    @NonNull
    public final Group passwordInputGroup;

    @NonNull
    public final OCTextView passwordInputLabel;

    @NonNull
    public final OCTextView pinBody;

    @NonNull
    public final OCTextView pinHeader;

    @NonNull
    public final ConstraintLayout pinLayout;

    @NonNull
    public final OCScrollView pinScrollView;

    @NonNull
    public final OCTextView promptForAlternativeToPin;

    @NonNull
    public final View promptForAlternativeToPinDividerLeft;

    @NonNull
    public final View promptForAlternativeToPinDividerRight;

    @NonNull
    public final OCButton signInWithPassword;

    @NonNull
    public final SocialReauthView socialReauthView;

    @NonNull
    public final SocialTabletSideNav socialTabletSideNav;

    @NonNull
    public final OCButton togglePasswordVisibilityBtn;

    public abstract void setViewModel(@Nullable SocialReauthViewModel socialReauthViewModel);

    @Nullable
    public SocialReauthViewModel getViewModel() {
        return this.mViewModel;
    }

    @Deprecated
    public static SocialReauthTabletMainBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SocialReauthTabletMainBinding) C3xa.bind(obj, view, R.layout.social_reauth_tablet_main);
    }

    @NonNull
    @Deprecated
    public static SocialReauthTabletMainBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SocialReauthTabletMainBinding) C3xa.A0B(layoutInflater, R.layout.social_reauth_tablet_main, viewGroup, z, obj);
    }

    public SocialReauthTabletMainBinding(Object obj, View view, int i, OCButton oCButton, ImageView imageView, OCTextView oCTextView, OCBackButton oCBackButton, OCTextView oCTextView2, OCTextView oCTextView3, KeyboardInput keyboardInput, View view2, Group group, OCTextView oCTextView4, OCTextView oCTextView5, OCScrollView oCScrollView, OCTextView oCTextView6, OCTextView oCTextView7, OCTextView oCTextView8, KeyboardInput keyboardInput2, View view3, Group group2, OCTextView oCTextView9, OCTextView oCTextView10, OCTextView oCTextView11, ConstraintLayout constraintLayout, OCScrollView oCScrollView2, OCTextView oCTextView12, View view4, View view5, OCButton oCButton2, SocialReauthView socialReauthView, SocialTabletSideNav socialTabletSideNav, OCButton oCButton3) {
        super(obj, view, i);
        this.continueBtn = oCButton;
        this.continueBtnIcon = imageView;
        this.continueBtnLabel = oCTextView;
        this.navigateBackToPinView = oCBackButton;
        this.oculusPinErrorInstruction = oCTextView2;
        this.oculusPinFooter = oCTextView3;
        this.oculusPinInput = keyboardInput;
        this.oculusPinInputBackground = view2;
        this.oculusPinInputGroup = group;
        this.oculusPinInstruction = oCTextView4;
        this.passwordBody = oCTextView5;
        this.passwordBodyScrollView = oCScrollView;
        this.passwordErrorBody = oCTextView6;
        this.passwordFooter = oCTextView7;
        this.passwordHeader = oCTextView8;
        this.passwordInput = keyboardInput2;
        this.passwordInputBackground = view3;
        this.passwordInputGroup = group2;
        this.passwordInputLabel = oCTextView9;
        this.pinBody = oCTextView10;
        this.pinHeader = oCTextView11;
        this.pinLayout = constraintLayout;
        this.pinScrollView = oCScrollView2;
        this.promptForAlternativeToPin = oCTextView12;
        this.promptForAlternativeToPinDividerLeft = view4;
        this.promptForAlternativeToPinDividerRight = view5;
        this.signInWithPassword = oCButton2;
        this.socialReauthView = socialReauthView;
        this.socialTabletSideNav = socialTabletSideNav;
        this.togglePasswordVisibilityBtn = oCButton3;
    }

    public static SocialReauthTabletMainBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static SocialReauthTabletMainBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static SocialReauthTabletMainBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SocialReauthTabletMainBinding) C3xa.A0C(layoutInflater, obj, R.layout.social_reauth_tablet_main);
    }

    @NonNull
    public static SocialReauthTabletMainBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
