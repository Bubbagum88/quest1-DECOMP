package com.oculus.ocms.installer2.exception;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import kotlin.C03900dT;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0003\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0006\b\u0016\u0018\u00002\u00060\u0001j\u0002`\u0002B\u0007\b\u0016¢\u0006\u0002\u0010\u0003B\u0011\b\u0016\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\u0002\u0010\u0006B\u0011\b\u0016\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\b¢\u0006\u0002\u0010\tB\u001b\b\u0016\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\b\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\u0002\u0010\nB#\b\u0016\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\b\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u0012\u0006\u0010\u000b\u001a\u00020\f¢\u0006\u0002\u0010\rR\u001a\u0010\u000b\u001a\u00020\fX\u0086.¢\u0006\u000e\n\u0000\u001a\u0004\b\u000e\u0010\u000f\"\u0004\b\u0010\u0010\u0011¨\u0006\u0012"}, d2 = {"Lcom/oculus/ocms/installer2/exception/Installer2Exception;", "Ljava/lang/Exception;", "Lkotlin/Exception;", "()V", "cause", "", "(Ljava/lang/Throwable;)V", "message", "", "(Ljava/lang/String;)V", "(Ljava/lang/String;Ljava/lang/Throwable;)V", OVRLibrary.EXTRA_ERROR_CODE, "Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;", "(Ljava/lang/String;Ljava/lang/Throwable;Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;)V", "getErrorCode", "()Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;", "setErrorCode", "(Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;)V", "fbandroid.java.com.oculus.ocms.installer2.exception.exception"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public class Installer2Exception extends Exception {
    public InstallTaskStatusCode errorCode;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public Installer2Exception(@Nullable InstallTaskStatusCode installTaskStatusCode, @Nullable String str, @NotNull Throwable th) {
        super(str, th);
        C03900dT.A01(3, installTaskStatusCode);
        this.errorCode = installTaskStatusCode;
    }

    public Installer2Exception() {
    }
}
