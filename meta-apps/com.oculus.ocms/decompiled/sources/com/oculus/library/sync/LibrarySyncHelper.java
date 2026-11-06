package com.oculus.library.sync;

import android.bluetooth.BluetoothAdapter;
import android.content.Context;
import android.os.Process;
import com.facebook.inject.UnsafeContextInjection;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.oculus.common.serial.BuildSerialUtil;
import com.oculus.http.common.graphql.GraphQLParamsHelper;
import com.oculus.http.core.base.ApiCallback;
import com.oculus.http.core.base.ApiError;
import com.oculus.library.model.App;
import com.oculus.library.sync.LibrarySyncHelper;
import com.oculus.library.sync.LibrarySyncMethods;
import com.oculus.library.sync.LibrarySyncMutationResponse;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.logging.utils.Event;
import com.oculus.logging.utils.EventManager;
import com.oculus.util.device.DeviceUtils;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass000;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({"_UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_UnsafeContextInjection_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class LibrarySyncHelper {
    public static final String LOGGING_LIBRARY_APP_STATUSES_UPLOADED = "library_app_statuses_uploaded";
    public static final String LOGGING_LIBRARY_APP_STATUS_UPLOAD = "library_app_status_upload";
    public static final String TAG = "LibrarySyncHelper";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<BluetoothAdapter> mBluetoothAdapter;
    public final Context mContext;
    public final String mDeviceId;
    public final InterfaceC02590Uh<EventManager> mEventManager;
    public final LibrarySyncMethods mLibrarySyncMethods;
    public final InterfaceC02590Uh<OVRLibrary> mOVRLibrary;
    public final ExecutorService mSingleThreadExecutor = Executors.newSingleThreadExecutor();
    public final String mUserAgent;

    /* renamed from: com.oculus.library.sync.LibrarySyncHelper$1, reason: invalid class name */
    public class AnonymousClass1 extends ApiCallback<LibrarySyncMutationResponse> {
        public final /* synthetic */ LibrarySyncHelper this$0;
        public final /* synthetic */ ImmutableList val$apps;
        public final /* synthetic */ Callback val$callback = null;

        public AnonymousClass1(ImmutableList immutableList, LibrarySyncHelper librarySyncHelper) {
            this.this$0 = librarySyncHelper;
            this.val$apps = immutableList;
        }

        @Override // com.oculus.http.core.base.ApiCallback
        public final void onError(ApiError apiError) {
            String str = LibrarySyncHelper.TAG;
            Object[] objArrA1R = C04790l0.A1R();
            objArrA1R[0] = apiError.getMessage();
            C0LP.A0V(str, "Failed to upload library app statuses: %s", objArrA1R);
        }

        @Override // com.oculus.http.core.base.ApiCallback
        public final /* bridge */ /* synthetic */ void onResponse(LibrarySyncMutationResponse librarySyncMutationResponse) {
            final LibrarySyncMutationResponse librarySyncMutationResponse2 = librarySyncMutationResponse;
            if (this.val$callback != null) {
                throw AnonymousClass000.A0I("onSuccess");
            }
            Event eventA1r = C04780kz.A0e(this.this$0.mEventManager).A1r(LibrarySyncHelper.LOGGING_LIBRARY_APP_STATUS_UPLOAD);
            eventA1r.A18(LibrarySyncHelper.LOGGING_LIBRARY_APP_STATUSES_UPLOADED, this.val$apps.size());
            eventA1r.A4F();
            if (librarySyncMutationResponse2 == null) {
                C0LP.A0K(LibrarySyncHelper.TAG, "LibrarySyncMutationResponse is null");
            } else {
                this.this$0.mSingleThreadExecutor.execute(new Runnable() { // from class: com.oculus.library.sync.-$$Lambda$LibrarySyncHelper$1$Z__lUutlY94pYpLYXymmK-23OO4
                    @Override // java.lang.Runnable
                    public final void run() {
                        String str;
                        String str2;
                        List<LibrarySyncMutationResponse.AppInstallInfoEdge> list;
                        List<LibrarySyncMutationResponse.LibraryInfo> list2;
                        String str3;
                        App app;
                        String str4;
                        LibrarySyncHelper.AnonymousClass1 anonymousClass1 = this.f$0;
                        LibrarySyncMutationResponse librarySyncMutationResponse3 = librarySyncMutationResponse2;
                        LibrarySyncHelper librarySyncHelper = anonymousClass1.this$0;
                        LibrarySyncMutationResponse.SyncDeviceManifest syncDeviceManifest = librarySyncMutationResponse3.sync_device_manifest;
                        if (syncDeviceManifest == null || syncDeviceManifest.manifest == null) {
                            str = LibrarySyncHelper.TAG;
                            str2 = "sync result or manifest is null";
                        } else {
                            HashMap mapA0e = AnonymousClass000.A0e();
                            App[] appArrA0N = C04790l0.A0U(librarySyncHelper.mOVRLibrary).A0N();
                            if (appArrA0N == null) {
                                str = LibrarySyncHelper.TAG;
                                str2 = "Library is null";
                            } else {
                                for (App app2 : appArrA0N) {
                                    mapA0e.put(app2.id, app2);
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
                                                    C0LP.A0V(LibrarySyncHelper.TAG, "Null manifest from library infos for app %s", str3);
                                                } else {
                                                    String str5 = libraryInfoManifest.device_id;
                                                    if (str5 != null && str5.equals(librarySyncHelper.mDeviceId) && mapA0e.containsKey(str3) && (app = (App) mapA0e.get(str3)) != null && (str4 = app.packageName) != null && j > app.totalActivitySecs) {
                                                        String str6 = LibrarySyncHelper.TAG;
                                                        C0LP.A0B(str4, Long.valueOf(j), str6, "Syncing playtime for %s - %d");
                                                        OVRLibrary oVRLibraryA0U = C04790l0.A0U(librarySyncHelper.mOVRLibrary);
                                                        App.Editor editor = new App.Editor(app.packageName);
                                                        editor.A04(j);
                                                        if (oVRLibraryA0U.A03(editor) == 0) {
                                                            C0LP.A0T(str6, "Failed to save play time for app %s", str3);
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
                        C0LP.A0K(str, str2);
                    }
                });
            }
        }
    }

    public interface Callback {
    }

    public final void A00(ImmutableList immutableList) {
        String str = "";
        if (this.mContext.checkPermission("android.permission.BLUETOOTH", Process.myPid(), Process.myUid()) == 0 && this.mBluetoothAdapter.get() != null) {
            String name = this.mBluetoothAdapter.get().getName();
            if (name == null) {
                name = "";
            }
            str = name;
        }
        LibrarySyncMethods librarySyncMethods = this.mLibrarySyncMethods;
        String str2 = this.mDeviceId;
        String strA00 = BuildSerialUtil.A00();
        String str3 = this.mUserAgent;
        AnonymousClass1 anonymousClass1 = new AnonymousClass1(immutableList, this);
        LibrarySyncMethods.Methods methods = librarySyncMethods.mMethods;
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        Iterator<E> it = immutableList.iterator();
        while (it.hasNext()) {
            App appA0S = C04790l0.A0S(it);
            ImmutableMap.Builder builderA0F = C04790l0.A0F();
            builderA0F.put(LibrarySyncMutationParams.PARAM_APP_ID, appA0S.id);
            builderA0F.put(LibrarySyncMutationParams.PARAM_VERSION_CODE, Long.valueOf(appA0S.versionCode));
            builderA0F.put(LibrarySyncMutationParams.PARAM_APP_STATUS, appA0S.status);
            builderA0F.put(LibrarySyncMutationParams.PARAM_LAST_USED_TIME, Long.valueOf(TimeUnit.MILLISECONDS.toSeconds(appA0S.recentActivityMs)));
            builderA0F.put(LibrarySyncMutationParams.PARAM_PLAY_TIME, Long.valueOf(appA0S.totalActivitySecs));
            builderA0F.put("progress", Long.valueOf(appA0S.downloadedSizeBytes));
            arrayListA0c.add(GraphQLParamsHelper.GSON_CONVERTER.A07(C04780kz.A0P(builderA0F, LibrarySyncMutationParams.PARAM_PROGRESS_MAX, Long.valueOf(appA0S.downloadSizeBytes))));
        }
        ImmutableMap.Builder builderA0F2 = C04790l0.A0F();
        builderA0F2.put(LibrarySyncMutationParams.PARAM_DEVICE_ID, str2);
        builderA0F2.put(LibrarySyncMutationParams.PARAM_DEVICE_SERIAL, strA00);
        builderA0F2.put(LibrarySyncMutationParams.PARAM_DEVICE_NAME, str);
        builderA0F2.put(LibrarySyncMutationParams.PARAM_USER_AGENT, str3);
        methods.syncLibrary(LibrarySyncQuery.SYNC_APP_LIBRARY_OSS_MUTATION, new LibrarySyncMutationParams(C04780kz.A0P(builderA0F2, LibrarySyncMutationParams.PARAM_APP_LIBRARY, arrayListA0c)), "", anonymousClass1);
    }

    @Inject
    public LibrarySyncHelper(Context context, @UnsafeContextInjection InterfaceC02600Ui interfaceC02600Ui) {
        this.mLibrarySyncMethods = (LibrarySyncMethods) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A4R);
        this.mUserAgent = (String) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A0W);
        this.mBluetoothAdapter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2E);
        this.mEventManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2s);
        this.mContext = (Context) C04780kz.A0m(this._UL_mInjectionContext, C0xV.A4g);
        this.mOVRLibrary = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A35);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
        this.mDeviceId = DeviceUtils.A02(context);
    }
}
