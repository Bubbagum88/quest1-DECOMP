package com.oculus.metacam.common.util;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import com.oculus.metacam.common.logging.WithALog;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class HorizonUtils implements WithALog {

    @NotNull
    public static final HorizonUtils INSTANCE = new HorizonUtils();

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }

    public final void stopAllCaptureServices(@NotNull Context context) {
        WithALog.DefaultImpls.logD(this, "stopAllCaptureServices()", new Object[0]);
        Intent intent = new Intent();
        intent.setComponent(new ComponentName("com.oculus.horizon", "com.oculus.horizon.service_media.OVRMediaService"));
        intent.putExtra("message_type", "com.oculus.horizon.STOP_ALL_CAPTURE_SERVICES_ACTION");
        context.startService(intent);
    }
}
