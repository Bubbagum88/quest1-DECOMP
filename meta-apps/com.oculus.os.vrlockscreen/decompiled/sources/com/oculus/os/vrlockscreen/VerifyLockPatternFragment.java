package com.oculus.os.vrlockscreen;

import android.app.ActivityManager;
import android.app.Fragment;
import android.app.FragmentTransaction;
import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import oculus.internal.LockPatternUtilsCompat;
import oculus.internal.widget.VerifyLockPatternView;

/* loaded from: classes.dex */
public class VerifyLockPatternFragment extends LockPatternFragment {
    static final String TAG = "VerifyLockPatternFragment";

    @Override // android.app.Fragment
    public View onCreateView(LayoutInflater layoutInflater, ViewGroup viewGroup, Bundle bundle) {
        View inflate = layoutInflater.inflate(R.layout.verify_lock_pattern, viewGroup, false);
        Bundle arguments = getArguments();
        final String string = arguments != null ? arguments.getString(LockscreenActivity.FLOW_PARAM) : "";
        VerifyNewLockPatternView verifyNewLockPatternView = (VerifyNewLockPatternView) inflate.findViewById(R.id.verify_lock_pattern_view);
        verifyNewLockPatternView.setCallback(new VerifyLockPatternView.Callback() { // from class: com.oculus.os.vrlockscreen.VerifyLockPatternFragment.1
            public void onCorrectPattern(byte[] bArr) {
                Fragment setNewLockPatternFragment;
                if (LockscreenActivity.FLOW_CLEAR_PATTERN.equals(string)) {
                    LockscreenActivityLogger lockscreenActivityLogger = VerifyLockPatternFragment.this.mLockscreenLogger;
                    if (lockscreenActivityLogger != null) {
                        lockscreenActivityLogger.logRemovePatternAction(true);
                    }
                    int currentUser = ActivityManager.getCurrentUser();
                    LockPatternUtilsCompat lockPatternUtilsCompat = new LockPatternUtilsCompat(VerifyLockPatternFragment.this.getContext());
                    lockPatternUtilsCompat.clearLock(bArr, currentUser, true);
                    lockPatternUtilsCompat.setLockScreenDisabled(true, currentUser);
                    VerifyLockPatternFragment.this.getActivity().finish();
                    return;
                }
                LockscreenActivityLogger lockscreenActivityLogger2 = VerifyLockPatternFragment.this.mLockscreenLogger;
                if (lockscreenActivityLogger2 != null) {
                    lockscreenActivityLogger2.logSetPatternAction(true, false);
                }
                Bundle bundle2 = new Bundle(2);
                if (string.equals(LockscreenActivity.FLOW_SET_PIN)) {
                    setNewLockPatternFragment = new SetNewLockPinFragment();
                    bundle2.putByteArray("OLD_PASSWORD", bArr);
                } else {
                    setNewLockPatternFragment = new SetNewLockPatternFragment();
                    bundle2.putByteArray("OLD_PASSWORD", bArr);
                }
                bundle2.putString(LockscreenActivity.FLOW_PARAM, string);
                setNewLockPatternFragment.setArguments(bundle2);
                VerifyLockPatternFragment.this.loadFragment(setNewLockPatternFragment, null);
            }

            public void onIncorrectPattern() {
                LockscreenActivityLogger lockscreenActivityLogger = VerifyLockPatternFragment.this.mLockscreenLogger;
                if (lockscreenActivityLogger != null) {
                    lockscreenActivityLogger.logRemovePatternAction(false);
                }
            }
        });
        Button button = (Button) inflate.findViewById(R.id.cancel_button);
        Button button2 = (Button) inflate.findViewById(R.id.forgot_pattern_btn);
        if (LockscreenActivity.FLOW_CLEAR_PATTERN.equals(string)) {
            verifyNewLockPatternView.setTitle(R.string.lockscreen_remove_lock);
            verifyNewLockPatternView.setHelpText(R.string.lockscreen_confirm_for_removal);
            button2.setVisibility(8);
            button.setVisibility(0);
            button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.os.vrlockscreen.-$$Lambda$VerifyLockPatternFragment$fCA18JrVnTtFrSoCWnRO2Y9IIHs
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    VerifyLockPatternFragment.this.lambda$onCreateView$0$VerifyLockPatternFragment(view);
                }
            });
        } else {
            verifyNewLockPatternView.setHelpText(R.string.lockscreen_confirm_help);
            button.setVisibility(8);
            button2.setVisibility(0);
            button2.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.os.vrlockscreen.-$$Lambda$VerifyLockPatternFragment$7FXBRHiYoPUHdFsaoOkJKZpaufk
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    VerifyLockPatternFragment.this.lambda$onCreateView$1$VerifyLockPatternFragment(view);
                }
            });
        }
        LockscreenActivityLogger lockscreenActivityLogger = this.mLockscreenLogger;
        if (lockscreenActivityLogger != null) {
            lockscreenActivityLogger.logLockscreenVisibility();
        }
        return inflate;
    }

    public /* synthetic */ void lambda$onCreateView$0$VerifyLockPatternFragment(View view) {
        getActivity().finish();
    }

    public /* synthetic */ void lambda$onCreateView$1$VerifyLockPatternFragment(View view) {
        loadFragment(new ForgotPatternInstructionsFragment(), TAG);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void loadFragment(Fragment fragment, String str) {
        FragmentTransaction beginTransaction = getFragmentManager().beginTransaction();
        beginTransaction.replace(R.id.fragment_container, fragment);
        if (str != null) {
            beginTransaction.addToBackStack(str);
        }
        beginTransaction.commit();
    }
}
