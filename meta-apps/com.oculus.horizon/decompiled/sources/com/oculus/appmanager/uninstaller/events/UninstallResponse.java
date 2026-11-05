package com.oculus.appmanager.uninstaller.events;

import android.os.ResultReceiver;
import com.oculus.appmanager.eventcommonbase.EventCommonBase;
import com.oculus.appmanager.info.model.InstallerResultError;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class UninstallResponse extends EventCommonBase {

    @Nullable
    public final InstallerResultError installerResultError;
    public final boolean isSuccess;

    @Nullable
    public final ResultReceiver resultReceiver;
}
