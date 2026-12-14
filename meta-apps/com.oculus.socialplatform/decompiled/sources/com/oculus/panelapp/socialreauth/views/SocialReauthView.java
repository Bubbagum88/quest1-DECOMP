package com.oculus.panelapp.socialreauth.views;

import android.content.Context;
import android.content.res.Resources;
import android.os.Looper;
import android.text.Editable;
import android.text.TextWatcher;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.fbaccountsmanager.MessengerVrAccountsContentProviderClient;
import com.oculus.common.fbauth.ExecutorUtil;
import com.oculus.common.fbauth.FBAuthManager;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.securedactions.SecuredActions;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.fetchers.FBProfileFetcher;
import com.oculus.common.socialtablet.fetchers.ProfileFetcher;
import com.oculus.common.socialtablet.navbar.SocialTabletBlendedPeopleSideNavViewModel;
import com.oculus.common.socialtablet.util.SocialTabletType;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.socialreauth.SocialReauthTabletPanelApp;
import com.oculus.panelapp.socialreauth.databinding.SocialReauthTabletMainBinding;
import com.oculus.panelapp.socialreauth.fetchers.PinVerifier;
import com.oculus.panelapp.socialreauth.views.SocialReauthViewModel;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.BaseView;
import com.oculus.vrshell.panels.KeyboardHandler;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C13M;
import kotlin.C13Q;
import kotlin.C1Gc;
import kotlin.C4hn;
import kotlin.C4hp;
import kotlin.InterfaceC067413f;
import kotlin.InterfaceC067613o;

/* loaded from: classes2.dex */
public class SocialReauthView extends BaseView {
    public static final int PIN_LENGTH = 4;
    public static final String PIN_REQUEST_FAILURE = "Error validating PIN, onFailure called";
    public static final String PIN_REQUEST_SERVER_UNKNOWN_ERROR = "Unknown error subcode returned by server when validating PIN";
    public static final String TAG = LoggingUtil.tag(SocialReauthView.class);

    @VisibleForTesting
    public static final String VALIDATE_PASSWORD_ASYNC_WRONG_THREAD_ERROR = "Calling validatePasswordAsyncOnSuccess on the main thread";
    public SocialReauthTabletMainBinding mBinding;

    @VisibleForTesting
    public FBProfileFetcher mFBProfileFetcher;
    public C4hp mLargerTabletConstraintSet;
    public SocialReauthTabletPanelApp mPanelApp;

    @VisibleForTesting
    public PinVerifier mPinVerifier;

    @Nullable
    @VisibleForTesting
    public InterfaceC067413f mTokenDisposable;

    @VisibleForTesting
    public SocialReauthViewModel mViewModel;

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    private void adjustLayoutForSmallerTablet() {
        C4hn c4hn = (C4hn) this.mBinding.pinHeader.getLayoutParams();
        Resources resources = getResources();
        c4hn.topMargin = resources.getDimensionPixelSize(R.dimen.add_participants_button_height);
        this.mBinding.pinHeader.setLayoutParams(c4hn);
        C4hn c4hn2 = (C4hn) this.mBinding.oculusPinInstruction.getLayoutParams();
        getResources();
        c4hn2.topMargin = resources.getDimensionPixelSize(R.dimen.abc_action_bar_elevation_material);
        this.mBinding.oculusPinInstruction.setLayoutParams(c4hn2);
        C4hn c4hn3 = (C4hn) this.mBinding.passwordHeader.getLayoutParams();
        getResources();
        c4hn3.topMargin = resources.getDimensionPixelSize(R.dimen.abc_dropdownitem_icon_width);
        this.mBinding.passwordHeader.setLayoutParams(c4hn3);
    }

    private void clearInputs() {
        this.mBinding.oculusPinInput.getText().clear();
        this.mBinding.passwordInput.getText().clear();
        this.mViewModel.resetPinState();
        this.mViewModel.setHasEncounteredError(null);
    }

    private void initializePasswordInput(final SocialReauthTabletPanelApp socialReauthTabletPanelApp) {
        KeyboardInput keyboardInput = this.mBinding.passwordInput;
        keyboardInput.mEventHandler = socialReauthTabletPanelApp;
        keyboardInput.setOnFocusChangeListener(new View.OnFocusChangeListener() { // from class: com.oculus.panelapp.socialreauth.views.SocialReauthView$$ExternalSyntheticLambda4
            @Override // android.view.View.OnFocusChangeListener
            public final void onFocusChange(View view, boolean z) {
                SocialReauthView.lambda$initializePasswordInput$10(SocialReauthTabletPanelApp.this, view, z);
            }
        });
        this.mBinding.passwordInput.mCallback = new KeyboardHandler.KeyboardListener() { // from class: com.oculus.panelapp.socialreauth.views.SocialReauthView$$ExternalSyntheticLambda11
            @Override // com.oculus.vrshell.panels.KeyboardHandler.KeyboardListener
            public final void onKeyboardActionKey() {
                SocialReauthView.this.m941x932bc277(socialReauthTabletPanelApp);
            }
        };
    }

    private void initializePinInput(final SocialReauthTabletPanelApp socialReauthTabletPanelApp) {
        KeyboardInput keyboardInput = this.mBinding.oculusPinInput;
        keyboardInput.mEventHandler = socialReauthTabletPanelApp;
        keyboardInput.setOnFocusChangeListener(new View.OnFocusChangeListener() { // from class: com.oculus.panelapp.socialreauth.views.SocialReauthView$$ExternalSyntheticLambda5
            @Override // android.view.View.OnFocusChangeListener
            public final void onFocusChange(View view, boolean z) {
                SocialReauthView.this.m942xec6edac8(socialReauthTabletPanelApp, view, z);
            }
        });
        this.mBinding.oculusPinInput.addTextChangedListener(new TextWatcher() { // from class: com.oculus.panelapp.socialreauth.views.SocialReauthView.1
            @Override // android.text.TextWatcher
            public void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3) {
            }

            @Override // android.text.TextWatcher
            public void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
            }

            @Override // android.text.TextWatcher
            public void afterTextChanged(Editable editable) {
                if (editable.length() == 4) {
                    SocialReauthView.this.mViewModel.resetPinState();
                    SocialReauthView.this.verifyPin(editable);
                }
            }
        });
        this.mBinding.oculusPinInput.mCallback = new KeyboardHandler.KeyboardListener() { // from class: com.oculus.panelapp.socialreauth.views.SocialReauthView$$ExternalSyntheticLambda10
            @Override // com.oculus.vrshell.panels.KeyboardHandler.KeyboardListener
            public final void onKeyboardActionKey() {
                SocialReauthTabletPanelApp.this.logButtonClick(ClickEventButtonId.SOCIAL_REAUTH_PIN_KEYBOARD_GO, SurfaceType.REAUTH);
            }
        };
    }

    public static /* synthetic */ void lambda$initializePasswordInput$10(SocialReauthTabletPanelApp socialReauthTabletPanelApp, View view, boolean z) {
        if (z) {
            socialReauthTabletPanelApp.logButtonClick(ClickEventButtonId.MESSENGER_COMPOSE_TEXT_INPUT, SurfaceType.REAUTH);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: validatePasswordOnFailure, reason: merged with bridge method [inline-methods] */
    public void m945xf2217f4e(Throwable th, ClickEventButtonId clickEventButtonId) {
        Log.e(TAG, "validatePassword error: ", th);
        this.mPanelApp.getLogger().logActionFailure(ActionId.REAUTH_VALIDATE_PASSWORD, clickEventButtonId, SurfaceType.REAUTH, "Error validating password, onFailure called");
        this.mViewModel.setIsAuthenticationInProgress(false);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: validatePasswordOnSuccess, reason: merged with bridge method [inline-methods] */
    public void m944xcc8d764d(SecuredActions.Result result, ClickEventButtonId clickEventButtonId) {
        this.mViewModel.setIsAuthenticationInProgress(false);
        if (result.mIsSuccessful) {
            this.mPanelApp.getLogger().logActionSuccess(ActionId.REAUTH_VALIDATE_PASSWORD, clickEventButtonId, SurfaceType.REAUTH);
            clearInputs();
            this.mPanelApp.actionNavigateToSocialTablet();
            return;
        }
        this.mViewModel.setHasEncounteredError(result.mErrorSubcode);
        Integer num = result.mErrorSubcode;
        if (num == null) {
            this.mPanelApp.getLogger().logActionSuccess(ActionId.REAUTH_VALIDATE_PASSWORD_ERROR_UNKNOWN, clickEventButtonId, SurfaceType.REAUTH);
        } else {
            int intValue = num.intValue();
            this.mPanelApp.getLogger().logActionSuccess(intValue != 1348092 ? intValue != 1647001 ? ActionId.REAUTH_VALIDATE_PASSWORD_ERROR_UNKNOWN : ActionId.REAUTH_VALIDATE_PASSWORD_TOO_MANY_ATTEMPTS : ActionId.REAUTH_VALIDATE_PASSWORD_INCORRECT_PASSWORD, clickEventButtonId, SurfaceType.REAUTH, "error_code", String.valueOf(num));
        }
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        this.mViewModel.destroy();
        this.mViewModel = null;
        this.mFBProfileFetcher.destroy();
        this.mFBProfileFetcher = null;
        InterfaceC067413f interfaceC067413f = this.mTokenDisposable;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
            this.mTokenDisposable = null;
        }
        this.mBinding.socialTabletSideNav.destroy();
        SocialReauthTabletMainBinding socialReauthTabletMainBinding = this.mBinding;
        OCButton oCButton = socialReauthTabletMainBinding.continueBtn;
        oCButton.mEventHandler = null;
        oCButton.mOnClickListener = null;
        OCButton oCButton2 = socialReauthTabletMainBinding.togglePasswordVisibilityBtn;
        oCButton2.mEventHandler = null;
        oCButton2.mOnClickListener = null;
        OCButton oCButton3 = socialReauthTabletMainBinding.signInWithPassword;
        oCButton3.mEventHandler = null;
        oCButton3.mOnClickListener = null;
        OCBackButton oCBackButton = socialReauthTabletMainBinding.navigateBackToPinView;
        oCBackButton.mEventHandler = null;
        oCBackButton.mOnClickListener = null;
        KeyboardInput keyboardInput = socialReauthTabletMainBinding.passwordInput;
        keyboardInput.mEventHandler = null;
        keyboardInput.setOnFocusChangeListener(null);
        SocialReauthTabletMainBinding socialReauthTabletMainBinding2 = this.mBinding;
        socialReauthTabletMainBinding2.passwordInput.destroy();
        KeyboardInput keyboardInput2 = socialReauthTabletMainBinding2.oculusPinInput;
        keyboardInput2.mEventHandler = null;
        keyboardInput2.setOnFocusChangeListener(null);
        this.mBinding.oculusPinInput.destroy();
        this.mPinVerifier.destroy();
        this.mPinVerifier = null;
    }

    public void initialize(final SocialReauthTabletPanelApp socialReauthTabletPanelApp, SocialReauthTabletMainBinding socialReauthTabletMainBinding, boolean z) {
        super.mPanelApp = socialReauthTabletPanelApp;
        markUsed();
        this.mPanelApp = socialReauthTabletPanelApp;
        this.mBinding = socialReauthTabletMainBinding;
        socialReauthTabletMainBinding.setViewModel(this.mViewModel);
        if (!z) {
            adjustLayoutForSmallerTablet();
        }
        this.mPinVerifier = new PinVerifier(socialReauthTabletPanelApp.mOkHttpClient, socialReauthTabletPanelApp.mAuthHelper);
        boolean deviceConfig = this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.OCULUS_MESSENGER_REAUTH_PIN);
        this.mViewModel.setPassesReauthPinGK(deviceConfig);
        this.mViewModel.setSocialReauthViewState(deviceConfig ? SocialReauthViewModel.SocialReauthViewState.OCULUS_PIN : SocialReauthViewModel.SocialReauthViewState.PASSWORD);
        this.mBinding.socialTabletSideNav.initialize(socialReauthTabletPanelApp, new SocialTabletBlendedPeopleSideNavViewModel(getContext(), SocialTabletType.REAUTH, null, null));
        SocialReauthTabletMainBinding socialReauthTabletMainBinding2 = this.mBinding;
        OCButton oCButton = socialReauthTabletMainBinding2.continueBtn;
        oCButton.mEventHandler = socialReauthTabletPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialreauth.views.SocialReauthView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SocialReauthView.this.m936xa7d3fae(socialReauthTabletPanelApp, view);
            }
        };
        socialReauthTabletMainBinding2.togglePasswordVisibilityBtn.mEventHandler = socialReauthTabletPanelApp;
        this.mFBProfileFetcher.fetchProfile(new ProfileFetcher.FetchCallback() { // from class: com.oculus.panelapp.socialreauth.views.SocialReauthView$$ExternalSyntheticLambda6
            @Override // com.oculus.common.socialtablet.fetchers.ProfileFetcher.FetchCallback
            public final void result(String str, String str2) {
                SocialReauthView.this.mViewModel.setUserName(str);
            }
        });
        SocialReauthTabletMainBinding socialReauthTabletMainBinding3 = this.mBinding;
        socialReauthTabletMainBinding3.togglePasswordVisibilityBtn.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialreauth.views.SocialReauthView$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SocialReauthView.this.m938x55a551b0(socialReauthTabletPanelApp, view);
            }
        };
        OCButton oCButton2 = socialReauthTabletMainBinding3.signInWithPassword;
        oCButton2.mEventHandler = socialReauthTabletPanelApp;
        oCButton2.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialreauth.views.SocialReauthView$$ExternalSyntheticLambda2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SocialReauthView.this.m939x7b395ab1(socialReauthTabletPanelApp, view);
            }
        };
        OCBackButton oCBackButton = socialReauthTabletMainBinding3.navigateBackToPinView;
        oCBackButton.mEventHandler = socialReauthTabletPanelApp;
        oCBackButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialreauth.views.SocialReauthView$$ExternalSyntheticLambda3
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SocialReauthView.this.m940xa0cd63b2(socialReauthTabletPanelApp, view);
            }
        };
        initializePasswordInput(socialReauthTabletPanelApp);
        initializePinInput(socialReauthTabletPanelApp);
    }

    /* renamed from: lambda$initialize$0$com-oculus-panelapp-socialreauth-views-SocialReauthView, reason: not valid java name */
    public /* synthetic */ void m936xa7d3fae(SocialReauthTabletPanelApp socialReauthTabletPanelApp, View view) {
        ClickEventButtonId clickEventButtonId = ClickEventButtonId.SOCIAL_REAUTH_CONTINUE;
        socialReauthTabletPanelApp.logButtonClick(clickEventButtonId, SurfaceType.REAUTH);
        submit(clickEventButtonId);
    }

    /* renamed from: lambda$initialize$1$com-oculus-panelapp-socialreauth-views-SocialReauthView, reason: not valid java name */
    public /* synthetic */ void m937x301148af(String str, String str2) {
        this.mViewModel.setUserName(str);
    }

    /* renamed from: lambda$initialize$2$com-oculus-panelapp-socialreauth-views-SocialReauthView, reason: not valid java name */
    public /* synthetic */ void m938x55a551b0(SocialReauthTabletPanelApp socialReauthTabletPanelApp, View view) {
        socialReauthTabletPanelApp.logButtonClick(ClickEventButtonId.SOCIAL_REAUTH_PASSWORD_VISIBILITY_TOGGLE, SurfaceType.REAUTH);
        this.mViewModel.togglePasswordShown();
    }

    /* renamed from: lambda$initialize$3$com-oculus-panelapp-socialreauth-views-SocialReauthView, reason: not valid java name */
    public /* synthetic */ void m939x7b395ab1(SocialReauthTabletPanelApp socialReauthTabletPanelApp, View view) {
        socialReauthTabletPanelApp.logButtonClick(ClickEventButtonId.SOCIAL_REAUTH_SIGN_IN_WITH_PASSWORD, SurfaceType.REAUTH);
        this.mViewModel.setSocialReauthViewState(SocialReauthViewModel.SocialReauthViewState.PASSWORD);
    }

    /* renamed from: lambda$initialize$4$com-oculus-panelapp-socialreauth-views-SocialReauthView, reason: not valid java name */
    public /* synthetic */ void m940xa0cd63b2(SocialReauthTabletPanelApp socialReauthTabletPanelApp, View view) {
        socialReauthTabletPanelApp.logButtonClick(ClickEventButtonId.SOCIAL_REAUTH_NAVIGATE_BACK_TO_PIN_VIEW, SurfaceType.REAUTH);
        this.mViewModel.setSocialReauthViewState(SocialReauthViewModel.SocialReauthViewState.OCULUS_PIN);
    }

    /* renamed from: lambda$initializePasswordInput$11$com-oculus-panelapp-socialreauth-views-SocialReauthView, reason: not valid java name */
    public /* synthetic */ void m941x932bc277(SocialReauthTabletPanelApp socialReauthTabletPanelApp) {
        ClickEventButtonId clickEventButtonId = ClickEventButtonId.SOCIAL_REAUTH_KEYBOARD_GO;
        socialReauthTabletPanelApp.logButtonClick(clickEventButtonId, SurfaceType.REAUTH);
        submit(clickEventButtonId);
    }

    /* renamed from: lambda$initializePinInput$5$com-oculus-panelapp-socialreauth-views-SocialReauthView, reason: not valid java name */
    public /* synthetic */ void m942xec6edac8(SocialReauthTabletPanelApp socialReauthTabletPanelApp, View view, boolean z) {
        this.mViewModel.setIsPinInputInFocus(z);
        if (z) {
            socialReauthTabletPanelApp.logButtonClick(ClickEventButtonId.SOCIAL_REAUTH_ENTER_STORE_PIN_INPUT, SurfaceType.REAUTH);
        }
    }

    /* renamed from: lambda$validatePassword$12$com-oculus-panelapp-socialreauth-views-SocialReauthView, reason: not valid java name */
    public /* synthetic */ InterfaceC067613o m943xa6f96d4c(String str, String str2) throws Exception {
        return SecuredActions.createPasswordSecuredActionSingle(this.mPanelApp.mOkHttpClient, str2, str);
    }

    /* renamed from: lambda$verifyPin$8$com-oculus-panelapp-socialreauth-views-SocialReauthView, reason: not valid java name */
    public /* synthetic */ void m947xe9a81e68(Throwable th) {
        Log.e(TAG, "Request failed when verifying PIN");
        this.mPanelApp.getLogger().logActionFailure(ActionId.REAUTH_VALIDATE_PIN, ClickEventButtonId.NO_BUTTON, SurfaceType.REAUTH, PIN_REQUEST_FAILURE);
    }

    /* renamed from: lambda$verifyPin$9$com-oculus-panelapp-socialreauth-views-SocialReauthView, reason: not valid java name */
    public /* synthetic */ void m948xf3c2769(String str, String str2, int i) {
        Log.e(TAG, C03K.A03("Unknown error subcode returned by server when validating PIN:", i));
        this.mBinding.oculusPinInput.getText().clear();
        this.mViewModel.setIsShowingErrorPinState(true);
        SocialReauthTabletPanelApp socialReauthTabletPanelApp = this.mPanelApp;
        if (i == 1390008) {
            socialReauthTabletPanelApp.getLogger().logActionSuccess(ActionId.REAUTH_VALIDATE_PIN_TOO_MANY_ATTEMPTS, ClickEventButtonId.NO_BUTTON, SurfaceType.REAUTH);
        } else {
            socialReauthTabletPanelApp.getLogger().logActionFailure(ActionId.REAUTH_VALIDATE_PIN_ERROR_UNKNOWN, ClickEventButtonId.NO_BUTTON, SurfaceType.REAUTH, C03K.A05("Unknown error subcode returned by server when validating PIN: ", str2), "error_code", String.valueOf(i));
        }
    }

    @VisibleForTesting
    public void setAuthenticated() {
        MessengerVrAccountsContentProviderClient.setIsMessengerAuthenticated(this.mPanelApp.getContext(), true);
    }

    @VisibleForTesting
    public void submit(ClickEventButtonId clickEventButtonId) {
        this.mViewModel.setIsAuthenticationInProgress(true);
        validatePassword(this.mBinding.passwordInput.getText().toString(), clickEventButtonId);
    }

    @VisibleForTesting
    public void verifyPin(Editable editable) {
        this.mPinVerifier.verifyPin(editable.toString(), new PinVerifier.SuccessCallback() { // from class: com.oculus.panelapp.socialreauth.views.SocialReauthView$$ExternalSyntheticLambda9
            @Override // com.oculus.panelapp.socialreauth.fetchers.PinVerifier.SuccessCallback
            public final void onSuccess(Boolean bool) {
                SocialReauthView.this.m946xc4141567(bool);
            }
        }, new PinVerifier.FailureCallback() { // from class: com.oculus.panelapp.socialreauth.views.SocialReauthView$$ExternalSyntheticLambda8
            @Override // com.oculus.panelapp.socialreauth.fetchers.PinVerifier.FailureCallback
            public final void onFailure(Throwable th) {
                SocialReauthView.this.m947xe9a81e68(th);
            }
        }, new PinVerifier.ErrorCallback() { // from class: com.oculus.panelapp.socialreauth.views.SocialReauthView$$ExternalSyntheticLambda7
            @Override // com.oculus.panelapp.socialreauth.fetchers.PinVerifier.ErrorCallback
            public final void onError(String str, String str2, int i) {
                SocialReauthView.this.m948xf3c2769(str, str2, i);
            }
        });
    }

    public SocialReauthView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mViewModel = new SocialReauthViewModel(context, getResources());
        this.mFBProfileFetcher = new FBProfileFetcher(context);
    }

    private void validatePassword(final String str, final ClickEventButtonId clickEventButtonId) {
        this.mTokenDisposable = C1Gc.A0g(C1Gc.A0g(FBAuthManager.queryAccessToken()).A0D(new C13M() { // from class: com.oculus.panelapp.socialreauth.views.SocialReauthView$$ExternalSyntheticLambda15
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return SocialReauthView.this.m943xa6f96d4c(str, (String) obj);
            }
        }).A0C(new C13Q() { // from class: com.oculus.panelapp.socialreauth.views.SocialReauthView$$ExternalSyntheticLambda12
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                SocialReauthView.this.validatePasswordAsyncOnSuccess((SecuredActions.Result) obj);
            }
        }).A0A(ExecutorUtil.SCHEDULER)).A0G(new C13Q() { // from class: com.oculus.panelapp.socialreauth.views.SocialReauthView$$ExternalSyntheticLambda13
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                SocialReauthView.this.m944xcc8d764d(clickEventButtonId, (SecuredActions.Result) obj);
            }
        }, new C13Q() { // from class: com.oculus.panelapp.socialreauth.views.SocialReauthView$$ExternalSyntheticLambda14
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                SocialReauthView.this.m945xf2217f4e(clickEventButtonId, (Throwable) obj);
            }
        });
    }

    /* renamed from: lambda$verifyPin$7$com-oculus-panelapp-socialreauth-views-SocialReauthView, reason: not valid java name */
    public /* synthetic */ void m946xc4141567(Boolean bool) {
        boolean booleanValue = bool.booleanValue();
        MessengerVrLogger logger = this.mPanelApp.getLogger();
        if (booleanValue) {
            logger.logActionSuccess(ActionId.REAUTH_VALIDATE_PIN, ClickEventButtonId.NO_BUTTON, SurfaceType.REAUTH);
            clearInputs();
            setAuthenticatedAndRedirect();
        } else {
            logger.logActionSuccess(ActionId.REAUTH_VALIDATE_PIN_INCORRECT, ClickEventButtonId.NO_BUTTON, SurfaceType.REAUTH);
            this.mViewModel.setIsShowingIncorrectPinState(true);
            this.mBinding.oculusPinInput.getText().clear();
        }
    }

    @VisibleForTesting
    public void setAuthenticatedAndRedirect() {
        setAuthenticated();
        this.mPanelApp.actionNavigateToSocialTablet();
    }

    @VisibleForTesting
    public void validatePasswordAsyncOnSuccess(SecuredActions.Result result) {
        if (Looper.myLooper() == Looper.getMainLooper()) {
            throw AnonymousClass002.A05(VALIDATE_PASSWORD_ASYNC_WRONG_THREAD_ERROR);
        }
        if (result.mIsSuccessful) {
            setAuthenticated();
        }
    }
}
