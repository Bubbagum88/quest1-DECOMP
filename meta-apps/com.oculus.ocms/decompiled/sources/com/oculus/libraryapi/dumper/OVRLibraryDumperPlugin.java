package com.oculus.libraryapi.dumper;

import android.content.Context;
import android.os.ResultReceiver;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.installer.common.InstallerFileUtils;
import com.oculus.library.model.AssetInfo;
import com.oculus.libraryapi.OVRLibrary;
import java.util.Comparator;
import java.util.concurrent.CountDownLatch;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0mv;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class OVRLibraryDumperPlugin implements C0mv {
    public static final String CMD_ASSETS = "assets";
    public static final String CMD_CANCEL = "cancel";
    public static final String CMD_CLEAR_APP_DATA = "clear-application-user-data";
    public static final String CMD_DETAIL = "detail";
    public static final String CMD_FORCE_UNINSTALL = "force-uninstall";
    public static final String CMD_INSTALL = "install";
    public static final String CMD_INSTALLER_PKG = "installer_pkg";
    public static final String CMD_INSTALL_URI = "install-uri";
    public static final String CMD_PRINT = "print";
    public static final String CMD_REFETCH = "refetch";
    public static final String CMD_UNINSTALL = "uninstall";
    public static final String NAME = "ovrlibrary";
    public static final String OPT_APK = "apk";
    public static final String OPT_ASSET = "asset";
    public static final String OPT_DELETE_PWA_DATA = "delete_pwa";
    public static final String OPT_HEADER = "H";
    public static final String OPT_IDENTIFIER = "id";
    public static final String OPT_OBB = "obb";
    public static final String OPT_UNINSTALL_ASYNC = "async";
    public static final String TAG = "OVRLibraryDumperPlugin";
    public C0NL _UL_mInjectionContext;
    public final Context mContext;
    public final InterfaceC02590Uh<InstallerFileUtils> mInstallerFileUtils;
    public final InterfaceC02590Uh<OVRLibrary> mOVRLibrary;

    /* renamed from: com.oculus.libraryapi.dumper.OVRLibraryDumperPlugin$1, reason: invalid class name */
    public class AnonymousClass1 implements Comparator<AssetInfo> {
        public final /* synthetic */ OVRLibraryDumperPlugin this$0;
    }

    /* renamed from: com.oculus.libraryapi.dumper.OVRLibraryDumperPlugin$2, reason: invalid class name */
    public class AnonymousClass2 extends ResultReceiver {
        public final /* synthetic */ OVRLibraryDumperPlugin this$0;
        public final /* synthetic */ CountDownLatch val$latch;
        public final /* synthetic */ int[] val$success;
    }

    /* renamed from: com.oculus.libraryapi.dumper.OVRLibraryDumperPlugin$3, reason: invalid class name */
    public class AnonymousClass3 extends ResultReceiver {
        public final /* synthetic */ OVRLibraryDumperPlugin this$0;
        public final /* synthetic */ CountDownLatch val$latch;
    }

    @Inject
    public OVRLibraryDumperPlugin(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = (Context) C04780kz.A0m(this._UL_mInjectionContext, C0xV.A4g);
        this.mOVRLibrary = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A35);
        this.mInstallerFileUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4O);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
