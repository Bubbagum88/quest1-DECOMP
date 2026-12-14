package com.facebook.advancedcryptotransport.api;

import android.content.Context;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0006\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&¨\u0006\u0007"}, d2 = {"Lcom/facebook/advancedcryptotransport/api/NotificationsForegroundServiceInterface;", "", "launchService", "", "context", "Landroid/content/Context;", "stopService", "fbandroid.native.advanced-crypto-transport.java.com.facebook.advancedcryptotransport.api.api"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public interface NotificationsForegroundServiceInterface {
    void launchService(@NotNull Context context);

    void stopService(@NotNull Context context);
}
