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
import oculus.internal.widget.VerifyLockPinView;

/* loaded from: classes.dex */
public class VerifyLockPinFragment extends LockPatternFragment {
    static final String TAG = "VerifyLockPinFragment";

    @Override // android.app.Fragment
    public View onCreateView(LayoutInflater layoutInflater, ViewGroup viewGroup, Bundle bundle) {
        View inflate = layoutInflater.inflate(R.layout.verify_lock_pin, viewGroup, false);
        Bundle arguments = getArguments();
        final String string = arguments != null ? arguments.getString(LockscreenActivity.FLOW_PARAM) : "";
        VerifyLockPinView findViewById = inflate.findViewById(R.id.verify_lock_pin_view);
        findViewById.setCallback(new VerifyLockPinView.Callback() { // from class: com.oculus.os.vrlockscreen.VerifyLockPinFragment.1
            public void onCorrectPin(byte[] bArr) {
                Fragment setNewLockPinFragment;
                if (LockscreenActivity.FLOW_CLEAR_PIN.equals(string)) {
                    LockscreenActivityLogger lockscreenActivityLogger = VerifyLockPinFragment.this.mLockscreenLogger;
                    if (lockscreenActivityLogger != null) {
                        lockscreenActivityLogger.logRemovePinAction(true);
                    }
                    int currentUser = ActivityManager.getCurrentUser();
                    LockPatternUtilsCompat lockPatternUtilsCompat = new LockPatternUtilsCompat(VerifyLockPinFragment.this.getContext());
                    lockPatternUtilsCompat.clearLock(bArr, currentUser);
                    lockPatternUtilsCompat.setLockScreenDisabled(true, currentUser);
                    VerifyLockPinFragment.this.getActivity().finish();
                    return;
                }
                LockscreenActivityLogger lockscreenActivityLogger2 = VerifyLockPinFragment.this.mLockscreenLogger;
                if (lockscreenActivityLogger2 != null) {
                    lockscreenActivityLogger2.logSetPinAction(true, false);
                }
                Bundle bundle2 = new Bundle(2);
                if (string.equals(LockscreenActivity.FLOW_SET_PATTERN)) {
                    setNewLockPinFragment = new SetNewLockPatternFragment();
                    bundle2.putByteArray("OLD_PASSWORD", bArr);
                } else {
                    setNewLockPinFragment = new SetNewLockPinFragment();
                    bundle2.putByteArray("OLD_PASSWORD", bArr);
                }
                bundle2.putString(LockscreenActivity.FLOW_PARAM, string);
                setNewLockPinFragment.setArguments(bundle2);
                VerifyLockPinFragment.this.loadFragment(setNewLockPinFragment, null);
            }

            public void onIncorrectPin() {
                LockscreenActivityLogger lockscreenActivityLogger = VerifyLockPinFragment.this.mLockscreenLogger;
                if (lockscreenActivityLogger != null) {
                    lockscreenActivityLogger.logRemovePinAction(false);
                }
            }
        });
        Button button = (Button) inflate.findViewById(R.id.cancel_button);
        if (LockscreenActivity.FLOW_CLEAR_PIN.equals(string)) {
            findViewById.setTitle(R.string.lockscreen_remove_lock_pin);
            button.setVisibility(0);
            button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.os.vrlockscreen.-$$Lambda$VerifyLockPinFragment$Uop8WM3eMz74d5jRNX-hjMN5JqU
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    VerifyLockPinFragment.this.lambda$onCreateView$0$VerifyLockPinFragment(view);
                }
            });
        } else {
            button.setVisibility(8);
        }
        return inflate;
    }

    public /* synthetic */ void lambda$onCreateView$0$VerifyLockPinFragment(View view) {
        getActivity().finish();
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
