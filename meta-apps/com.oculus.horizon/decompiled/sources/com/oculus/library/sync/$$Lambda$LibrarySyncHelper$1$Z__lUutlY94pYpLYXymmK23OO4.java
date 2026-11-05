package com.oculus.library.sync;

import com.oculus.library.model.App;
import com.oculus.library.sync.LibrarySyncHelper;
import com.oculus.library.sync.LibrarySyncMutationResponse;
import com.oculus.libraryapi.OVRLibrary;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C08540qd;
import kotlin.C0Qr;

/* renamed from: com.oculus.library.sync.-$$Lambda$LibrarySyncHelper$1$Z__lUutlY94pYpLYXymmK-23OO4, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$LibrarySyncHelper$1$Z__lUutlY94pYpLYXymmK23OO4 implements Runnable {
    public final /* synthetic */ LibrarySyncHelper.AnonymousClass1 f$0;
    public final /* synthetic */ LibrarySyncMutationResponse f$1;

    @Override // java.lang.Runnable
    public final void run() {
        String str;
        String str2;
        List<LibrarySyncMutationResponse.AppInstallInfoEdge> list;
        List<LibrarySyncMutationResponse.LibraryInfo> list2;
        String str3;
        App app;
        LibrarySyncHelper.AnonymousClass1 anonymousClass1 = this.f$0;
        LibrarySyncMutationResponse librarySyncMutationResponse = this.f$1;
        LibrarySyncHelper librarySyncHelper = anonymousClass1.this$0;
        LibrarySyncMutationResponse.SyncDeviceManifest syncDeviceManifest = librarySyncMutationResponse.sync_device_manifest;
        if (syncDeviceManifest == null || syncDeviceManifest.manifest == null) {
            str = LibrarySyncHelper.TAG;
            str2 = "sync result or manifest is null";
        } else {
            HashMap mapA0l = AnonymousClass000.A0l();
            App[] appArrA0H = C08540qd.A0X(librarySyncHelper.mOVRLibrary).A0H();
            if (appArrA0H == null) {
                str = LibrarySyncHelper.TAG;
                str2 = "Library is null";
            } else {
                for (App app2 : appArrA0H) {
                    mapA0l.put(app2.id, app2);
                }
                LibrarySyncMutationResponse.AppInstallInfo appInstallInfo = syncDeviceManifest.manifest.app_install_info;
                if (appInstallInfo != null && (list = appInstallInfo.edges) != null) {
                    Iterator<LibrarySyncMutationResponse.AppInstallInfoEdge> it = list.iterator();
                    while (it.hasNext()) {
                        LibrarySyncMutationResponse.AppInstallInfoNode appInstallInfoNode = it.next().node;
                        if (appInstallInfoNode != null && (list2 = appInstallInfoNode.library_infos) != null && (str3 = appInstallInfoNode.id) != null) {
                            for (LibrarySyncMutationResponse.LibraryInfo libraryInfo : list2) {
                                long j = libraryInfo.play_time;
                                LibrarySyncMutationResponse.LibraryInfoManifest libraryInfoManifest = libraryInfo.manifest;
                                if (libraryInfoManifest == null) {
                                    C0Qr.A0R(LibrarySyncHelper.TAG, "Null manifest from library infos for app %s", str3);
                                } else {
                                    String str4 = libraryInfoManifest.device_id;
                                    if (str4 != null && str4.equals(librarySyncHelper.mDeviceId) && mapA0l.containsKey(str3) && (app = (App) mapA0l.get(str3)) != null && app.packageName != null && j > app.totalActivitySecs) {
                                        OVRLibrary oVRLibraryA0X = C08540qd.A0X(librarySyncHelper.mOVRLibrary);
                                        App.Editor editor = new App.Editor(app.packageName);
                                        editor.A04(j);
                                        if (oVRLibraryA0X.A01(editor) == 0) {
                                            C0Qr.A0Q(LibrarySyncHelper.TAG, "Failed to save play time for app %s", str3);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    return;
                }
                str = LibrarySyncHelper.TAG;
                str2 = "install info is null";
            }
        }
        C0Qr.A0F(str, str2);
    }
}
