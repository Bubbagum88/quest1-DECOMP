package com.facebook.secure.intent;

import android.content.Context;
import android.content.Intent;

/* loaded from: classes.dex */
public interface IntentScope {
    Intent enforceReceiverIntent(Intent intent, Context context);

    Intent enforceReceiverIntent(Intent intent, Context context, String str);
}
