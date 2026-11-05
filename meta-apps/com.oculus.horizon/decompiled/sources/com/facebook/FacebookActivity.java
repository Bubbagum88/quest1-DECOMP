package com.facebook;

import android.content.Intent;
import android.content.res.Configuration;
import android.os.Bundle;
import androidx.fragment.app.Fragment;
import androidx.fragment.app.FragmentActivity;
import com.facebook.internal.FacebookDialogFragment;
import com.facebook.internal.NativeProtocol;
import kotlin.C08050ph;
import kotlin.C0F9;
import kotlin.C1pB;

/* loaded from: classes2.dex */
public class FacebookActivity extends FragmentActivity {
    public static String FRAGMENT_TAG = "SingleFragment";
    public static String PASS_THROUGH_CANCEL_ACTION = "PassThrough";
    public Fragment singleFragment;

    private void handlePassThroughError() {
        Intent intent = getIntent();
        setResult(0, NativeProtocol.createProtocolResultIntent(intent, null, NativeProtocol.getExceptionFromErrorData(NativeProtocol.getMethodArgumentsFromIntent(intent))));
        finish();
    }

    public Fragment getCurrentFragment() {
        return this.singleFragment;
    }

    @Override // androidx.fragment.app.FragmentActivity, android.app.Activity, android.content.ComponentCallbacks
    public void onConfigurationChanged(Configuration configuration) {
        super.onConfigurationChanged(configuration);
        Fragment fragment = this.singleFragment;
        if (fragment != null) {
            fragment.onConfigurationChanged(configuration);
        }
    }

    @Override // androidx.fragment.app.FragmentActivity, androidx.activity.ComponentActivity, androidx.core.app.ComponentActivity, android.app.Activity
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        setContentView(com.oculus.horizon.R.layout.com_facebook_activity_layout);
        Intent intent = getIntent();
        if (PASS_THROUGH_CANCEL_ACTION.equals(intent.getAction())) {
            handlePassThroughError();
            return;
        }
        C0F9 supportFragmentManager = getSupportFragmentManager();
        Fragment fragmentA0H = supportFragmentManager.A0H(FRAGMENT_TAG);
        Fragment fragment = fragmentA0H;
        if (fragmentA0H == null) {
            if (FacebookDialogFragment.TAG.equals(intent.getAction())) {
                FacebookDialogFragment facebookDialogFragment = new FacebookDialogFragment();
                facebookDialogFragment.setRetainInstance(true);
                facebookDialogFragment.show(supportFragmentManager, FRAGMENT_TAG);
                fragment = facebookDialogFragment;
            } else {
                C1pB c1pB = new C1pB();
                c1pB.setRetainInstance(true);
                C08050ph c08050ph = new C08050ph(supportFragmentManager);
                c08050ph.A03(c1pB, FRAGMENT_TAG, com.oculus.horizon.R.id.com_facebook_fragment_container, 1);
                C08050ph.A00(c08050ph, false);
                fragment = c1pB;
            }
        }
        this.singleFragment = fragment;
    }
}
