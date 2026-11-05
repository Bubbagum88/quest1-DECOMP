package com.oculus.ocms.installer2.exception;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import kotlin.Metadata;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0003\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B!\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\b¨\u0006\t"}, d2 = {"Lcom/oculus/ocms/installer2/exception/InstallerDatabaseException;", "Lcom/oculus/ocms/installer2/exception/Installer2Exception;", "message", "", "cause", "", OVRLibrary.EXTRA_ERROR_CODE, "Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;", "(Ljava/lang/String;Ljava/lang/Throwable;Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;)V", "fbandroid.java.com.oculus.ocms.installer2.exception.exception"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class InstallerDatabaseException extends Installer2Exception {
    public InstallerDatabaseException(@Nullable InstallTaskStatusCode installTaskStatusCode, @Nullable Throwable th) {
        super(installTaskStatusCode, "Unable to proceed with current database records", th);
    }
}
