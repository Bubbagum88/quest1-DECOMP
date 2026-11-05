package com.oculus.ocms.installer2;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.installer2.common.InstallerTaskInterface;
import kotlin.C08520qb;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\b\u0018\u0000 \u00162\u00020\u0001:\u0001\u0016B#\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\u0010\u0004\u001a\u00060\u0005j\u0002`\u0006\u0012\u0006\u0010\u0007\u001a\u00020\b¢\u0006\u0002\u0010\tJ\u0011\u0010\u000e\u001a\u00020\u000fH\u0096@ø\u0001\u0000¢\u0006\u0002\u0010\u0010J\u000e\u0010\u0011\u001a\u00020\u000f2\u0006\u0010\u0012\u001a\u00020\bJ\u000e\u0010\u0013\u001a\u00020\u000f2\u0006\u0010\u0012\u001a\u00020\bJ\b\u0010\u0014\u001a\u00020\u000fH\u0002J\u0011\u0010\u0015\u001a\u00020\u000fH\u0083@ø\u0001\u0000¢\u0006\u0002\u0010\u0010R\u0014\u0010\n\u001a\b\u0012\u0004\u0012\u00020\b0\u000bX\u0082.¢\u0006\u0002\n\u0000R\u0014\u0010\f\u001a\b\u0012\u0004\u0012\u00020\b0\u000bX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u0004\u001a\u00060\u0005j\u0002`\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\r\u001a\b\u0012\u0004\u0012\u00020\b0\u000bX\u0082.¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u0017"}, d2 = {"Lcom/oculus/ocms/installer2/UninstallTask;", "Lcom/oculus/ocms/installer2/common/InstallerTaskInterface;", "context", "Landroid/content/Context;", "packageName", "", "Lcom/oculus/ocms/installer2/PackageName;", "deletePWAData", "", "(Landroid/content/Context;Ljava/lang/String;Z)V", "awaitActiveContinuation", "Lkotlin/coroutines/Continuation;", "backupContinuation", "uninstallContinuation", "execute", "", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "onActiveSessionComplete", "success", "onFinish", "sendDeletePWADataBroadcast", "uninstall", "Companion", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class UninstallTask implements InstallerTaskInterface {

    @NotNull
    public static final String BROWSER_ACTION_DELETE_PWA_DATA = "android.intent.action.PACKAGE_FULLY_REMOVED";

    @NotNull
    public static final String BROWSER_BROADCAST_RECEIVER = "com.oculus.browser.PackageBroadcastReceiver";

    @NotNull
    public static final String BROWSER_PKG = "com.oculus.browser";

    @NotNull
    public static final String TAG = "UninstallTask";
    public InterfaceC03290bb<? super Boolean> awaitActiveContinuation;
    public InterfaceC03290bb<? super Boolean> backupContinuation;

    @NotNull
    public final Context context;
    public final boolean deletePWAData;

    @NotNull
    public final String packageName;
    public InterfaceC03290bb<? super Boolean> uninstallContinuation;

    /* JADX WARN: Code restructure failed: missing block: B:48:0x0107, code lost:
    
        if (kotlin.AnonymousClass000.A1X(r0) == false) goto L23;
     */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0033  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x00bd  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x00f3  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x011c  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x01b7 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:67:0x01b8  */
    /* JADX WARN: Removed duplicated region for block: B:68:0x01bf  */
    @android.annotation.SuppressLint({"MissingPermission", "NewApi"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A00(final com.oculus.ocms.installer2.UninstallTask r12, kotlin.InterfaceC03290bb r13) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 489
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.UninstallTask.A00(com.oculus.ocms.installer2.UninstallTask, X.0bb):java.lang.Object");
    }

    @VisibleForTesting(otherwise = 3)
    public UninstallTask(@NotNull Context context, @NotNull String str, boolean z) {
        C08520qb.A1F(context, str);
        this.context = context;
        this.packageName = str;
        this.deletePWAData = z;
    }
}
