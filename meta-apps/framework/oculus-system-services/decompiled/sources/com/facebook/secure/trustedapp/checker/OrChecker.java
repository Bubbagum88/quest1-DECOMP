package com.facebook.secure.trustedapp.checker;

import android.content.Context;
import android.content.Intent;
import com.facebook.secure.logger.Reporter;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
class OrChecker extends CheckerBase {
    private Checker mLeftChecker;
    private Checker mRightChecker;

    public OrChecker(Checker left, Checker right) {
        this.mLeftChecker = left;
        this.mRightChecker = right;
    }

    @Override // com.facebook.secure.trustedapp.checker.Checker
    public boolean shouldAllowIntent(Context context, Object endpoint, Intent intent, @Nullable Reporter reporter) {
        return this.mLeftChecker.shouldAllowIntent(context, endpoint, intent, reporter) || this.mRightChecker.shouldAllowIntent(context, endpoint, intent, reporter);
    }
}
