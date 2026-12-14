package com.facebook.secure.context;

import android.content.Context;
import android.content.Intent;

/* loaded from: classes.dex */
public interface IntentRewriter {
    Intent rewriteIntent(Intent intent, Context context);
}
