package com.facebook.secure.context;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.app.Activity;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.Bundle;
import android.support.v4.app.Fragment;
import javax.annotation.Nullable;

@SuppressLint({"BadSuperClassIntentLauncher"})
/* loaded from: classes.dex */
public class RewriterIntentLauncher extends BaseIntentLauncher {
    private final IntentLauncher mDelegate;
    private final IntentRewriter mRewriter;

    public RewriterIntentLauncher(IntentRewriter rewriter, IntentLauncher delegate) {
        this.mRewriter = rewriter;
        this.mDelegate = delegate;
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    public boolean launchActivity(Intent intent, Context context) {
        Intent rewritten = this.mRewriter.rewriteIntent(intent, context);
        return this.mDelegate.launchActivity(rewritten, context);
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    public boolean launchActivityForResult(Intent intent, int requestCode, Activity activity) {
        Intent rewritten = this.mRewriter.rewriteIntent(intent, activity);
        return this.mDelegate.launchActivityForResult(rewritten, requestCode, activity);
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    @TargetApi(16)
    public boolean launchActivityForResult(Intent intent, int requestCode, @Nullable Bundle bundle, Activity activity) {
        Intent rewritten = this.mRewriter.rewriteIntent(intent, activity);
        return this.mDelegate.launchActivityForResult(rewritten, requestCode, bundle, activity);
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    public boolean launchActivityForResult(Intent intent, int requestCode, Fragment fragment) {
        Intent rewritten = this.mRewriter.rewriteIntent(intent, fragment.getContext());
        return this.mDelegate.launchActivityForResult(rewritten, requestCode, fragment);
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    @Nullable
    public ComponentName launchService(Intent intent, Context context) {
        Intent rewritten = this.mRewriter.rewriteIntent(intent, context);
        return this.mDelegate.launchService(rewritten, context);
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher, com.facebook.secure.context.IntentLauncher
    public boolean bindToService(Intent intent, ServiceConnection conn, int flags, Context context) {
        Intent rewritten = this.mRewriter.rewriteIntent(intent, context);
        return this.mDelegate.bindToService(rewritten, conn, flags, context);
    }
}
