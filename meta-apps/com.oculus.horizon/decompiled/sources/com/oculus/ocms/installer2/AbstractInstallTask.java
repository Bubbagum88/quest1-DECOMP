package com.oculus.ocms.installer2;

import com.facebook.soloader.NativeLibrary;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.horizon.push.FbnsPushNotificationHandler;
import com.oculus.ocms.db_schema.InstallerTaskRecord;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import com.oculus.ocms.installer2.common.InstallerTaskInterface;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import kotlin.AnonymousClass001;
import kotlin.C03120b7;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000T\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\t\n\u0002\b\t\n\u0002\u0010\b\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u000f\b&\u0018\u0000 72\u00020\u0001:\u000278B\u0005¢\u0006\u0002\u0010\u0002J\b\u0010 \u001a\u00020!H&J\u0011\u0010\"\u001a\u00020#H\u0097@ø\u0001\u0000¢\u0006\u0002\u0010$J\b\u0010%\u001a\u00020!H\u0002J\u0011\u0010&\u001a\u00020!H\u0096@ø\u0001\u0000¢\u0006\u0002\u0010$J\u0011\u0010'\u001a\u00020(H\u0086Hø\u0001\u0000¢\u0006\u0002\u0010$J\u0006\u0010)\u001a\u00020*J\u0011\u0010+\u001a\u00020!H\u0096@ø\u0001\u0000¢\u0006\u0002\u0010$J\b\u0010,\u001a\u00020#H\u0002J!\u0010-\u001a\u00020!2\u0006\u0010.\u001a\u00020\u00042\u0006\u0010/\u001a\u00020\u00042\u0006\u0010-\u001a\u00020\u0004H\u0086 J\u0011\u00100\u001a\u00020#H\u0082@ø\u0001\u0000¢\u0006\u0002\u0010$J\b\u00101\u001a\u00020#H\u0004J\u0019\u00102\u001a\u00020!2\u0006\u00103\u001a\u00020\u001bH\u0082@ø\u0001\u0000¢\u0006\u0002\u00104J\u0011\u00105\u001a\u00020!H\u0084@ø\u0001\u0000¢\u0006\u0002\u0010$J\u0011\u00106\u001a\u00020#H\u0096@ø\u0001\u0000¢\u0006\u0002\u0010$R\u0014\u0010\u0003\u001a\u00020\u0004X\u0096D¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006R\u0016\u0010\u0007\u001a\u00060\bj\u0002`\tX¦\u0004¢\u0006\u0006\u001a\u0004\b\n\u0010\u000bR\u0012\u0010\f\u001a\u00020\rX¦\u0004¢\u0006\u0006\u001a\u0004\b\u000e\u0010\u000fR$\u0010\u0010\u001a\u00020\u00118\u0006@\u0006X\u0087\u000e¢\u0006\u0014\n\u0000\u0012\u0004\b\u0012\u0010\u0002\u001a\u0004\b\u0013\u0010\u0014\"\u0004\b\u0015\u0010\u0016R\u000e\u0010\u0017\u001a\u00020\u0011X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0018\u001a\u00020\u0011X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0019\u001a\u00020\u0011X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u001a\u001a\u00020\u001bX\u0082\u000e¢\u0006\u0002\n\u0000R\u0011\u0010\u001c\u001a\u00020\u001b8F¢\u0006\u0006\u001a\u0004\b\u001d\u0010\u001eR\u000e\u0010\u001f\u001a\u00020\u0011X\u0082\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u00069"}, d2 = {"Lcom/oculus/ocms/installer2/AbstractInstallTask;", "Lcom/oculus/ocms/installer2/common/InstallerTaskInterface;", "()V", "TAG", "", "getTAG", "()Ljava/lang/String;", "config", "Lcom/oculus/ocms/db_schema/InstallerTaskRecord;", "Lcom/oculus/ocms/installer2/TaskConfig;", "getConfig", "()Lcom/oculus/ocms/db_schema/InstallerTaskRecord;", "context", "Landroid/content/Context;", "getContext", "()Landroid/content/Context;", "downloadedBytes", "", "getDownloadedBytes$annotations", "getDownloadedBytes", "()J", "setDownloadedBytes", "(J)V", "downloadedBytesSinceTaskStart", "lastProgressByteMark", "lastProgressTsMark", "responseCode", "", "statusCode", "getStatusCode", "()I", "taskExecutionTsSinceTaskStart", "cleanUp", "", OCMSLibraryContract.DOWNLOAD_PATH, "", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "ensureRsyncBindingIsReady", "execute", "getInstallJobControl", "Lcom/oculus/ocms/installer2/InstallJobControl;", "getTaskFileType", "Lcom/oculus/ocms/installer2/common/TaskFileType;", "install", "isDownloadComplete", "patch", "inFile", "outFile", "patchDownloadedFile", "requirePatching", "updateDownloadProgress", FbnsPushNotificationHandler.EXTRA_PUSH_DELETE_COUNT, "(ILkotlin/coroutines/Continuation;)Ljava/lang/Object;", "updateVerifySuccess", "verify", "Companion", "LibraryLoader", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public abstract class AbstractInstallTask implements InstallerTaskInterface {
    public static final long MIN_PROGRESS_CHUNK = 8192;
    public static final int MIN_PROGRESS_ELAPSE = 1000;
    public long downloadedBytes;
    public long downloadedBytesSinceTaskStart;
    public long lastProgressByteMark;

    @NotNull
    public final String TAG = "InstallTask";
    public int responseCode = -1;
    public long lastProgressTsMark = System.currentTimeMillis();
    public final long taskExecutionTsSinceTaskStart = System.currentTimeMillis();

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0086\u0004\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002¨\u0006\u0003"}, d2 = {"Lcom/oculus/ocms/installer2/AbstractInstallTask$LibraryLoader;", "Lcom/facebook/soloader/NativeLibrary;", "(Lcom/oculus/ocms/installer2/AbstractInstallTask;)V", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public final class LibraryLoader extends NativeLibrary {
        public final /* synthetic */ AbstractInstallTask this$0;
    }

    public final native void patch(@NotNull String inFile, @NotNull String outFile, @NotNull String patch);

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:12:0x0031  */
    /* JADX WARN: Removed duplicated region for block: B:133:0x0382  */
    /* JADX WARN: Removed duplicated region for block: B:136:0x0396  */
    /* JADX WARN: Removed duplicated region for block: B:164:0x0433  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x00ae  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x0160  */
    /* JADX WARN: Type inference failed for: r0v106, types: [T, com.oculus.ocms.installer2.common.InstallTaskStatusCode] */
    /* JADX WARN: Type inference failed for: r0v111 */
    /* JADX WARN: Type inference failed for: r0v112 */
    /* JADX WARN: Type inference failed for: r0v113 */
    /* JADX WARN: Type inference failed for: r0v114 */
    /* JADX WARN: Type inference failed for: r0v115 */
    /* JADX WARN: Type inference failed for: r0v116 */
    /* JADX WARN: Type inference failed for: r0v117 */
    /* JADX WARN: Type inference failed for: r0v118 */
    /* JADX WARN: Type inference failed for: r0v35, types: [T] */
    /* JADX WARN: Type inference failed for: r0v64, types: [T, com.oculus.ocms.installer2.common.InstallTaskStatusCode] */
    /* JADX WARN: Type inference failed for: r0v80, types: [T] */
    /* JADX WARN: Type inference failed for: r7v2, types: [T, com.oculus.ocms.installer2.common.InstallTaskStatusCode] */
    @android.annotation.SuppressLint({"NewApi"})
    @androidx.annotation.VisibleForTesting
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ java.lang.Object A00(com.oculus.ocms.installer2.AbstractInstallTask r49, kotlin.InterfaceC03290bb<? super java.lang.Boolean> r50) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 1111
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.AbstractInstallTask.A00(com.oculus.ocms.installer2.AbstractInstallTask, X.0bb):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x002c  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x0112  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ java.lang.Object A01(com.oculus.ocms.installer2.AbstractInstallTask r15, kotlin.InterfaceC03290bb<? super java.lang.Boolean> r16) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 307
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.AbstractInstallTask.A01(com.oculus.ocms.installer2.AbstractInstallTask, X.0bb):java.lang.Object");
    }

    /* JADX WARN: Code restructure failed: missing block: B:42:0x00d5, code lost:
    
        if (r1.getA00().A2X(r9) != null) goto L43;
     */
    /* JADX WARN: Removed duplicated region for block: B:104:0x0245  */
    /* JADX WARN: Removed duplicated region for block: B:110:0x026b  */
    /* JADX WARN: Removed duplicated region for block: B:117:0x0285 A[PHI: r0
      0x0285: PHI (r0v5 com.oculus.ocms.installer2.AbstractInstallTask) = (r0v0 com.oculus.ocms.installer2.AbstractInstallTask), (r0v14 com.oculus.ocms.installer2.AbstractInstallTask) binds: [B:29:0x008f, B:115:0x0281] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:119:0x0290  */
    /* JADX WARN: Removed duplicated region for block: B:126:0x02c8  */
    /* JADX WARN: Removed duplicated region for block: B:129:0x02de A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:130:0x02df  */
    /* JADX WARN: Removed duplicated region for block: B:135:0x02ec  */
    /* JADX WARN: Removed duplicated region for block: B:149:? A[Catch: RuntimeException -> 0x01f4, UnsatisfiedLinkError -> 0x01ff, NameNotFoundException -> 0x020a, IOException -> 0x021f, SYNTHETIC, TRY_ENTER, TRY_LEAVE, TryCatch #5 {NameNotFoundException -> 0x020a, IOException -> 0x021f, RuntimeException -> 0x01f4, UnsatisfiedLinkError -> 0x01ff, blocks: (B:49:0x00f9, B:51:0x00fd, B:52:0x0102, B:54:0x011a, B:55:0x011e, B:56:0x0128, B:84:0x01c5, B:86:0x01e0, B:87:0x01e9, B:90:0x01f3, B:58:0x012a, B:60:0x012e, B:61:0x0162, B:63:0x016d, B:69:0x017d, B:70:0x0184, B:71:0x018b), top: B:147:0x00f9 }] */
    /* JADX WARN: Removed duplicated region for block: B:84:0x01c5 A[Catch: RuntimeException -> 0x01f4, UnsatisfiedLinkError -> 0x01ff, NameNotFoundException -> 0x020a, IOException -> 0x021f, TRY_ENTER, TryCatch #5 {NameNotFoundException -> 0x020a, IOException -> 0x021f, RuntimeException -> 0x01f4, UnsatisfiedLinkError -> 0x01ff, blocks: (B:49:0x00f9, B:51:0x00fd, B:52:0x0102, B:54:0x011a, B:55:0x011e, B:56:0x0128, B:84:0x01c5, B:86:0x01e0, B:87:0x01e9, B:90:0x01f3, B:58:0x012a, B:60:0x012e, B:61:0x0162, B:63:0x016d, B:69:0x017d, B:70:0x0184, B:71:0x018b), top: B:147:0x00f9 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ java.lang.Object A02(com.oculus.ocms.installer2.AbstractInstallTask r25, kotlin.InterfaceC03290bb<? super kotlin.C03120b7> r26) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 777
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.AbstractInstallTask.A02(com.oculus.ocms.installer2.AbstractInstallTask, X.0bb):java.lang.Object");
    }

    @NotNull
    public final InstallerTaskRecord A04() {
        return this instanceof AssetInstallTask ? ((AssetInstallTask) this).config : ((ApkInstallTask) this).config;
    }

    /* JADX WARN: Code restructure failed: missing block: B:25:0x005f, code lost:
    
        if (kotlin.C08530qc.A0t(r1, r7) != null) goto L18;
     */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0038  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x00f0  */
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A05(@org.jetbrains.annotations.NotNull kotlin.InterfaceC03290bb<? super java.lang.Boolean> r20) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 272
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.AbstractInstallTask.A05(X.0bb):java.lang.Object");
    }

    @Nullable
    private final Object A06(@NotNull InterfaceC03290bb<? super C03120b7> interfaceC03290bb) {
        InstallJobControl installJobControl = (InstallJobControl) interfaceC03290bb.getA00().A2X(InstallJobControl.INSTANCE);
        if (installJobControl == null) {
            throw AnonymousClass001.A01("Missing JobControl context!");
        }
        installJobControl.A0A(InstallTaskState.Downloading, InstallTaskStatusCode.VerificationSucceeded, A04().binary_id, System.currentTimeMillis(), false);
        return C03120b7.A00;
    }
}
