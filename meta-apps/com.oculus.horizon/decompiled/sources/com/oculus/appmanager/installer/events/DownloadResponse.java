package com.oculus.appmanager.installer.events;

import com.oculus.appmanager.eventcommonbase.EventCommonBase;
import com.oculus.appmanager.info.model.InstallerResult;

/* loaded from: classes2.dex */
public class DownloadResponse extends EventCommonBase {
    public static final int ERROR_DOWNLOAD_MANAGER_NOT_FOUND = 10001;
    public final int errorCode;
    public InstallerResult installerResult;
    public final boolean isSuccess;
    public final boolean isUpdate;
    public final long updateId;
}
