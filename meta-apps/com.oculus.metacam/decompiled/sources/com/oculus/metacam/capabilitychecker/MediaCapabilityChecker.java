package com.oculus.metacam.capabilitychecker;

import android.content.Context;
import com.oculus.library.model.App;
import com.oculus.library.model.AppMediaCapability;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.metacam.common.logging.WithALog;
import java.util.Arrays;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class MediaCapabilityChecker implements WithALog {

    @NotNull
    public final Context context;
    public final List<String> mediaCapabilitiesAllowList;

    @NotNull
    public final OVRLibrary ovrLibrary;

    public MediaCapabilityChecker(@NotNull Context context) {
        Intrinsics.$WrCheckParameter_V1_4(context, 1);
        this.context = context;
        this.mediaCapabilitiesAllowList = Arrays.asList("com.oculus.vrshell", "com.oculus.shellenv", "com.oculus.companion.server", "com.oculus.vrcast");
        this.ovrLibrary = new OVRLibrary(this.context);
    }

    public final boolean checkMediaHasRecordingCapabilities(@NotNull String str) {
        App app;
        Intrinsics.$WrCheckParameter_V1_4(str, 0);
        WithALog.DefaultImpls.logD(this, "checkMediaHasRecordingCapabilities packageName: %s", str);
        if (this.mediaCapabilitiesAllowList.contains(str) || (app = this.ovrLibrary.getApp(str)) == null) {
            return true;
        }
        return app.appMediaCapabilities.contains(AppMediaCapability.SCREENRECORDING);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }
}
