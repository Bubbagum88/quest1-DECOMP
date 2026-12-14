package com.oculus.os.vrlockscreen;

import android.app.Activity;
import android.app.ActivityManager;
import android.app.Fragment;
import android.app.FragmentTransaction;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import com.android.internal.widget.LockPatternUtils;
import com.oculus.os.SettingsManager;

/* loaded from: classes.dex */
public class LockscreenActivity extends Activity {
    public static final String FLOW_ADD_USER = "add_user";
    public static final String FLOW_CLEAR_PATTERN = "clear_pattern";
    public static final String FLOW_CLEAR_PIN = "clear_pin";
    public static final String FLOW_PARAM = "flow_param";
    public static final String FLOW_SECONDARY_USER_NUX = "secondary_user_nux";
    public static final String FLOW_SET_PATTERN = "set_pattern";
    public static final String FLOW_SET_PIN = "set_pin";
    public static final String PASSWORD_COMPLEXITY_PARAM = "password_complexity_param";
    public static final String RETURN_URI_PARAM = "return_uri_param";
    private LockscreenActivityLogger mLockscreenLogger;
    private SettingsManager mManager;

    @Override // android.app.Activity
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        getWindow().setBackgroundDrawableResource(R.drawable.lockscreen_window_background);
        setContentView(R.layout.lock_screen);
        this.mManager = new SettingsManager(getApplicationContext());
        this.mLockscreenLogger = new LockscreenActivityLogger(getApplicationContext());
    }

    @Override // android.app.Activity
    protected void onStart() {
        super.onStart();
        Intent intent = getIntent();
        if (intent == null) {
            return;
        }
        String extraString = getExtraString(intent, "flow");
        Fragment lockFragment = getLockFragment(extraString);
        Bundle bundle = new Bundle(2);
        bundle.putString(FLOW_PARAM, extraString);
        bundle.putString(RETURN_URI_PARAM, getExtraString(intent, "return_uri"));
        lockFragment.setArguments(bundle);
        FragmentTransaction beginTransaction = getFragmentManager().beginTransaction();
        beginTransaction.replace(R.id.fragment_container, lockFragment);
        beginTransaction.commit();
    }

    private String getExtraString(Intent intent, String str) {
        String stringExtra = intent.getStringExtra(str);
        return stringExtra == null ? "" : stringExtra;
    }

    private boolean isNuxComplete() {
        return this.mManager.getBoolean("first_time_nux_complete", false, ActivityManager.getCurrentUser());
    }

    private Fragment getLockFragment(String str) {
        LockPatternFragment setNewLockPinFragment;
        String str2;
        LockPatternUtils lockPatternUtils = new LockPatternUtils(this);
        if (lockPatternUtils.isLockPasswordEnabled(ActivityManager.getCurrentUser())) {
            setNewLockPinFragment = new VerifyLockPinFragment();
            str2 = LockscreenActivityLogger.EXTRA_SCREEN_VALUE_REMOVE_PIN;
        } else if (lockPatternUtils.isLockPatternEnabled(ActivityManager.getCurrentUser())) {
            setNewLockPinFragment = new VerifyLockPatternFragment();
            str2 = LockscreenActivityLogger.EXTRA_SCREEN_VALUE_REMOVE_PATTERN;
        } else if (str.equals(FLOW_SET_PIN) || str.equals(FLOW_CLEAR_PIN)) {
            setNewLockPinFragment = new SetNewLockPinFragment();
            str2 = LockscreenActivityLogger.EXTRA_SCREEN_VALUE_SET_PIN;
        } else {
            setNewLockPinFragment = new SetNewLockPatternFragment();
            str2 = LockscreenActivityLogger.EXTRA_SCREEN_VALUE_SET_PATTERN;
        }
        this.mLockscreenLogger.setTelemetryScreen(str2);
        setNewLockPinFragment.setLockscreenActivityLogger(this.mLockscreenLogger);
        return setNewLockPinFragment;
    }

    @Override // android.app.Activity, android.view.ContextThemeWrapper, android.content.ContextWrapper
    protected void attachBaseContext(Context context) {
        super.attachBaseContext(DensityContextWrapper.wrap(context));
    }

    @Override // android.app.Activity
    public void onBackPressed() {
        Fragment findFragmentById = getFragmentManager().findFragmentById(R.id.fragment_container);
        if (findFragmentById != null && (findFragmentById instanceof SetNewLockPatternFragment) && ((SetNewLockPatternFragment) findFragmentById).onBackPressed()) {
            return;
        }
        if (!(findFragmentById != null && (findFragmentById instanceof SetNewLockPinFragment) && ((SetNewLockPinFragment) findFragmentById).onBackPressed()) && isNuxComplete()) {
            super.onBackPressed();
        }
    }
}
