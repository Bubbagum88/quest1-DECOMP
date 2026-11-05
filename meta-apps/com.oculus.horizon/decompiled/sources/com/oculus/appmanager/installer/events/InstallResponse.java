package com.oculus.appmanager.installer.events;

import com.oculus.appmanager.eventcommonbase.EventCommonBase;
import com.oculus.appmanager.info.model.InstallerResult;

/* loaded from: classes2.dex */
public class InstallResponse extends EventCommonBase {
    public final String actualPackageName;
    public final String errorMsg;
    public final InstallerResult installerResult;
    public final boolean isSuccess;
    public final boolean isUpdate;
    public final long updateId;
    public final int versionCode;
}
