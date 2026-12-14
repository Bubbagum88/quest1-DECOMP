package com.facebook.secure.receiver;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import androidx.annotation.NonNull;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.logger.IntentLoggerHelper;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class InstrumentedBroadcastReceiver extends BroadcastReceiver {
    protected abstract void onReceiveImpl(@NonNull Context context, @NonNull Intent intent);

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        IntentLoggerHelper.logIntent(this, context, intent);
        onReceiveImpl(context, intent);
    }
}
