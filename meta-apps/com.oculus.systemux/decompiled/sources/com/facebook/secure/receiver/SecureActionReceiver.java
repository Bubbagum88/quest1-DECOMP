package com.facebook.secure.receiver;

import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface SecureActionReceiver {
    ArrayList<IntentFilter> getIntentFilters();

    void onReceive(Context context, Intent intent, BroadcastReceiverLike broadcastReceiverLike);
}
