package com.oculus.library.q4b;

import android.content.Context;
import android.content.Intent;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Parcel;
import android.os.ResultReceiver;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import kotlin.C03100Yw;
import kotlin.C04790l0;
import kotlin.C0Z0;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u000e\u0010\t\u001a\u00020\u00042\u0006\u0010\n\u001a\u00020\u000bJ\u0010\u0010\f\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\rH\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000¨\u0006\u000f"}, d2 = {"Lcom/oculus/library/q4b/Q4BRemoteConfigRetriever;", "", "()V", "fetchFailedSentinel", "", "q4bPackageName", "q4bTargetService", "remoteConfigJobTag", "remoteConfigResultKey", "fetchQ4BRemoteConfig", "context", "Landroid/content/Context;", "receiverForSending", "Landroid/os/ResultReceiver;", "actualReceiver", "fbandroid.java.com.oculus.library.q4b.q4b"}, k = 1, mv = {1, 7, 1}, xi = 48)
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

    /* JADX WARN: Multi-variable type inference failed */
    @NotNull
    public final String A00(@NotNull Context context) throws InterruptedException {
        C0Z0.A06(context, 0);
        HandlerThread handlerThread = new HandlerThread("q4b_fetch");
        handlerThread.start();
        final C03100Yw c03100Yw = new C03100Yw();
        c03100Yw.element = "q4b_fetch_failed";
        final CountDownLatch countDownLatch = new CountDownLatch(1);
        final Handler handler = new Handler(handlerThread.getLooper());
        ResultReceiver resultReceiver = new ResultReceiver(handler) { // from class: com.oculus.library.q4b.Q4BRemoteConfigRetriever$fetchQ4BRemoteConfig$resultReceiver$1
            /* JADX WARN: Multi-variable type inference failed */
            /* JADX WARN: Removed duplicated region for block: B:6:0x0017  */
            @Override // android.os.ResultReceiver
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void onReceiveResult(int r3, @org.jetbrains.annotations.Nullable android.os.Bundle r4) {
                /*
                    r2 = this;
                    java.lang.String r1 = com.oculus.library.q4b.Q4BRemoteConfigRetriever.remoteConfigJobTag
                    java.lang.String r0 = "Received result code : "
                    java.lang.String r0 = kotlin.AnonymousClass008.A05(r0, r3)
                    kotlin.C0LP.A0G(r1, r0)
                    X.0Yw<java.lang.String> r1 = r3
                    if (r4 == 0) goto L17
                    java.lang.String r0 = com.oculus.library.q4b.Q4BRemoteConfigRetriever.remoteConfigResultKey
                    java.lang.String r0 = r4.getString(r0)
                    if (r0 != 0) goto L19
                L17:
                    java.lang.String r0 = "q4b_fetch_failed"
                L19:
                    r1.element = r0
                    java.util.concurrent.CountDownLatch r0 = r2
                    r0.countDown()
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: com.oculus.library.q4b.Q4BRemoteConfigRetriever$fetchQ4BRemoteConfig$resultReceiver$1.onReceiveResult(int, android.os.Bundle):void");
            }
        };
        Intent intent = new Intent();
        String str = remoteConfigJobTag;
        Parcel parcelObtain = Parcel.obtain();
        C0Z0.A03(parcelObtain);
        resultReceiver.writeToParcel(parcelObtain, 0);
        parcelObtain.setDataPosition(0);
        ResultReceiver resultReceiver2 = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(parcelObtain);
        parcelObtain.recycle();
        C0Z0.A01(resultReceiver2);
        intent.putExtra(str, resultReceiver2);
        C04790l0.A15(intent, q4bPackageName, q4bTargetService);
        context.startService(intent);
        countDownLatch.await(2L, TimeUnit.SECONDS);
        handlerThread.quit();
        return (String) c03100Yw.element;
    }
}
