package com.oculus.ocms.installer2;

import com.facebook.soloader.NativeLibrary;
import com.oculus.ocms.db_schema.InstallerTaskRecord;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import com.oculus.ocms.installer2.common.InstallerTaskInterface;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import kotlin.C03310ae;
import kotlin.C04780kz;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000T\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\t\n\u0002\b\t\n\u0002\u0010\b\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u000f\b&\u0018\u0000 72\u00020\u0001:\u000278B\u0005¢\u0006\u0002\u0010\u0002J\b\u0010 \u001a\u00020!H&J\u0011\u0010\"\u001a\u00020#H\u0097@ø\u0001\u0000¢\u0006\u0002\u0010$J\b\u0010%\u001a\u00020!H\u0002J\u0011\u0010&\u001a\u00020!H\u0096@ø\u0001\u0000¢\u0006\u0002\u0010$J\u0011\u0010'\u001a\u00020(H\u0086Hø\u0001\u0000¢\u0006\u0002\u0010$J\u0006\u0010)\u001a\u00020*J\u0011\u0010+\u001a\u00020!H\u0096@ø\u0001\u0000¢\u0006\u0002\u0010$J\b\u0010,\u001a\u00020#H\u0002J!\u0010-\u001a\u00020!2\u0006\u0010.\u001a\u00020\u00042\u0006\u0010/\u001a\u00020\u00042\u0006\u0010-\u001a\u00020\u0004H\u0086 J\u0011\u00100\u001a\u00020#H\u0082@ø\u0001\u0000¢\u0006\u0002\u0010$J\b\u00101\u001a\u00020#H\u0004J\u0019\u00102\u001a\u00020!2\u0006\u00103\u001a\u00020\u001bH\u0082@ø\u0001\u0000¢\u0006\u0002\u00104J\u0011\u00105\u001a\u00020!H\u0084@ø\u0001\u0000¢\u0006\u0002\u0010$J\u0011\u00106\u001a\u00020#H\u0096@ø\u0001\u0000¢\u0006\u0002\u0010$R\u0014\u0010\u0003\u001a\u00020\u0004X\u0096D¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006R\u0016\u0010\u0007\u001a\u00060\bj\u0002`\tX¦\u0004¢\u0006\u0006\u001a\u0004\b\n\u0010\u000bR\u0012\u0010\f\u001a\u00020\rX¦\u0004¢\u0006\u0006\u001a\u0004\b\u000e\u0010\u000fR$\u0010\u0010\u001a\u00020\u00118\u0006@\u0006X\u0087\u000e¢\u0006\u0014\n\u0000\u0012\u0004\b\u0012\u0010\u0002\u001a\u0004\b\u0013\u0010\u0014\"\u0004\b\u0015\u0010\u0016R\u000e\u0010\u0017\u001a\u00020\u0011X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0018\u001a\u00020\u0011X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0019\u001a\u00020\u0011X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u001a\u001a\u00020\u001bX\u0082\u000e¢\u0006\u0002\n\u0000R\u0011\u0010\u001c\u001a\u00020\u001b8F¢\u0006\u0006\u001a\u0004\b\u001d\u0010\u001eR\u000e\u0010\u001f\u001a\u00020\u0011X\u0082\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u00069"}, d2 = {"Lcom/oculus/ocms/installer2/AbstractInstallTask;", "Lcom/oculus/ocms/installer2/common/InstallerTaskInterface;", "()V", "TAG", "", "getTAG", "()Ljava/lang/String;", "config", "Lcom/oculus/ocms/db_schema/InstallerTaskRecord;", "Lcom/oculus/ocms/installer2/TaskConfig;", "getConfig", "()Lcom/oculus/ocms/db_schema/InstallerTaskRecord;", "context", "Landroid/content/Context;", "getContext", "()Landroid/content/Context;", "downloadedBytes", "", "getDownloadedBytes$annotations", "getDownloadedBytes", "()J", "setDownloadedBytes", "(J)V", "downloadedBytesSinceTaskStart", "lastProgressByteMark", "lastProgressTsMark", "responseCode", "", "statusCode", "getStatusCode", "()I", "taskExecutionTsSinceTaskStart", "cleanUp", "", OCMSLibraryContract.DOWNLOAD_PATH, "", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "ensureRsyncBindingIsReady", "execute", "getInstallJobControl", "Lcom/oculus/ocms/installer2/InstallJobControl;", "getTaskFileType", "Lcom/oculus/ocms/installer2/common/TaskFileType;", "install", "isDownloadComplete", "patch", "inFile", "outFile", "patchDownloadedFile", "requirePatching", "updateDownloadProgress", "count", "(ILkotlin/coroutines/Continuation;)Ljava/lang/Object;", "updateVerifySuccess", "verify", "Companion", "LibraryLoader", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = 48)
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

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0086\u0004\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002¨\u0006\u0003"}, d2 = {"Lcom/oculus/ocms/installer2/AbstractInstallTask$LibraryLoader;", "Lcom/facebook/soloader/NativeLibrary;", "(Lcom/oculus/ocms/installer2/AbstractInstallTask;)V", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public final class LibraryLoader extends NativeLibrary {
        public final /* synthetic */ AbstractInstallTask this$0;
    }

    public final native void patch(@NotNull String inFile, @NotNull String outFile, @NotNull String patch);

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:12:0x0033  */
    /* JADX WARN: Removed duplicated region for block: B:133:0x03ca  */
    /* JADX WARN: Removed duplicated region for block: B:136:0x03dd  */
    /* JADX WARN: Removed duplicated region for block: B:164:0x04a3  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x00bd  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x0178  */
    /* JADX WARN: Type inference failed for: r1v106, types: [T, com.oculus.ocms.installer2.common.InstallTaskStatusCode] */
    /* JADX WARN: Type inference failed for: r1v108 */
    /* JADX WARN: Type inference failed for: r1v109 */
    /* JADX WARN: Type inference failed for: r1v110 */
    /* JADX WARN: Type inference failed for: r1v111 */
    /* JADX WARN: Type inference failed for: r1v112 */
    /* JADX WARN: Type inference failed for: r1v113 */
    /* JADX WARN: Type inference failed for: r1v114 */
    /* JADX WARN: Type inference failed for: r1v115 */
    /* JADX WARN: Type inference failed for: r1v34, types: [T] */
    /* JADX WARN: Type inference failed for: r1v65, types: [T, com.oculus.ocms.installer2.common.InstallTaskStatusCode] */
    /* JADX WARN: Type inference failed for: r1v81, types: [T] */
    /* JADX WARN: Type inference failed for: r7v3, types: [T, com.oculus.ocms.installer2.common.InstallTaskStatusCode] */
    @android.annotation.SuppressLint({"NewApi"})
    @androidx.annotation.VisibleForTesting
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ java.lang.Object A01(com.oculus.ocms.installer2.AbstractInstallTask r49, kotlin.InterfaceC03180aC<? super java.lang.Boolean> r50) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 1223
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.AbstractInstallTask.A01(com.oculus.ocms.installer2.AbstractInstallTask, X.0aC):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x002e  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x0156  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ java.lang.Object A02(com.oculus.ocms.installer2.AbstractInstallTask r16, kotlin.InterfaceC03180aC<? super java.lang.Boolean> r17) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 375
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.AbstractInstallTask.A02(com.oculus.ocms.installer2.AbstractInstallTask, X.0aC):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:106:0x029d  */
    /* JADX WARN: Removed duplicated region for block: B:112:0x02c3  */
    /* JADX WARN: Removed duplicated region for block: B:119:0x02df A[PHI: r0
  0x02df: PHI (r0v5 com.oculus.ocms.installer2.AbstractInstallTask) = (r0v0 com.oculus.ocms.installer2.AbstractInstallTask), (r0v14 com.oculus.ocms.installer2.AbstractInstallTask) binds: [B:30:0x00a3, B:117:0x02db] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:121:0x02ea  */
    /* JADX WARN: Removed duplicated region for block: B:128:0x0322  */
    /* JADX WARN: Removed duplicated region for block: B:131:0x0338 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:132:0x0339  */
    /* JADX WARN: Removed duplicated region for block: B:137:0x0346  */
    /* JADX WARN: Removed duplicated region for block: B:151:? A[Catch: RuntimeException -> 0x024c, UnsatisfiedLinkError -> 0x0257, NameNotFoundException -> 0x0262, IOException -> 0x0277, SYNTHETIC, TRY_ENTER, TRY_LEAVE, TryCatch #5 {NameNotFoundException -> 0x0262, IOException -> 0x0277, RuntimeException -> 0x024c, UnsatisfiedLinkError -> 0x0257, blocks: (B:51:0x012c, B:53:0x0130, B:54:0x0135, B:56:0x014d, B:57:0x0151, B:58:0x015b, B:86:0x01f8, B:88:0x023a, B:89:0x0241, B:92:0x024b, B:60:0x015d, B:62:0x0161, B:63:0x0195, B:65:0x01a0, B:71:0x01b0, B:72:0x01b7, B:73:0x01be), top: B:149:0x012c }] */
    /* JADX WARN: Removed duplicated region for block: B:47:0x0112 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:86:0x01f8 A[Catch: RuntimeException -> 0x024c, UnsatisfiedLinkError -> 0x0257, NameNotFoundException -> 0x0262, IOException -> 0x0277, TRY_ENTER, TryCatch #5 {NameNotFoundException -> 0x0262, IOException -> 0x0277, RuntimeException -> 0x024c, UnsatisfiedLinkError -> 0x0257, blocks: (B:51:0x012c, B:53:0x0130, B:54:0x0135, B:56:0x014d, B:57:0x0151, B:58:0x015b, B:86:0x01f8, B:88:0x023a, B:89:0x0241, B:92:0x024b, B:60:0x015d, B:62:0x0161, B:63:0x0195, B:65:0x01a0, B:71:0x01b0, B:72:0x01b7, B:73:0x01be), top: B:149:0x012c }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ java.lang.Object A03(com.oculus.ocms.installer2.AbstractInstallTask r25, kotlin.InterfaceC03180aC<? super kotlin.C03310ae> r26) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 865
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.AbstractInstallTask.A03(com.oculus.ocms.installer2.AbstractInstallTask, X.0aC):java.lang.Object");
    }

    @NotNull
    public final InstallerTaskRecord A04() {
        return this instanceof AssetInstallTask ? ((AssetInstallTask) this).config : ((ApkInstallTask) this).config;
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x0038  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x0131  */
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A05(@org.jetbrains.annotations.NotNull kotlin.InterfaceC03180aC<? super java.lang.Boolean> r20) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 335
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.AbstractInstallTask.A05(X.0aC):java.lang.Object");
    }

    @Nullable
    private final Object A06(@NotNull InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
        InstallJobControl installJobControl = (InstallJobControl) interfaceC03180aC.getA00().A2X(InstallJobControl.INSTANCE);
        if (installJobControl == null) {
            throw C04780kz.A0o("Missing JobControl context!");
        }
        installJobControl.A0A(InstallTaskState.Downloading, InstallTaskStatusCode.VerificationSucceeded, A04().binary_id, System.currentTimeMillis(), false);
        return C03310ae.A00;
    }
}
