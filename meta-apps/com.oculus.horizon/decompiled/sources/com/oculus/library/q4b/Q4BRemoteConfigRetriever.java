package com.oculus.library.q4b;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u000e\u0010\t\u001a\u00020\u00042\u0006\u0010\n\u001a\u00020\u000bJ\u0010\u0010\f\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\rH\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000¨\u0006\u000f"}, d2 = {"Lcom/oculus/library/q4b/Q4BRemoteConfigRetriever;", "", "()V", "fetchFailedSentinel", "", "q4bPackageName", "q4bTargetService", "remoteConfigJobTag", "remoteConfigResultKey", "fetchQ4BRemoteConfig", "context", "Landroid/content/Context;", "receiverForSending", "Landroid/os/ResultReceiver;", "actualReceiver", "fbandroid.java.com.oculus.library.q4b.q4b"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class Q4BRemoteConfigRetriever {

    @NotNull
    public static final Q4BRemoteConfigRetriever INSTANCE = new Q4BRemoteConfigRetriever();

    @NotNull
    public static final String fetchFailedSentinel = "q4b_fetch_failed";

    @NotNull
    public static final String q4bPackageName = "com.oculus.q4bservice";

    @NotNull
    public static final String q4bTargetService = "com.oculus.q4bservice.ocms.RemoteConfigService";

    @NotNull
    public static final String remoteConfigJobTag = "q4b_fetch";

    @NotNull
    public static final String remoteConfigResultKey = "q4b_config_key";
}
