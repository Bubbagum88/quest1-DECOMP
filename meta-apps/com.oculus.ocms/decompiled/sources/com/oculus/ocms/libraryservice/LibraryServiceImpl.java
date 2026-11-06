package com.oculus.ocms.libraryservice;

import android.annotation.SuppressLint;
import android.content.Context;
import android.os.Binder;
import com.oculus.aidl.libraryservice.ILibraryListener;
import com.oculus.aidl.libraryservice.ILibraryService;
import com.oculus.aidl.libraryservice.LibraryRegistration;
import com.oculus.aidl.libraryservice.libraryfilters.LibraryFilters;
import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfo;
import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfoPage;
import com.oculus.ocms.configuration.AppConfig;
import com.oculus.ocms.entitlements.init.LibraryItemManager;
import com.oculus.ocms.entitlements.repository.LibraryAppDataCache;
import com.oculus.ocms.eventhub.EventHub;
import com.oculus.ocms.installer2.Installer;
import com.oculus.ocms.installer2.Installer$cancel$1;
import com.oculus.ocms.installer2.Installer$resume$1;
import com.oculus.ocms.installer2.InstallerRequestData;
import com.oculus.ocms.installer2.common.StopReason;
import com.oculus.ocms.installer2.shellcmd.Installer2ServiceDumperPlugin;
import java.util.HashMap;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C01210Hg;
import kotlin.C04780kz;
import kotlin.C05901av;
import kotlin.C0LP;
import kotlin.C0Z0;
import kotlin.C1Rv;
import kotlin.Metadata;
import kotlin.NotImplementedError;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000X\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0010\b\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010!\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\b\u000b\u0018\u0000 )2\u00020\u0001:\u0001)BU\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012>\u0010\u0004\u001a:\u0012\u0004\u0012\u00020\u0006\u0012\u0010\u0012\u000e\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\b0\u00050\u0005j\u001e\u0012\u0004\u0012\u00020\u0006\u0012\u0014\u0012\u0012\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\b0\u0005j\u0002`\n`\t\u0012\u0006\u0010\u000b\u001a\u00020\f¢\u0006\u0002\u0010\rJ\u0016\u0010\u000e\u001a\u00020\u000f2\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\u00060\u0011H\u0016J\b\u0010\u0012\u001a\u00020\u0006H\u0002J\b\u0010\u0013\u001a\u00020\u0007H\u0002J \u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u00072\u0006\u0010\u0017\u001a\u00020\u00072\u0006\u0010\u0018\u001a\u00020\u0019H\u0017J\u0016\u0010\u001a\u001a\u00020\u000f2\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\u00060\u0011H\u0016J\u001e\u0010\u001b\u001a\u00020\u000f2\u0006\u0010\u001c\u001a\u00020\u00062\f\u0010\u001d\u001a\b\u0012\u0004\u0012\u00020\u00060\u0011H\u0016J\u0018\u0010\u001e\u001a\u00020\u001f2\u0006\u0010 \u001a\u00020\u00062\u0006\u0010!\u001a\u00020\u0007H\u0002J\u0016\u0010\"\u001a\u00020\u000f2\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\u00060\u0011H\u0016J\u0010\u0010#\u001a\u00020\u001f2\u0006\u0010$\u001a\u00020\bH\u0017J\u0016\u0010%\u001a\u00020\u000f2\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\u00060\u0011H\u0016J\u0016\u0010&\u001a\u00020\u000f2\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\u00060\u0011H\u0016J\u001e\u0010'\u001a\u00020\u000f2\u0006\u0010\u001c\u001a\u00020\u00062\f\u0010\u001d\u001a\b\u0012\u0004\u0012\u00020\u00060\u0011H\u0016J\u0010\u0010(\u001a\u00020\u001f2\u0006\u0010$\u001a\u00020\bH\u0016R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000RF\u0010\u0004\u001a:\u0012\u0004\u0012\u00020\u0006\u0012\u0010\u0012\u000e\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\b0\u00050\u0005j\u001e\u0012\u0004\u0012\u00020\u0006\u0012\u0014\u0012\u0012\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\b0\u0005j\u0002`\n`\tX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006*"}, d2 = {"Lcom/oculus/ocms/libraryservice/LibraryServiceImpl;", "Lcom/oculus/aidl/libraryservice/ILibraryService$Stub;", "context", "Landroid/content/Context;", "processRegistrationsMap", "Ljava/util/HashMap;", "", "", "Lcom/oculus/aidl/libraryservice/LibraryRegistration;", "Lkotlin/collections/HashMap;", "Lcom/oculus/ocms/libraryservice/ProcessRegistrationMap;", "libraryItemManager", "Lcom/oculus/ocms/entitlements/init/LibraryItemManager;", "(Landroid/content/Context;Ljava/util/HashMap;Lcom/oculus/ocms/entitlements/init/LibraryItemManager;)V", "cancel", "", "packageNames", "", "getCallerPackageName", "getCallerUid", "getPackageInfoPage", "Lcom/oculus/aidl/libraryservice/librarypackageinfo/LibraryPackageInfoPage;", "index", "size", "filters", "Lcom/oculus/aidl/libraryservice/libraryfilters/LibraryFilters;", "install", "installAsset", "packageName", "assetIds", "isRegistered", "", "callerPackageName", "registrationHash", Installer2ServiceDumperPlugin.CMD_PAUSE, "register", "registration", Installer2ServiceDumperPlugin.CMD_RESUME, "uninstall", "uninstallAssets", "unregister", "Companion", "fbandroid.java.com.oculus.ocms.libraryservice.libraryservice"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class LibraryServiceImpl extends ILibraryService.Stub {
    public static final int PER_PROCESS_REGISTRATION_LIMIT = 10;

    @NotNull
    public static final String TAG = "LibraryServiceImpl";

    @NotNull
    public static final String UNKNOWN_PACKAGE_NAME = "<UNKNOWN_PACKAGE_NAME>";

    @NotNull
    public final Context context;

    @NotNull
    public final LibraryItemManager libraryItemManager;

    @NotNull
    public final HashMap<String, HashMap<Integer, LibraryRegistration>> processRegistrationsMap;

    @Override // com.oculus.aidl.libraryservice.ILibraryService
    public final void A1X(@NotNull List<String> list) {
        C0Z0.A06(list, 0);
        InstallerRequestData.CancelRequestData cancelRequestData = new InstallerRequestData.CancelRequestData(null, null, C1Rv.A01(), list);
        Installer installer = (Installer) C04780kz.A0n(this.libraryItemManager.installer$delegate);
        C05901av.A02(new Installer$cancel$1(installer, cancelRequestData, null), installer.installRequestHandler);
    }

    @Override // com.oculus.aidl.libraryservice.ILibraryService
    @SuppressLint({"NewApi"})
    @NotNull
    public final LibraryPackageInfoPage A3D(int i, int i2, @NotNull LibraryFilters libraryFilters) {
        C0Z0.A06(libraryFilters, 2);
        int iMax = Math.max(0, i);
        List<LibraryPackageInfo> listA00 = ((LibraryAppDataCache) C04780kz.A0n(this.libraryItemManager.libraryAppDataCache$delegate)).A00(iMax, i2);
        boolean z = listA00.size() != i2;
        if (listA00.isEmpty()) {
            iMax = -1;
        }
        LibraryPackageInfoPage libraryPackageInfoPage = new LibraryPackageInfoPage();
        libraryPackageInfoPage.size = listA00.size();
        libraryPackageInfoPage.isLastPage = z;
        libraryPackageInfoPage.lastIndex = iMax;
        libraryPackageInfoPage.libraryPackageInfoList = listA00;
        return libraryPackageInfoPage;
    }

    @Override // com.oculus.aidl.libraryservice.ILibraryService
    public final void A3t(@NotNull List<String> list) {
        C0Z0.A06(list, 0);
        List listA00 = InstallerRequestData.Companion.A00(null, null, C1Rv.A01(), list, false);
        LibraryItemManager libraryItemManager = this.libraryItemManager;
        C0Z0.A06(listA00, 0);
        ((Installer) C04780kz.A0n(libraryItemManager.installer$delegate)).A0A(libraryItemManager.context, listA00, null);
    }

    @Override // com.oculus.aidl.libraryservice.ILibraryService
    public final void A52(@NotNull List<String> list) {
        C0Z0.A06(list, 0);
        InstallerRequestData.PauseRequestData pauseRequestData = new InstallerRequestData.PauseRequestData(null, null, C1Rv.A01(), list);
        LibraryItemManager libraryItemManager = this.libraryItemManager;
        if (C01210Hg.A03(AppConfig.CONFIG_INSTALLER2_USE_PAUSE_RESUME, false)) {
            ((Installer) C04780kz.A0n(libraryItemManager.installer$delegate)).A08(pauseRequestData, StopReason.UserPause);
        } else {
            C0LP.A0H(LibraryItemManager.TAG, "Pause feature is not enabled. Aborting!");
        }
    }

    @Override // com.oculus.aidl.libraryservice.ILibraryService
    @SuppressLint({"NewApi"})
    public final synchronized boolean A5Z(@NotNull LibraryRegistration libraryRegistration) {
        boolean z;
        C0Z0.A06(libraryRegistration, 0);
        String nameForUid = this.context.getPackageManager().getNameForUid(Binder.getCallingUid());
        if (nameForUid == null) {
            nameForUid = UNKNOWN_PACKAGE_NAME;
        }
        int i = libraryRegistration.hashcode;
        HashMap<Integer, LibraryRegistration> orDefault = this.processRegistrationsMap.getOrDefault(nameForUid, AnonymousClass000.A0e());
        C0Z0.A03(orDefault);
        HashMap<Integer, LibraryRegistration> map = orDefault;
        HashMap<Integer, LibraryRegistration> map2 = this.processRegistrationsMap.get(nameForUid);
        z = false;
        if (map2 != null ? map2.containsKey(Integer.valueOf(i)) : false) {
            StringBuilder sbA0U = AnonymousClass000.A0U();
            sbA0U.append("register(): Aborting, caller[process=");
            sbA0U.append(nameForUid);
            sbA0U.append(", registrationHash=[");
            sbA0U.append(i);
            C0LP.A0H(TAG, AnonymousClass000.A0Q("] is already registered!", sbA0U));
        } else if (map.size() >= 10) {
            StringBuilder sbA0U2 = AnonymousClass000.A0U();
            sbA0U2.append("register(): Registration limit exceeded. caller[process=");
            sbA0U2.append(nameForUid);
            sbA0U2.append("}, currentRegistrations=");
            sbA0U2.append(map.size());
            C0LP.A0H(TAG, AnonymousClass000.A0Q(", limit=10.", sbA0U2));
        } else {
            map.put(Integer.valueOf(i), libraryRegistration);
            this.processRegistrationsMap.put(nameForUid, map);
            EventHub eventHubA00 = EventHub.INSTANCE.A00(this.context);
            ILibraryListener iLibraryListener = libraryRegistration.callback;
            C0Z0.A02(iLibraryListener);
            eventHubA00.subscribers.add(iLibraryListener);
            StringBuilder sbA0U3 = AnonymousClass000.A0U();
            sbA0U3.append("register(): Successfully registered caller[process=");
            sbA0U3.append(nameForUid);
            sbA0U3.append("}, registrationHash=");
            sbA0U3.append(i);
            C0LP.A0G(TAG, AnonymousClass000.A0S(sbA0U3, ']'));
            z = true;
        }
        return z;
    }

    @Override // com.oculus.aidl.libraryservice.ILibraryService
    public final void A5s(@NotNull List<String> list) {
        C0Z0.A06(list, 0);
        InstallerRequestData.ResumeRequestData resumeRequestData = new InstallerRequestData.ResumeRequestData(null, null, C1Rv.A01(), list);
        LibraryItemManager libraryItemManager = this.libraryItemManager;
        if (!C01210Hg.A03(AppConfig.CONFIG_INSTALLER2_USE_PAUSE_RESUME, false)) {
            C0LP.A0H(LibraryItemManager.TAG, "Resume feature is not enabled. Aborting!");
            return;
        }
        Installer installer = (Installer) C04780kz.A0n(libraryItemManager.installer$delegate);
        Context context = libraryItemManager.context;
        C0Z0.A06(context, 0);
        C05901av.A02(new Installer$resume$1(context, installer, resumeRequestData, null), installer.installRequestHandler);
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x006c A[Catch: all -> 0x008f, TryCatch #0 {, blocks: (B:3:0x0001, B:6:0x0017, B:8:0x0023, B:10:0x002d, B:12:0x0037, B:13:0x003a, B:14:0x006c), top: B:21:0x0001 }] */
    @Override // com.oculus.aidl.libraryservice.ILibraryService
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized boolean A6r(@org.jetbrains.annotations.NotNull com.oculus.aidl.libraryservice.LibraryRegistration r7) {
        /*
            r6 = this;
            monitor-enter(r6)
            r5 = 0
            kotlin.C0Z0.A06(r7, r5)     // Catch: java.lang.Throwable -> L8f
            android.content.Context r0 = r6.context     // Catch: java.lang.Throwable -> L8f
            android.content.pm.PackageManager r1 = r0.getPackageManager()     // Catch: java.lang.Throwable -> L8f
            int r0 = android.os.Binder.getCallingUid()     // Catch: java.lang.Throwable -> L8f
            java.lang.String r4 = r1.getNameForUid(r0)     // Catch: java.lang.Throwable -> L8f
            if (r4 != 0) goto L17
            java.lang.String r4 = "<UNKNOWN_PACKAGE_NAME>"
        L17:
            int r3 = r7.hashcode     // Catch: java.lang.Throwable -> L8f
            java.util.HashMap<java.lang.String, java.util.HashMap<java.lang.Integer, com.oculus.aidl.libraryservice.LibraryRegistration>> r0 = r6.processRegistrationsMap     // Catch: java.lang.Throwable -> L8f
            java.lang.Object r0 = r0.get(r4)     // Catch: java.lang.Throwable -> L8f
            java.util.HashMap r0 = (java.util.HashMap) r0     // Catch: java.lang.Throwable -> L8f
            if (r0 == 0) goto L6c
            java.lang.Integer r1 = java.lang.Integer.valueOf(r3)     // Catch: java.lang.Throwable -> L8f
            boolean r0 = r0.containsKey(r1)     // Catch: java.lang.Throwable -> L8f
            if (r0 == 0) goto L6c
            java.util.HashMap<java.lang.String, java.util.HashMap<java.lang.Integer, com.oculus.aidl.libraryservice.LibraryRegistration>> r0 = r6.processRegistrationsMap     // Catch: java.lang.Throwable -> L8f
            java.lang.Object r0 = r0.get(r4)     // Catch: java.lang.Throwable -> L8f
            java.util.HashMap r0 = (java.util.HashMap) r0     // Catch: java.lang.Throwable -> L8f
            if (r0 == 0) goto L3a
            r0.remove(r1)     // Catch: java.lang.Throwable -> L8f
        L3a:
            com.oculus.ocms.eventhub.EventHub$Companion r1 = com.oculus.ocms.eventhub.EventHub.INSTANCE     // Catch: java.lang.Throwable -> L8f
            android.content.Context r0 = r6.context     // Catch: java.lang.Throwable -> L8f
            com.oculus.ocms.eventhub.EventHub r0 = r1.A00(r0)     // Catch: java.lang.Throwable -> L8f
            com.oculus.aidl.libraryservice.ILibraryListener r1 = r7.callback     // Catch: java.lang.Throwable -> L8f
            kotlin.C0Z0.A02(r1)     // Catch: java.lang.Throwable -> L8f
            java.util.ArrayList<com.oculus.aidl.libraryservice.ILibraryListener> r0 = r0.subscribers     // Catch: java.lang.Throwable -> L8f
            r0.remove(r1)     // Catch: java.lang.Throwable -> L8f
            java.lang.String r2 = "LibraryServiceImpl"
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0U()     // Catch: java.lang.Throwable -> L8f
            java.lang.String r0 = "unregister() for caller[process="
            r1.append(r0)     // Catch: java.lang.Throwable -> L8f
            r1.append(r4)     // Catch: java.lang.Throwable -> L8f
            java.lang.String r0 = ", registrationHash=["
            r1.append(r0)     // Catch: java.lang.Throwable -> L8f
            r1.append(r3)     // Catch: java.lang.Throwable -> L8f
            r0 = 93
            java.lang.String r0 = kotlin.AnonymousClass000.A0S(r1, r0)     // Catch: java.lang.Throwable -> L8f
            kotlin.C0LP.A0G(r2, r0)     // Catch: java.lang.Throwable -> L8f
            goto L8c
        L6c:
            java.lang.String r2 = "LibraryServiceImpl"
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0U()     // Catch: java.lang.Throwable -> L8f
            java.lang.String r0 = "unregister() failed, caller[process="
            r1.append(r0)     // Catch: java.lang.Throwable -> L8f
            r1.append(r4)     // Catch: java.lang.Throwable -> L8f
            java.lang.String r0 = ", registrationHash=["
            r1.append(r0)     // Catch: java.lang.Throwable -> L8f
            r1.append(r3)     // Catch: java.lang.Throwable -> L8f
            java.lang.String r0 = "] not registered."
            java.lang.String r0 = kotlin.AnonymousClass000.A0Q(r0, r1)     // Catch: java.lang.Throwable -> L8f
            kotlin.C0LP.A0H(r2, r0)     // Catch: java.lang.Throwable -> L8f
            goto L8d
        L8c:
            r5 = 1
        L8d:
            monitor-exit(r6)
            return r5
        L8f:
            r0 = move-exception
            monitor-exit(r6)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.libraryservice.LibraryServiceImpl.A6r(com.oculus.aidl.libraryservice.LibraryRegistration):boolean");
    }

    @Override // com.oculus.aidl.libraryservice.ILibraryService
    public final void A3u(@NotNull String str, @NotNull List<String> list) {
        throw new NotImplementedError(AnonymousClass008.A06("An operation is not implemented: ", "Not yet implemented"));
    }

    @Override // com.oculus.aidl.libraryservice.ILibraryService
    public final void A6p(@NotNull List<String> list) {
        throw new NotImplementedError(AnonymousClass008.A06("An operation is not implemented: ", "Not yet implemented"));
    }

    @Override // com.oculus.aidl.libraryservice.ILibraryService
    public final void A6q(@NotNull String str, @NotNull List<String> list) {
        throw new NotImplementedError(AnonymousClass008.A06("An operation is not implemented: ", "Not yet implemented"));
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;Ljava/util/HashMap<Ljava/lang/String;Ljava/util/HashMap<Ljava/lang/Integer;Lcom/oculus/aidl/libraryservice/LibraryRegistration;>;>;Lcom/oculus/ocms/entitlements/init/LibraryItemManager;)V */
    public LibraryServiceImpl(@NotNull Context context, @NotNull LibraryItemManager libraryItemManager, @NotNull HashMap map) {
        C04780kz.A1L(map, libraryItemManager);
        this.context = context;
        this.processRegistrationsMap = map;
        this.libraryItemManager = libraryItemManager;
    }
}
