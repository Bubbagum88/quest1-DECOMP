package com.facebook.internal;

import android.app.Dialog;
import android.content.Intent;
import android.content.res.Configuration;
import android.os.Bundle;
import androidx.annotation.NonNull;
import androidx.fragment.app.FragmentActivity;
import com.facebook.FacebookException;
import com.facebook.internal.WebDialog;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C06J;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class FacebookDialogFragment extends C06J {
    public static final String TAG = "FacebookDialogFragment";
    public Dialog dialog;

    @Override // kotlin.C06J
    @NonNull
    public Dialog onCreateDialog(Bundle bundle) {
        if (this.dialog == null) {
            onCompleteWebDialog(null, null);
            this.mShowsDialog = false;
        }
        return this.dialog;
    }

    @Override // kotlin.C06J, androidx.fragment.app.Fragment
    public void onDestroyView() {
        Dialog dialog = this.mDialog;
        if (dialog != null && this.mRetainInstance) {
            dialog.setDismissMessage(null);
        }
        super.onDestroyView();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onCompleteWebDialog(Bundle bundle, FacebookException facebookException) {
        FragmentActivity activity = getActivity();
        activity.setResult(facebookException == null ? -1 : 0, NativeProtocol.createProtocolResultIntent(activity.getIntent(), bundle, facebookException));
        activity.finish();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onCompleteWebFallbackDialog(Bundle bundle) {
        FragmentActivity activity = getActivity();
        Intent intentA0B = C08540qd.A0B();
        if (bundle == null) {
            bundle = AnonymousClass000.A06();
        }
        intentA0B.putExtras(bundle);
        activity.setResult(-1, intentA0B);
        activity.finish();
    }

    @Override // androidx.fragment.app.Fragment, android.content.ComponentCallbacks
    public void onConfigurationChanged(Configuration configuration) {
        super.onConfigurationChanged(configuration);
        Dialog dialog = this.dialog;
        if (dialog instanceof WebDialog) {
            ((WebDialog) dialog).resize();
        }
    }

    @Override // kotlin.C06J, androidx.fragment.app.Fragment
    public void onCreate(Bundle bundle) {
        WebDialog facebookWebFallbackDialog;
        super.onCreate(bundle);
        if (this.dialog == null) {
            FragmentActivity activity = getActivity();
            Bundle methodArgumentsFromIntent = NativeProtocol.getMethodArgumentsFromIntent(activity.getIntent());
            if (methodArgumentsFromIntent.getBoolean(NativeProtocol.WEB_DIALOG_IS_FALLBACK, false)) {
                String string = methodArgumentsFromIntent.getString("url");
                if (!Utility.isNullOrEmpty(string)) {
                    Object[] objArrA08 = AnonymousClass001.A08();
                    objArrA08[0] = C08540qd.A0k();
                    facebookWebFallbackDialog = new FacebookWebFallbackDialog(activity, string, String.format("fb%s://bridge/", objArrA08));
                    facebookWebFallbackDialog.onCompleteListener = new WebDialog.OnCompleteListener() { // from class: com.facebook.internal.FacebookDialogFragment.2
                        @Override // com.facebook.internal.WebDialog.OnCompleteListener
                        public void onComplete(Bundle bundle2, FacebookException facebookException) {
                            FacebookDialogFragment.this.onCompleteWebFallbackDialog(bundle2);
                        }
                    };
                    this.dialog = facebookWebFallbackDialog;
                    return;
                }
                activity.finish();
            }
            String string2 = methodArgumentsFromIntent.getString("action");
            Bundle bundle2 = methodArgumentsFromIntent.getBundle("params");
            if (!Utility.isNullOrEmpty(string2)) {
                WebDialog.Builder builder = new WebDialog.Builder(activity, string2, bundle2);
                builder.listener = new WebDialog.OnCompleteListener() { // from class: com.facebook.internal.FacebookDialogFragment.1
                    @Override // com.facebook.internal.WebDialog.OnCompleteListener
                    public void onComplete(Bundle bundle3, FacebookException facebookException) {
                        FacebookDialogFragment.this.onCompleteWebDialog(bundle3, facebookException);
                    }
                };
                facebookWebFallbackDialog = builder.build();
                this.dialog = facebookWebFallbackDialog;
                return;
            }
            activity.finish();
        }
    }

    public void setDialog(Dialog dialog) {
        this.dialog = dialog;
    }
}
