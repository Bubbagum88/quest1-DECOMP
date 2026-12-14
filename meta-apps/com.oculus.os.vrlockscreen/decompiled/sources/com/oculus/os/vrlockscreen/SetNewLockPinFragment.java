package com.oculus.os.vrlockscreen;

import android.app.ActivityManager;
import android.app.admin.PasswordMetrics;
import android.content.ComponentName;
import android.content.Intent;
import android.content.res.Resources;
import android.net.Uri;
import android.os.Bundle;
import android.os.UserHandle;
import android.text.TextUtils;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.ImageButton;
import com.oculus.os.vrlockscreen.SetNewLockPinView;
import java.util.Arrays;
import oculus.internal.LockPatternUtilsCompat;
import oculus.internal.PasswordMetricsCompat;

/* loaded from: classes.dex */
public class SetNewLockPinFragment extends LockPatternFragment {
    private static final int NO_ERROR = 0;
    static final String OLD_PASSWORD = "OLD_PASSWORD";
    private ImageButton mBackButton;
    private byte[] mCachedPin;
    private LockPatternUtilsCompat mLockPatternUtils;
    private byte[] mLockPin;
    private byte[] mPasswordHistoryHashFactor;
    private SetNewLockPinView mSetNewLockPinView;
    private Button mSkipButton;
    private int mUserId;
    private int mPasswordMinLength = 4;
    private int mPasswordMaxLength = 16;
    private boolean mPasswordNumSequenceAllowed = true;
    private int mRequestedQuality = 131072;

    @Override // android.app.Fragment
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.mLockPatternUtils = new LockPatternUtilsCompat(getActivity());
        this.mUserId = UserHandle.myUserId();
        loadDpmPasswordRequirements();
    }

    @Override // android.app.Fragment
    public View onCreateView(LayoutInflater layoutInflater, ViewGroup viewGroup, Bundle bundle) {
        View inflate = layoutInflater.inflate(R.layout.set_lock_pin, viewGroup, false);
        this.mSetNewLockPinView = (SetNewLockPinView) inflate.findViewById(R.id.set_new_lock_pin_view);
        this.mSetNewLockPinView.setCallback(new SetNewLockPinView.Callback() { // from class: com.oculus.os.vrlockscreen.-$$Lambda$SetNewLockPinFragment$Vip2mpGZgfcORYcDNUOfiwSNR44
            @Override // com.oculus.os.vrlockscreen.SetNewLockPinView.Callback
            public final void onValidPinDetected(byte[] bArr) {
                SetNewLockPinFragment.this.lambda$onCreateView$0$SetNewLockPinFragment(bArr);
            }
        });
        this.mSkipButton = (Button) inflate.findViewById(R.id.skip_button);
        this.mSkipButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.os.vrlockscreen.-$$Lambda$SetNewLockPinFragment$wain1TVGbwz_Un86rJS79YN8I1U
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SetNewLockPinFragment.this.lambda$onCreateView$1$SetNewLockPinFragment(view);
            }
        });
        this.mBackButton = (ImageButton) inflate.findViewById(R.id.back_btn);
        this.mBackButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.os.vrlockscreen.-$$Lambda$SetNewLockPinFragment$HAM_x7GI87sm-uBj-UUJRsawbR8
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SetNewLockPinFragment.this.lambda$onCreateView$2$SetNewLockPinFragment(view);
            }
        });
        resetView();
        return inflate;
    }

    public /* synthetic */ void lambda$onCreateView$0$SetNewLockPinFragment(byte[] bArr) {
        this.mCachedPin = bArr;
        onSetPinClicked();
    }

    public /* synthetic */ void lambda$onCreateView$1$SetNewLockPinFragment(View view) {
        endFlow();
    }

    public /* synthetic */ void lambda$onCreateView$2$SetNewLockPinFragment(View view) {
        getActivity().onBackPressed();
    }

    @Override // android.app.Fragment
    public void onViewCreated(View view, Bundle bundle) {
        super.onViewCreated(view, bundle);
        LockscreenActivityLogger lockscreenActivityLogger = this.mLockscreenLogger;
        if (lockscreenActivityLogger != null) {
            lockscreenActivityLogger.logLockscreenVisibility();
        }
    }

    private void resetView() {
        boolean isFirstScreen = isFirstScreen();
        this.mSetNewLockPinView.reset();
        this.mSetNewLockPinView.setTitleText(getString(isFirstScreen ? R.string.lockscreen_set_pin : R.string.lockscreen_confirm_lock_pin));
        this.mBackButton.setVisibility(isFirstScreen ? 8 : 0);
    }

    private boolean isFirstScreen() {
        return this.mLockPin == null;
    }

    private void navigateToConfirmation() {
        this.mLockPin = this.mCachedPin;
        this.mCachedPin = null;
        resetView();
    }

    private void loadDpmPasswordRequirements() {
        if (this.mLockPatternUtils.getRequestedPasswordQuality(this.mUserId) == 196608) {
            this.mPasswordNumSequenceAllowed = false;
        }
        this.mPasswordMinLength = Math.max(4, this.mLockPatternUtils.getRequestedMinimumPasswordLength(this.mUserId));
        this.mPasswordMaxLength = this.mLockPatternUtils.getMaximumPasswordLength(this.mRequestedQuality);
        this.mRequestedQuality = this.mLockPatternUtils.getRequestedPasswordQuality(this.mUserId);
    }

    private void showPasswordError(String str) {
        this.mSetNewLockPinView.setError(str);
    }

    private String validatePassword(byte[] bArr) {
        PasswordMetrics computeForPassword = PasswordMetricsCompat.computeForPassword(bArr);
        if (bArr == null || bArr.length < this.mPasswordMinLength) {
            Resources resources = getResources();
            int i = this.mPasswordMinLength;
            return resources.getQuantityString(R.plurals.lockpassword_pin_too_short, i, Integer.valueOf(i));
        }
        if (bArr.length > this.mPasswordMaxLength) {
            Resources resources2 = getResources();
            int i2 = this.mPasswordMaxLength;
            return resources2.getQuantityString(R.plurals.lockpassword_pin_too_long, i2 + 1, Integer.valueOf(i2 + 1));
        }
        if (!this.mPasswordNumSequenceAllowed && computeForPassword.numeric == bArr.length && PasswordMetrics.maxLengthSequence(bArr) > 3) {
            return getString(R.string.lockpassword_pin_no_sequential_digits);
        }
        if (this.mLockPatternUtils.checkPasswordHistory(bArr, getPasswordHistoryHashFactor(), this.mUserId)) {
            return getString(R.string.lockpassword_pin_recently_used);
        }
        int i3 = this.mRequestedQuality;
        if (i3 != 131072 && i3 != 196608) {
            return null;
        }
        if (computeForPassword.letters > 0 || computeForPassword.symbols > 0) {
            return getString(R.string.lockpassword_pin_contains_non_digits);
        }
        return null;
    }

    private byte[] getPasswordHistoryHashFactor() {
        if (this.mPasswordHistoryHashFactor == null) {
            this.mPasswordHistoryHashFactor = this.mLockPatternUtils.getPasswordHistoryHashFactor(getOldPassword(), this.mUserId);
        }
        return this.mPasswordHistoryHashFactor;
    }

    private void onSetPinClicked() {
        if (isFirstScreen()) {
            LockscreenActivityLogger lockscreenActivityLogger = this.mLockscreenLogger;
            if (lockscreenActivityLogger != null) {
                lockscreenActivityLogger.logSetPinAction(true, false);
            }
            String validatePassword = validatePassword(this.mCachedPin);
            if (validatePassword == null) {
                navigateToConfirmation();
                return;
            } else {
                showPasswordError(validatePassword);
                return;
            }
        }
        LockscreenActivityLogger lockscreenActivityLogger2 = this.mLockscreenLogger;
        if (lockscreenActivityLogger2 != null) {
            lockscreenActivityLogger2.logSetPinAction(false, Arrays.equals(this.mLockPin, this.mCachedPin));
        }
        if (Arrays.equals(this.mLockPin, this.mCachedPin)) {
            setLockPin();
            endFlow();
        } else {
            this.mCachedPin = null;
            this.mLockPin = null;
            resetView();
            this.mSetNewLockPinView.setTitleText(getString(R.string.lockscreen_pin_mismatch));
        }
    }

    private void setLockPin() {
        this.mLockPatternUtils.saveLockPassword(this.mLockPin, getOldPassword(), 131072, ActivityManager.getCurrentUser());
        this.mLockPatternUtils.setVisiblePasswordEnabled(true, ActivityManager.getCurrentUser());
    }

    private byte[] getOldPassword() {
        Bundle arguments = getArguments();
        if (arguments != null) {
            return arguments.getByteArray(OLD_PASSWORD);
        }
        return null;
    }

    public boolean onBackPressed() {
        if (isFirstScreen()) {
            return false;
        }
        this.mCachedPin = null;
        this.mLockPin = null;
        resetView();
        return true;
    }

    private void endFlow() {
        checkAndMaybeLaunchReturnUri();
        getActivity().finish();
    }

    private void checkAndMaybeLaunchReturnUri() {
        Bundle arguments = getArguments();
        if (arguments == null) {
            return;
        }
        String string = arguments.getString(LockscreenActivity.RETURN_URI_PARAM);
        if (TextUtils.isEmpty(string)) {
            return;
        }
        Log.d("LockscreenApp", "Launching return URI: " + string);
        Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
        intent.setComponent(new ComponentName("com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver"));
        intent.setData(Uri.parse(string));
        getContext().sendBroadcastAsUser(intent, UserHandle.CURRENT);
    }
}
