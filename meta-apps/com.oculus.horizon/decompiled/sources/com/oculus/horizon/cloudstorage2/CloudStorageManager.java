package com.oculus.horizon.cloudstorage2;

import android.annotation.SuppressLint;
import android.app.Application;
import android.content.Context;
import android.os.Binder;
import android.os.Environment;
import androidx.annotation.Nullable;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.common.init.INeedInit;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.horizon.cloudstorage2.model.CloudStorage2FileMetadata;
import com.oculus.horizon.cloudstorage2.model.CloudStorage2Metadata;
import com.oculus.horizon.platformplugin.PlatformPluginManager;
import com.oculus.horizon.service_media.OVRMediaServiceManager;
import com.oculus.library.model.App;
import com.oculus.library.model.CloudStorageStatus;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.processtokentracker.ProcessTokenTracker;
import com.oculus.userserver.api.OculusUserHelper;
import com.oculus.util.constants.PlatformPluginConstants;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.FileReader;
import java.io.IOException;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass056;
import kotlin.AnonymousClass123;
import kotlin.C002103b;
import kotlin.C05E;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C09x;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C1Iu;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
@SuppressLint({"InstanceMethodCanBeStatic"})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class CloudStorageManager implements INeedInit, ProcessTokenTracker.ProcessListener {
    public static final String FILE_NAME_BLACKLIST = "(CON|PRN|AUX|NUL|COM1|COM2|COM3|COM4|COM5|COM6|COM7|COM8|COM9|COM0|LPT1|LPT2|LPT3|LPT4|LPT5|LPT6|LPT7|LPT8|LPT9|LPT0)";
    public static final String FILE_NAME_BLACKLIST_CHAR_REGEX = ".*[\\\\/:\\*\\?\"<>\\|%].*";
    public static final String FILE_NAME_BLACKLIST_FORMAT_REGEX = ".*[ \\.]$";
    public static final String FILE_NAME_BLACKLIST_PREFIX_REGEX = "(CON|PRN|AUX|NUL|COM1|COM2|COM3|COM4|COM5|COM6|COM7|COM8|COM9|COM0|LPT1|LPT2|LPT3|LPT4|LPT5|LPT6|LPT7|LPT8|LPT9|LPT0)|(CON|PRN|AUX|NUL|COM1|COM2|COM3|COM4|COM5|COM6|COM7|COM8|COM9|COM0|LPT1|LPT2|LPT3|LPT4|LPT5|LPT6|LPT7|LPT8|LPT9|LPT0)\\..*";
    public static final Class<?> TAG = CloudStorageManager.class;
    public static volatile CloudStorageManager _UL__ULSEP_com_oculus_horizon_cloudstorage2_CloudStorageManager_ULSEP_INSTANCE;
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<CloudStorageLogger> mCloudStorageLogger;
    public final InterfaceC04230eN<Context> mContext;
    public final InterfaceC04230eN<OVRLibrary> mLibrary;
    public final InterfaceC04230eN<ProcessTokenTracker> mProcessTokenTracker = C08530qc.A0G(AnonymousClass123.A53);
    public final C09x mGson = new C09x();

    /* renamed from: com.oculus.horizon.cloudstorage2.CloudStorageManager$2, reason: invalid class name */
    public class AnonymousClass2 implements C1Iu<Void, Object> {
        public final /* synthetic */ CloudStorageManager this$0;
    }

    /* renamed from: com.oculus.horizon.cloudstorage2.CloudStorageManager$3, reason: invalid class name */
    public class AnonymousClass3 implements C1Iu<Void, Object> {
        public final /* synthetic */ CloudStorageManager this$0;
    }

    /* renamed from: com.oculus.horizon.cloudstorage2.CloudStorageManager$4, reason: invalid class name */
    public class AnonymousClass4 implements C1Iu<Void, Object> {
        public final /* synthetic */ CloudStorageManager this$0;
    }

    public static final String A00(CloudStorageManager cloudStorageManager, String str) throws IOException {
        File externalFilesDir = C08520qb.A0A(cloudStorageManager.mContext).getExternalFilesDir(null);
        if (externalFilesDir != null) {
            return AnonymousClass000.A0C(externalFilesDir, "cloud").getCanonicalPath().replace(C08520qb.A0A(cloudStorageManager.mContext).getPackageName(), str);
        }
        throw AnonymousClass000.A0E("External Storage not mounted");
    }

    @Nullable
    public final CloudStorage2Metadata A01(App app) throws IOException {
        Class cls;
        File file = new File(A00(this, app.packageName), "data.meta");
        if (!file.exists()) {
            Class<?> cls2 = TAG;
            Object[] objArrA08 = AnonymousClass001.A08();
            objArrA08[0] = file.getCanonicalPath();
            C0Qr.A09(cls2, "Local meta file not found at %s", objArrA08);
            return new CloudStorage2Metadata(new CloudStorage2FileMetadata[0]);
        }
        CloudStorage2Metadata cloudStorage2Metadata = null;
        e = null;
        try {
            FileReader fileReader = new FileReader(file);
            try {
                C09x c09x = this.mGson;
                cls = CloudStorage2Metadata.class;
                C002103b c002103b = new C002103b(new FileReader(file));
                c002103b.A08 = false;
                Object objA00 = C09x.A00(c09x, c002103b, cls);
                C09x.A03(c002103b, objA00);
                Class<?> cls3 = AnonymousClass056.A00.get(cls);
                CloudStorage2Metadata cloudStorage2MetadataCast = (cls3 != null ? cls3 : CloudStorage2Metadata.class).cast(objA00);
                try {
                    fileReader.close();
                } catch (IOException e) {
                    e = e;
                }
                e = e;
                cloudStorage2Metadata = cloudStorage2MetadataCast;
                if (e == null) {
                    return cloudStorage2Metadata;
                }
                throw e;
            } catch (IOException e2) {
                e = e2;
                try {
                    fileReader.close();
                    throw e;
                } catch (IOException unused) {
                }
            } catch (Throwable th) {
                try {
                    fileReader.close();
                    throw th;
                } catch (IOException unused2) {
                    throw th;
                }
            }
        } catch (IOException e3) {
            throw e3;
        } catch (Throwable th2) {
            throw th2;
        }
    }

    public final String A02(App app) throws IOException {
        return new File(A00(this, app.packageName), "data").getCanonicalPath();
    }

    public final ArrayList<App> A04(App app) {
        App[] appArrA0H = C08540qd.A0X(this.mLibrary).A0H();
        ArrayList<App> arrayListA0j = AnonymousClass000.A0j();
        for (App app2 : appArrA0H) {
            if (app.applicationGroupingId.equals(app2.applicationGroupingId)) {
                arrayListA0j.add(app2);
            }
        }
        return arrayListA0j;
    }

    public final void A05(App app) {
        if (AnonymousClass000.A1N(C05E.A00(C08520qb.A0A(this.mContext), OVRMediaServiceManager.EXTERNAL_STORAGE_PERMISSION))) {
            try {
                File fileA0D = AnonymousClass000.A0D(StringFormatUtil.formatStrLocaleSafe("%s/Oculus/apps/%s/%s/cloud/", Environment.getExternalStorageDirectory(), app.applicationGroupingId, app.appScopedUserId));
                if (!fileA0D.exists() || fileA0D.renameTo(AnonymousClass000.A0D(A00(this, app.packageName)))) {
                    return;
                }
                fileA0D.delete();
            } catch (IOException unused) {
            }
        }
    }

    public final void A06(CloudStorageStatus cloudStorageStatus, String str) {
        App appA03 = C08540qd.A0X(this.mLibrary).A03(str);
        if (appA03 != null) {
            OVRLibrary oVRLibraryA0X = C08540qd.A0X(this.mLibrary);
            App.Editor editor = new App.Editor(appA03.packageName);
            editor.A06(cloudStorageStatus);
            oVRLibraryA0X.A01(editor);
        }
    }

    @Override // com.oculus.common.init.INeedInit
    public final void init() {
        if (new OculusUserHelper(C08520qb.A0A(this.mContext)).A00()) {
            OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.horizon.cloudstorage2.CloudStorageManager.1
                @Override // java.lang.Runnable
                public final void run() {
                    for (App app : C08540qd.A0X(CloudStorageManager.this.mLibrary).A0H()) {
                        CloudStorageStatus cloudStorageStatus = app.cloudStorageStatus;
                        if (CloudStorageStatus.isSyncing(cloudStorageStatus)) {
                            Class<?> cls = CloudStorageManager.TAG;
                            Object[] objArrA1Z = AnonymousClass000.A1Z();
                            objArrA1Z[0] = app.packageName;
                            objArrA1Z[1] = cloudStorageStatus.name();
                            C0Qr.A09(cls, "[%s] Application status is %s, resetting.", objArrA1Z);
                            cloudStorageStatus = cloudStorageStatus == CloudStorageStatus.UPLOAD_SYNCING ? CloudStorageStatus.UPLOAD_SYNC_REQUIRED : CloudStorageStatus.ENABLED;
                            OVRLibrary oVRLibraryA0X = C08540qd.A0X(CloudStorageManager.this.mLibrary);
                            App.Editor editor = new App.Editor(app.packageName);
                            editor.A06(cloudStorageStatus);
                            oVRLibraryA0X.A01(editor);
                        }
                        if (cloudStorageStatus == CloudStorageStatus.UPLOAD_SYNC_REQUIRED) {
                            CloudStorageBackgroundService.A00(C08520qb.A0A(CloudStorageManager.this.mContext), app.id);
                        }
                    }
                }
            });
        } else {
            C0Qr.A03(TAG, "CloudStorageManager - skipping for the background user process");
        }
    }

    @Override // com.oculus.processtokentracker.ProcessTokenTracker.ProcessListener
    public final void onDeath(String str, int i) {
        Map mapA0w = C08540qd.A0w(str, this.mProcessTokenTracker.get().mTokenRegistry);
        if (mapA0w != null) {
            mapA0w.size();
        }
        long jClearCallingIdentity = Binder.clearCallingIdentity();
        App appA0Z = C08530qc.A0Z(this.mLibrary, str);
        Binder.restoreCallingIdentity(jClearCallingIdentity);
        if (appA0Z == null || appA0Z.cloudStorageStatus != CloudStorageStatus.UPLOAD_SYNC_REQUIRED) {
            return;
        }
        CloudStorageBackgroundService.A00(C08520qb.A0A(this.mContext), appA0Z.id);
        this.mCloudStorageLogger.get().A00(appA0Z.id, CloudStorageLogger.SERVICE_OPERATION_SCHEDULE_UPLOAD);
    }

    @Override // com.oculus.processtokentracker.ProcessTokenTracker.ProcessListener
    public final void onRegister(String str, int i) {
        if (PlatformPluginConstants.sWhitelistedAppPackageNameToId.containsKey(str)) {
            return;
        }
        long jClearCallingIdentity = Binder.clearCallingIdentity();
        App appA0Z = C08530qc.A0Z(this.mLibrary, str);
        if (appA0Z != null) {
            CloudStorageStatus cloudStorageStatus = appA0Z.cloudStorageStatus;
            if (cloudStorageStatus == CloudStorageStatus.ENABLED) {
                C0Qr.A01(TAG, str, "Marking %s as requiring a cloud storage upload sync.");
                OVRLibrary oVRLibraryA0X = C08540qd.A0X(this.mLibrary);
                App.Editor editor = new App.Editor(appA0Z.packageName);
                editor.A06(CloudStorageStatus.UPLOAD_SYNC_REQUIRED);
                oVRLibraryA0X.A01(editor);
            } else if (CloudStorageStatus.isSyncing(cloudStorageStatus)) {
                C0Qr.A09(TAG, "Eek, %s was started during a cloud storage sync!", AnonymousClass000.A1a(str));
            }
        }
        Binder.restoreCallingIdentity(jClearCallingIdentity);
    }

    @Inject
    public CloudStorageManager(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this.mLibrary = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2B);
        this.mCloudStorageLogger = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A0y);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }

    public final String A03(App app, String[] strArr) throws IOException {
        Class<?> cls;
        Object[] objArr;
        String str;
        String strA02 = A02(app);
        HashSet hashSetA03 = AnonymousClass001.A03();
        File fileA0D = AnonymousClass000.A0D(strA02);
        if (fileA0D.isDirectory() && fileA0D.exists()) {
            ArrayDeque arrayDeque = new ArrayDeque();
            arrayDeque.add(fileA0D);
            while (!arrayDeque.isEmpty()) {
                for (File file : ((File) arrayDeque.remove()).listFiles()) {
                    if (file.isDirectory()) {
                        arrayDeque.add(file);
                    } else {
                        String name = file.getName();
                        if (name.matches(FILE_NAME_BLACKLIST_CHAR_REGEX)) {
                            cls = TAG;
                            objArr = new Object[]{name};
                            str = "File was skipped due to blacklisted character: %s";
                        } else if (name.matches(FILE_NAME_BLACKLIST_PREFIX_REGEX)) {
                            cls = TAG;
                            objArr = new Object[]{name};
                            str = "File was skipped due to blacklisted name: %s";
                        } else if (name.matches(FILE_NAME_BLACKLIST_FORMAT_REGEX)) {
                            cls = TAG;
                            objArr = new Object[]{name};
                            str = "File was skipped due to blacklisted format: %s";
                        } else {
                            hashSetA03.add(file);
                        }
                        C0Qr.A09(cls, str, objArr);
                    }
                }
            }
        }
        File[] fileArr = (File[]) hashSetA03.toArray(new File[hashSetA03.size()]);
        int length = fileArr.length;
        String[] strArr2 = new String[length];
        for (int i = 0; i < length; i++) {
            String canonicalPath = fileArr[i].getCanonicalPath();
            if (!canonicalPath.startsWith(strA02)) {
                throw new FileNotFoundException(StringFormatUtil.formatStrLocaleSafe("File is not within root sync directory! [%s, %s]", strA02, canonicalPath));
            }
            strArr2[i] = canonicalPath.substring(strA02.length());
        }
        return PlatformPluginManager.nativeGetCloudStorage2MetadataJsonFromFiles(strA02, PlatformPluginManager.nativeGetCloudStorage2MatchingFiles(strArr, strArr2));
    }

    public final boolean A07(App app) throws IllegalStateException {
        String str;
        ArrayList<App> arrayListA04 = A04(app);
        Iterator<App> it = arrayListA04.iterator();
        while (true) {
            if (!it.hasNext()) {
                Iterator<App> it2 = arrayListA04.iterator();
                while (it2.hasNext()) {
                    App next = it2.next();
                    if (!next.id.equals(app.id)) {
                        ProcessTokenTracker processTokenTracker = this.mProcessTokenTracker.get();
                        if (processTokenTracker.mTokenRegistry.containsKey(next.packageName)) {
                            str = "App in the group is already running!";
                        }
                    }
                }
                ProcessTokenTracker processTokenTracker2 = this.mProcessTokenTracker.get();
                return processTokenTracker2.mTokenRegistry.containsKey(app.packageName);
            }
            if (CloudStorageStatus.isSyncing(it.next().cloudStorageStatus)) {
                str = "There is an existing sync running for an app in this group!";
                break;
            }
        }
        throw AnonymousClass000.A0J(str);
    }
}
