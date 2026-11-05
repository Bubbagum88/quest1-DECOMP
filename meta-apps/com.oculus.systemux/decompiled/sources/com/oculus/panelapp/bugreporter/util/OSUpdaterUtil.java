package com.oculus.panelapp.bugreporter.util;

import android.content.Context;
import com.oculus.osupdaterapi.OsUpdater;
import com.oculus.osupdaterapi.UpdaterOtaAvailability;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.lang.ref.WeakReference;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: OSUpdaterUtil.kt */
@Metadata
/* loaded from: classes2.dex */
public final class OSUpdaterUtil {

    @NotNull
    public static final OSUpdaterUtil INSTANCE = new OSUpdaterUtil();

    /* compiled from: OSUpdaterUtil.kt */
    @Metadata
    public interface OSUpdateAvailabilityCallback {
        void run(boolean z);
    }

    private OSUpdaterUtil() {
    }

    public final void checkOsVersion(@NotNull Context context, @NotNull OSUpdateAvailabilityCallback osUpdateAvailabilitycallback) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(osUpdateAvailabilitycallback, "osUpdateAvailabilitycallback");
        OsUpdater osUpdater = new OsUpdater(context);
        final WeakReference weakReference = new WeakReference(osUpdateAvailabilitycallback);
        osUpdater.checkIfUpdatesAreAvailable(false, null, new OsUpdater.UpdaterOtaAvailabilityCallback() { // from class: com.oculus.panelapp.bugreporter.util.OSUpdaterUtil.checkOsVersion.1
            @Override // com.oculus.osupdaterapi.OsUpdater.UpdaterOtaAvailabilityCallback
            public final void onReceive(@NotNull final UpdaterOtaAvailability updaterOtaAvailability) {
                Intrinsics.checkNotNullParameter(updaterOtaAvailability, "updaterOtaAvailability");
                UiThreadExecutor uiThreadExecutor = UiThreadExecutor.getInstance();
                final WeakReference<OSUpdateAvailabilityCallback> weakReference2 = weakReference;
                uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.bugreporter.util.OSUpdaterUtil.checkOsVersion.1.1
                    @Override // java.lang.Runnable
                    public final void run() {
                        OSUpdateAvailabilityCallback oSUpdateAvailabilityCallback = weakReference2.get();
                        if (oSUpdateAvailabilityCallback != null) {
                            oSUpdateAvailabilityCallback.run(Intrinsics.areEqual(Boolean.TRUE, updaterOtaAvailability.mAreUpdatesAvailable));
                        }
                    }
                });
            }
        });
    }
}
