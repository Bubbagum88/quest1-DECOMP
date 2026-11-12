package com.oculus.appmanager.installer.service;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.common.packagescache.PackagesListener;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class PackageBroadcastListener implements PackagesListener {
    public static final String TAG = "PackageBroadcastListener";
    public C0NL _UL_mInjectionContext;

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0044, code lost:
    
        r1 = r6.status;
     */
    /* JADX WARN: Code restructure failed: missing block: B:13:0x0048, code lost:
    
        if (r1 == com.oculus.library.model.AppStatus.DOWNLOADING) goto L28;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x004c, code lost:
    
        if (r1 == com.oculus.library.model.AppStatus.INSTALLING) goto L29;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x004e, code lost:
    
        r2 = ((com.oculus.common.packagescache.PackageManagerUtils) kotlin.C02660Uo.A00(kotlin.C0xV.A3O)).A03(r24);
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x005c, code lost:
    
        if (r2 != null) goto L20;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x005e, code lost:
    
        kotlin.C0LP.A0T(com.oculus.appmanager.installer.service.PackageBroadcastListener.TAG, "Received package added callback but app is not in package cache: %s", r24);
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x0069, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x006a, code lost:
    
        kotlin.C01750Nw.A01(null, r22._UL_mInjectionContext, kotlin.C0xV.A33);
        ((com.oculus.appmanager.eventbus.BaseEventBus) kotlin.C01750Nw.A01(null, r22._UL_mInjectionContext, kotlin.C0xV.A2P)).A01(new com.oculus.appmanager.installer.events.InstallResponse(new com.oculus.appmanager.info.model.InstallerResult(null, r24, r24, java.lang.System.currentTimeMillis()), r24, r24, null, null, r2.versionCode, -1, true, kotlin.AnonymousClass000.A1K(r23, com.oculus.common.packagescache.PackagesListener.PackageAction.UPDATED)));
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x00a0, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:?, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:?, code lost:
    
        return;
     */
    @Override // com.oculus.common.packagescache.PackagesListener
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A4i(com.oculus.common.packagescache.PackagesListener.PackageAction r23, final java.lang.String r24) throws java.lang.Throwable {
        /*
            r22 = this;
            com.oculus.common.packagescache.PackagesListener$PackageAction r0 = com.oculus.common.packagescache.PackagesListener.PackageAction.REMOVED
            r3 = r23
            if (r3 == r0) goto L69
            int r1 = kotlin.C0xV.A35
            r4 = r22
            X.0NL r0 = r4._UL_mInjectionContext
            r9 = 0
            java.lang.Object r0 = kotlin.C01750Nw.A01(r9, r0, r1)
            com.oculus.libraryapi.OVRLibrary r0 = (com.oculus.libraryapi.OVRLibrary) r0
            r7 = r24
            com.oculus.library.model.App r6 = r0.A0A(r7)
            if (r6 == 0) goto L69
            int r1 = kotlin.C0xV.A2e
            X.0NL r0 = r4._UL_mInjectionContext
            java.lang.Object r0 = kotlin.C01750Nw.A01(r9, r0, r1)
            com.oculus.appmanager.info.InfoUtils r0 = (com.oculus.appmanager.info.InfoUtils) r0
            com.oculus.appmanager.installer.service.PackageBroadcastListener$1 r5 = new com.oculus.appmanager.installer.service.PackageBroadcastListener$1
            r5.<init>()
            com.google.common.collect.ImmutableList r0 = kotlin.C04800l1.A00(r0)
            X.0in r2 = r0.iterator()
        L32:
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto L44
            com.oculus.appmanager.info.ApkUpdateInfo r1 = kotlin.C04780kz.A0T(r2)
            boolean r0 = r5.apply(r1)
            if (r0 == 0) goto L32
            if (r1 != 0) goto L69
        L44:
            com.oculus.library.model.AppStatus r1 = r6.status
            com.oculus.library.model.AppStatus r0 = com.oculus.library.model.AppStatus.DOWNLOADING
            if (r1 == r0) goto L69
            com.oculus.library.model.AppStatus r0 = com.oculus.library.model.AppStatus.INSTALLING
            if (r1 == r0) goto L69
            int r0 = kotlin.C0xV.A3O
            java.lang.Object r0 = kotlin.C02660Uo.A00(r0)
            com.oculus.common.packagescache.PackageManagerUtils r0 = (com.oculus.common.packagescache.PackageManagerUtils) r0
            android.content.pm.PackageInfo r2 = r0.A03(r7)
            r0 = 0
            r14 = 1
            if (r2 != 0) goto L6a
            java.lang.String r2 = com.oculus.appmanager.installer.service.PackageBroadcastListener.TAG
            java.lang.Object[] r1 = new java.lang.Object[r14]
            r1[r0] = r24
            java.lang.String r0 = "Received package added callback but app is not in package cache: %s"
            kotlin.C0LP.A0T(r2, r0, r1)
        L69:
            return
        L6a:
            int r1 = kotlin.C0xV.A33
            X.0NL r0 = r4._UL_mInjectionContext
            kotlin.C01750Nw.A01(r9, r0, r1)
            int r1 = kotlin.C0xV.A2P
            X.0NL r0 = r4._UL_mInjectionContext
            java.lang.Object r1 = kotlin.C01750Nw.A01(r9, r0, r1)
            com.oculus.appmanager.eventbus.BaseEventBus r1 = (com.oculus.appmanager.eventbus.BaseEventBus) r1
            com.oculus.common.packagescache.PackagesListener$PackageAction r0 = com.oculus.common.packagescache.PackagesListener.PackageAction.UPDATED
            boolean r15 = kotlin.AnonymousClass000.A1K(r3, r0)
            int r11 = r2.versionCode
            long r20 = java.lang.System.currentTimeMillis()
            com.oculus.appmanager.info.model.InstallerResult r6 = new com.oculus.appmanager.info.model.InstallerResult
            r16 = r6
            r17 = r9
            r18 = r7
            r19 = r7
            r16.<init>(r17, r18, r19, r20)
            r12 = -1
            com.oculus.appmanager.installer.events.InstallResponse r5 = new com.oculus.appmanager.installer.events.InstallResponse
            r8 = r7
            r10 = r9
            r5.<init>(r6, r7, r8, r9, r10, r11, r12, r14, r15)
            r1.A01(r5)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.appmanager.installer.service.PackageBroadcastListener.A4i(com.oculus.common.packagescache.PackagesListener$PackageAction, java.lang.String):void");
    }

    @Inject
    public PackageBroadcastListener(InterfaceC02600Ui interfaceC02600Ui) {
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
