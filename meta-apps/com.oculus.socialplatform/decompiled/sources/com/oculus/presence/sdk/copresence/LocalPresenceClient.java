package com.oculus.presence.sdk.copresence;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.presence.ITravelManager;
import com.oculus.presence.stable.grouping.IClientManager;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LocalPresenceClient extends PresenceClient {
    public LocalPresenceClient(Context context, IClientManager iClientManager, @Nullable ITravelManager iTravelManager) {
        super(context);
        onServiceUp(iClientManager, iTravelManager, null);
    }

    @Override // com.oculus.presence.sdk.copresence.PresenceClient, java.lang.AutoCloseable
    public void close() {
        super.close();
        onServiceDown();
    }
}
