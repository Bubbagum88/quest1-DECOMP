package com.oculus.os.vrlockscreen;

import android.app.ActivityManager;
import android.content.ComponentName;
import android.content.Intent;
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
import com.android.internal.widget.LockPatternUtils;
import com.oculus.os.vrlockscreen.SetNewLockPatternView;
import java.util.Arrays;
import oculus.internal.LockPatternUtilsCompat;

/* loaded from: classes.dex */
public class SetNewLockPatternFragment extends LockPatternFragment {
    static final String OLD_PASSWORD = "OLD_PASSWORD";
    private ImageButton mBackButton;
    private byte[] mCachedPattern;
    private Button mClearPatternButton;
    private byte[] mLockPattern;
    private SetNewLockPatternView mSetNewLockPatternView;
    private Button mSetPatternButton;
    private Button mSkipButton;

    @Override // android.app.Fragment
    public View onCreateView(LayoutInflater layoutInflater, ViewGroup viewGroup, Bundle bundle) {
        View inflate = layoutInflater.inflate(R.layout.set_lock_pattern, viewGroup, false);
        this.mSetNewLockPatternView = (SetNewLockPatternView) inflate.findViewById(R.id.set_new_lock_pattern_view);
        this.mSetNewLockPatternView.setCallback(new SetNewLockPatternView.Callback() { // from class: com.oculus.os.vrlockscreen.-$$Lambda$SetNewLockPatternFragment$YaCIDX24i_xmDtRB67uO9-dCDHw
            @Override // com.oculus.os.vrlockscreen.SetNewLockPatternView.Callback
            public final void onValidPatternDetected(byte[] bArr) {
                SetNewLockPatternFragment.this.lambda$onCreateView$0$SetNewLockPatternFragment(bArr);
            }
        });
        this.mSetNewLockPatternView.disableClearingHelpOnPatternDetected();
        this.mClearPatternButton = (Button) inflate.findViewById(R.id.clear_pattern_btn);
        this.mClearPatternButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.os.vrlockscreen.-$$Lambda$SetNewLockPatternFragment$yzTfXwLb3I0LOni43Oopp-YDExo
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SetNewLockPatternFragment.this.lambda$onCreateView$1$SetNewLockPatternFragment(view);
            }
        });
        this.mSetPatternButton = (Button) inflate.findViewById(R.id.set_pattern_btn);
        this.mSetPatternButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.os.vrlockscreen.-$$Lambda$SetNewLockPatternFragment$5NtiI1j7BsTF1CXTbkBWgbKLhYc
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SetNewLockPatternFragment.this.lambda$onCreateView$2$SetNewLockPatternFragment(view);
            }
        });
        this.mSkipButton = (Button) inflate.findViewById(R.id.skip_button);
        this.mSkipButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.os.vrlockscreen.-$$Lambda$SetNewLockPatternFragment$rHfeJMYp8CgN-iVI1Rubca-CQhw
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SetNewLockPatternFragment.this.lambda$onCreateView$3$SetNewLockPatternFragment(view);
            }
        });
        this.mBackButton = (ImageButton) inflate.findViewById(R.id.back_btn);
        this.mBackButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.os.vrlockscreen.-$$Lambda$SetNewLockPatternFragment$Ifp9PN7JHyUWPgtFoA9V1XvYI3k
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SetNewLockPatternFragment.this.lambda$onCreateView$4$SetNewLockPatternFragment(view);
            }
        });
        LockscreenActivityLogger lockscreenActivityLogger = this.mLockscreenLogger;
        if (lockscreenActivityLogger != null) {
            lockscreenActivityLogger.logLockscreenVisibility();
        }
        resetView();
        return inflate;
    }

    public /* synthetic */ void lambda$onCreateView$0$SetNewLockPatternFragment(byte[] bArr) {
        this.mCachedPattern = bArr;
        setButtonsEnabled(true);
        this.mSetNewLockPatternView.disable();
    }

    public /* synthetic */ void lambda$onCreateView$1$SetNewLockPatternFragment(View view) {
        resetView();
    }

    public /* synthetic */ void lambda$onCreateView$2$SetNewLockPatternFragment(View view) {
        onSetPatternClicked();
    }

    public /* synthetic */ void lambda$onCreateView$3$SetNewLockPatternFragment(View view) {
        endFlow();
    }

    public /* synthetic */ void lambda$onCreateView$4$SetNewLockPatternFragment(View view) {
        getActivity().onBackPressed();
    }

    private void resetView() {
        Bundle arguments = getArguments();
        String str = "";
        String string = arguments != null ? arguments.getString(LockscreenActivity.FLOW_PARAM) : "";
        if (LockscreenActivity.FLOW_ADD_USER.equals(string)) {
            this.mSkipButton.setText(R.string.skip);
            str = getString(R.string.lockscreen_secure_owner_account);
        } else if (LockscreenActivity.FLOW_SECONDARY_USER_NUX.equals(string)) {
            this.mSkipButton.setText(R.string.skip);
            str = getString(R.string.lockscreen_secure_secondary_account);
        } else if (LockscreenActivity.FLOW_SET_PATTERN.equals(string)) {
            this.mSkipButton.setText(R.string.cancel);
            str = getString(R.string.lockscreen_set_pattern_hint);
        }
        boolean z = this.mLockPattern == null;
        this.mSetNewLockPatternView.setHelpText(str);
        this.mSetNewLockPatternView.reset();
        this.mSetNewLockPatternView.setTitle(z ? R.string.lockscreen_set_pattern : R.string.lockscreen_confirm_lock);
        this.mSetPatternButton.setText(z ? R.string.next : R.string.confirm);
        this.mBackButton.setVisibility(z ? 8 : 0);
        setButtonsEnabled(false);
    }

    private void onSetPatternClicked() {
        byte[] bArr = this.mLockPattern;
        if (bArr == null) {
            LockscreenActivityLogger lockscreenActivityLogger = this.mLockscreenLogger;
            if (lockscreenActivityLogger != null) {
                lockscreenActivityLogger.logSetPatternAction(true, false);
            }
            this.mLockPattern = this.mCachedPattern;
            resetView();
            return;
        }
        LockscreenActivityLogger lockscreenActivityLogger2 = this.mLockscreenLogger;
        if (lockscreenActivityLogger2 != null) {
            lockscreenActivityLogger2.logSetPatternAction(false, Arrays.equals(bArr, this.mCachedPattern));
        }
        if (Arrays.equals(this.mLockPattern, this.mCachedPattern)) {
            setLockPattern();
            endFlow();
        } else {
            this.mCachedPattern = null;
            this.mLockPattern = null;
            resetView();
            this.mSetNewLockPatternView.setHelpText(R.string.lockscreen_patterm_mismatch);
        }
    }

    private void setLockPattern() {
        LockPatternUtilsCompat lockPatternUtilsCompat = new LockPatternUtilsCompat(getContext());
        Bundle arguments = getArguments();
        lockPatternUtilsCompat.saveLockPattern(LockPatternUtils.byteArrayToPattern(this.mLockPattern), arguments != null ? arguments.getByteArray(OLD_PASSWORD) : null, ActivityManager.getCurrentUser());
        lockPatternUtilsCompat.setVisiblePatternEnabled(true, ActivityManager.getCurrentUser());
    }

    private void setButtonsEnabled(boolean z) {
        this.mClearPatternButton.setEnabled(z);
        this.mSetPatternButton.setEnabled(z);
    }

    public boolean onBackPressed() {
        if (this.mCachedPattern == null) {
            return false;
        }
        this.mCachedPattern = null;
        this.mLockPattern = null;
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
