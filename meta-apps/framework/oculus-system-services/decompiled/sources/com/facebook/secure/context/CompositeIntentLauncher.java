package com.facebook.secure.context;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.app.Activity;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.support.v4.app.Fragment;
import java.util.List;
import javax.annotation.Nullable;

@SuppressLint({"BadSuperClassIntentLauncher"})
/* loaded from: classes.dex */
public class CompositeIntentLauncher extends BaseIntentLauncher {
    private final List<? extends IntentLauncher> mLaunchers;

    public CompositeIntentLauncher(List<? extends IntentLauncher> launchers) {
        this.mLaunchers = launchers;
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    public boolean launchActivity(Intent intent, Context context) {
        for (IntentLauncher launcher : this.mLaunchers) {
            if (launcher.launchActivity(intent, context)) {
                return true;
            }
        }
        return false;
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    public boolean launchActivityForResult(Intent intent, int requestCode, Activity activity) {
        for (IntentLauncher launcher : this.mLaunchers) {
            if (launcher.launchActivityForResult(intent, requestCode, activity)) {
                return true;
            }
        }
        return false;
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    @TargetApi(16)
    public boolean launchActivityForResult(Intent intent, int requestCode, @Nullable Bundle bundle, Activity activity) {
        for (IntentLauncher launcher : this.mLaunchers) {
            if (launcher.launchActivityForResult(intent, requestCode, bundle, activity)) {
                return true;
            }
        }
        return false;
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    public boolean launchActivityForResult(Intent intent, int requestCode, Fragment fragment) {
        for (IntentLauncher launcher : this.mLaunchers) {
            if (launcher.launchActivityForResult(intent, requestCode, fragment)) {
                return true;
            }
        }
        return false;
    }
}
