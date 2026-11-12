package com.oculus.ocms.installer2.shellcmd;

import android.content.ComponentName;
import android.content.Context;
import android.content.ServiceConnection;
import android.os.IBinder;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.ocms.eventhub.events.InstallerEvent;
import com.oculus.ocms.installer2.common.InstallScope;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.installer2.service.Installer2Service;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C0Z0;
import kotlin.C0mv;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000[\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\b*\u0001\u0006\u0018\u0000 %2\u00020\u0001:\u0001%B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004Jd\u0010\n\u001a\u00020\u000b2R\u0010\f\u001aN\u0012\b\u0012\u00060\u000ej\u0002`\u000f\u0012\u0010\u0012\u000e\u0012\u0004\u0012\u00020\u000e\u0012\u0004\u0012\u00020\u00100\r0\rj.\u0012\b\u0012\u00060\u000ej\u0002`\u000f\u0012 \u0012\u001e\u0012\u0004\u0012\u00020\u000e\u0012\u0004\u0012\u00020\u00100\rj\u000e\u0012\u0004\u0012\u00020\u000e\u0012\u0004\u0012\u00020\u0010`\u0011`\u00112\u0006\u0010\u0012\u001a\u00020\u0010H\u0002J.\u0010\u0013\u001a\u00020\u000b2\u0006\u0010\u0014\u001a\u00020\u00152\f\u0010\u0016\u001a\b\u0012\u0004\u0012\u00020\u000e0\u00172\u000e\b\u0002\u0010\u0018\u001a\b\u0012\u0004\u0012\u00020\u000e0\u0017H\u0002J\u0010\u0010\u0019\u001a\u00020\u000b2\u0006\u0010\u001a\u001a\u00020\u001bH\u0016J\u001a\u0010\u001c\u001a\u00020\u000e2\u0006\u0010\u0012\u001a\u00020\u00102\b\b\u0002\u0010\u001d\u001a\u00020\u001eH\u0002J\\\u0010\u001f\u001a\u00020\u000e2R\u0010 \u001aN\u0012\b\u0012\u00060\u000ej\u0002`\u000f\u0012\u0010\u0012\u000e\u0012\u0004\u0012\u00020\u000e\u0012\u0004\u0012\u00020\u00100\r0\rj.\u0012\b\u0012\u00060\u000ej\u0002`\u000f\u0012 \u0012\u001e\u0012\u0004\u0012\u00020\u000e\u0012\u0004\u0012\u00020\u00100\rj\u000e\u0012\u0004\u0012\u00020\u000e\u0012\u0004\u0012\u00020\u0010`\u0011`\u0011H\u0002J\u0010\u0010!\u001a\u00020\u000e2\u0006\u0010\u0012\u001a\u00020\u0010H\u0002J\n\u0010\"\u001a\u0004\u0018\u00010\u000eH\u0016J\u000e\u0010#\u001a\u00020\u000b2\u0006\u0010$\u001a\u00020\tR\u0010\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0004\n\u0002\u0010\u0007R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082.¢\u0006\u0002\n\u0000¨\u0006&"}, d2 = {"Lcom/oculus/ocms/installer2/shellcmd/Installer2ServiceDumperPlugin;", "Lcom/facebook/stetho/dumpapp/DumperPlugin;", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "connection", "com/oculus/ocms/installer2/shellcmd/Installer2ServiceDumperPlugin$connection$1", "Lcom/oculus/ocms/installer2/shellcmd/Installer2ServiceDumperPlugin$connection$1;", "installerService", "Lcom/oculus/ocms/installer2/service/Installer2Service;", "collectInstallProgress", "", "progressEventMap", "Ljava/util/HashMap;", "", "Lcom/oculus/ocms/installer2/PackageName;", "Lcom/oculus/ocms/eventhub/events/InstallerEvent;", "Lkotlin/collections/HashMap;", "event", "doAction", "action", "Lcom/oculus/ocms/installer2/common/InstallRequestAction;", "packageNameList", "", "assetIdList", "dump", "dumpContext", "Lcom/facebook/stetho/dumpapp/DumperContext;", "formatLine", "isTask", "", "formatProgress", "progress", "getDownloadSpeedFormat", "getName", "setService", "service", "Companion", "fbandroid.java.com.oculus.ocms.installer2.shellcmd.shellcmd"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class Installer2ServiceDumperPlugin implements C0mv {

    @NotNull
    public static final String CMD_CANCEL = "cancel";

    @NotNull
    public static final String CMD_CLEAR_DATABASE = "clear-database";

    @NotNull
    public static final String CMD_INSTALL = "install";

    @NotNull
    public static final String CMD_INSTALLER_PROGRESS = "installer-progress";

    @NotNull
    public static final String CMD_INSTALL_ASSET = "install-asset";

    @NotNull
    public static final String CMD_INSTALL_NOW = "install-now";

    @NotNull
    public static final String CMD_PAUSE = "pause";

    @NotNull
    public static final String CMD_RESUME = "resume";

    @NotNull
    public static final String NAME = "installer2service";

    @NotNull
    public static final String TAG = "Installer2ServiceDumperPlugin";

    @NotNull
    public final Installer2ServiceDumperPlugin$connection$1 connection = new ServiceConnection() { // from class: com.oculus.ocms.installer2.shellcmd.Installer2ServiceDumperPlugin$connection$1
        @Override // android.content.ServiceConnection
        public final void onServiceConnected(@NotNull ComponentName className, @NotNull IBinder service) {
            C0Z0.A06(service, 1);
            this.this$0.installerService = Installer2Service.this;
        }

        @Override // android.content.ServiceConnection
        public final void onServiceDisconnected(@NotNull ComponentName arg0) {
        }
    };

    @NotNull
    public final Context context;
    public Installer2Service installerService;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;
        public static final /* synthetic */ int[] $EnumSwitchMapping$1;

        static {
            int[] iArr = new int[InstallScope.values().length];
            try {
                iArr[InstallScope.TASK.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[InstallScope.PACKAGE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $EnumSwitchMapping$0 = iArr;
            int[] iArr2 = new int[InstallTaskState.values().length];
            try {
                iArr2[InstallTaskState.Downloading.ordinal()] = 1;
            } catch (NoSuchFieldError unused3) {
            }
            $EnumSwitchMapping$1 = iArr2;
        }
    }

    public static final String A00(InstallerEvent installerEvent, boolean z) {
        String strA0Q;
        String str = installerEvent.packageName;
        if (str == null) {
            str = "{package_name}";
        }
        String strLocaleSafe = StringFormatUtil.formatStrLocaleSafe("%.2f", installerEvent.completedProgress != null ? Double.valueOf(r0.longValue() * Math.pow(2.0d, -20)) : null);
        String strLocaleSafe2 = StringFormatUtil.formatStrLocaleSafe("%.2f", installerEvent.totalProgress != null ? Double.valueOf(r0.longValue() * Math.pow(2.0d, -20)) : null);
        String strA06 = AnonymousClass008.A06(Installer2ServiceDumperPluginKt.A00(z ? ColumnType.COL_FILE_NAME : ColumnType.COL_PACKAGE_NAME, str), Installer2ServiceDumperPluginKt.A00(ColumnType.COL_STATE, String.valueOf(installerEvent.state)));
        InstallTaskState installTaskState = installerEvent.state;
        if (installTaskState == null || installTaskState.ordinal() != 1) {
            strA0Q = "-";
        } else {
            StringBuilder sbA0U = AnonymousClass000.A0U();
            sbA0U.append(installerEvent.downloadSpeed != null ? Double.valueOf(r0.longValue() / 1000000.0d) : null);
            strA0Q = AnonymousClass000.A0Q(" MB/s", sbA0U);
        }
        String strA062 = AnonymousClass008.A06(strA06, Installer2ServiceDumperPluginKt.A00(ColumnType.COL_DOWNLOAD_SPEED, strA0Q));
        StringBuilder sbA0X = AnonymousClass000.A0X(strLocaleSafe);
        sbA0X.append('/');
        sbA0X.append(strLocaleSafe2);
        return AnonymousClass008.A07(strA062, Installer2ServiceDumperPluginKt.A00(ColumnType.COL_PROGRESS, AnonymousClass000.A0Q(" MB", sbA0X)), '\n');
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [com.oculus.ocms.installer2.shellcmd.Installer2ServiceDumperPlugin$connection$1] */
    public Installer2ServiceDumperPlugin(@NotNull Context context) {
        this.context = context;
    }
}
