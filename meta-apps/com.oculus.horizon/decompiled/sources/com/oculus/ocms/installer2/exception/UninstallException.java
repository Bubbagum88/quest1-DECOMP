package com.oculus.ocms.installer2.exception;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0003\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u00002\u00020\u0001B\u001f\b\u0016\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bB\u0017\b\u0016\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\t¨\u0006\n"}, d2 = {"Lcom/oculus/ocms/installer2/exception/UninstallException;", "Lcom/oculus/ocms/installer2/exception/Installer2Exception;", "message", "", "ex", "", OVRLibrary.EXTRA_ERROR_CODE, "Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;", "(Ljava/lang/String;Ljava/lang/Throwable;Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;)V", "(Ljava/lang/String;Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;)V", "fbandroid.java.com.oculus.ocms.installer2.exception.exception"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class UninstallException extends Installer2Exception {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public UninstallException(@NotNull InstallTaskStatusCode installTaskStatusCode, @NotNull String str) {
        super(installTaskStatusCode, str, null);
        C08520qb.A1F(str, installTaskStatusCode);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public UninstallException(@NotNull InstallTaskStatusCode installTaskStatusCode, @NotNull String str, @NotNull Throwable th) {
        super(installTaskStatusCode, str, th);
        C03900dT.A01(1, str);
    }
}
