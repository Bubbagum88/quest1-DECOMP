package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class LibraryModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "LibraryModule";

    public static class a extends com.oculus.modules.codegen.d {
        public double a;
        public String b;
        public double c;

        @Override // com.oculus.modules.codegen.d
        public final JSONObject a() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("height", this.a);
                jSONObject.put("uri", this.b);
                jSONObject.put("width", this.c);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }
    }

    public enum b {
        APPS,
        CONCEPTS,
        EARLY_ACCESS,
        ENTERTAINMENT,
        ENVIRONMENTS,
        GALLERY,
        GAMES,
        INTERNAL,
        SYSTEM,
        UNKNOWN
    }

    public enum c {
        DISABLED,
        DOWNLOAD_SYNCING,
        ENABLED,
        UPLOAD_SYNCING,
        UPLOAD_SYNC_REQUIRED
    }

    public enum d {
        COMFORTABLE_FOR_ALL,
        COMFORTABLE_FOR_FEW,
        COMFORTABLE_FOR_MOST,
        COMFORTABLE_FOR_SOME,
        NOT_RATED,
        UNKNOWN
    }

    public static class e extends com.oculus.modules.codegen.d {
        public String A;
        public n B;
        public double C;
        public o D;
        public String E;
        public double F;
        public double a;
        public String b;
        public b c;
        public c d;
        public d e;
        public String f;
        public double g;
        public double h;
        public h i;
        public JSONObject j;
        public f k;
        public double l;
        public i m;
        public String n;
        public g o;
        public j p;
        public boolean q;
        public String r;
        public boolean s;
        public boolean t;
        public List u;
        public double v;
        public double w;
        public m x;
        public double y;
        public double z;

        @Override // com.oculus.modules.codegen.d
        public final JSONObject a() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("apkFullSizeBytes", this.a);
                jSONObject.put("applicationGroupingId", this.b);
                jSONObject.put("category", this.c.name());
                jSONObject.put("cloudStorageStatus", this.d.name());
                jSONObject.put("comfortRating", this.e.name());
                jSONObject.put("displayName", this.f);
                jSONObject.put("downloadedSizeBytes", this.g);
                jSONObject.put("downloadSizeBytes", this.h);
                jSONObject.put("environmentSource", this.i == null ? JSONObject.NULL : this.i.a());
                if (this.j != null) {
                    jSONObject.put("extra", this.j);
                }
                jSONObject.put("grantReason", this.k.name());
                jSONObject.put("grantTimeMs", this.l);
                jSONObject.put("headTracking", this.m.name());
                jSONObject.put("id", this.n);
                jSONObject.put("images", this.o.a());
                if (this.p != null) {
                    jSONObject.put("internetConnection", this.p.name());
                }
                jSONObject.put("isConcept", this.q);
                jSONObject.put("isDemoOf", this.r);
                jSONObject.put("isTest", this.s);
                jSONObject.put("isUnseen", this.t);
                jSONObject.put("latestPermissions", com.oculus.modules.codegen.d.d(this.u));
                jSONObject.put("latestTargetSdkVersion", this.v);
                jSONObject.put("latestVersionCode", this.w);
                jSONObject.put("microphoneUsage", this.x.name());
                jSONObject.put("minRecommendedVersionCode", this.y);
                jSONObject.put("minRequiredVersionCode", this.z);
                jSONObject.put("packageName", this.A);
                jSONObject.put("platform", this.B.name());
                jSONObject.put("recentActivityMs", this.C);
                jSONObject.put("status", this.D.name());
                if (this.E != null) {
                    jSONObject.put("trustedBinaryStatus", this.E);
                }
                jSONObject.put("versionCode", this.F);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }
    }

    public enum f {
        ADDITIONAL_ENTITLEMENT_GRANT,
        ADMIN_OFFER,
        BUNDLE_OFFER,
        CSR,
        DEVELOPER,
        ENTERPRISE,
        EXTENSION_CONSUMED,
        F2P_IAP_MIGRATION,
        FREE_OFFER,
        GIFT,
        INTERN,
        NUX,
        NUX_BUNDLE,
        OCULUS_EMPLOYEE_OFFER,
        OCULUS_KEYS,
        PAID_OFFER,
        PREORDER,
        PRESS_OFFER,
        RELEASE_CHANNEL_OFFER,
        RELEASE_CHANNEL_PERMANENT,
        RETAIL_DEMO,
        SAMSUNG_IMEI_PROMOTION,
        SHARED_ON_DEVICE,
        STORE_WIDE_OFFER,
        TEST_USER,
        THREE_DOF_UPGRADE,
        TRIAL_OFFER,
        UNKNOWN,
        XBUY
    }

    public static class g extends com.oculus.modules.codegen.d {
        public a a;
        public a b;
        public a c;
        public a d;
        public a e;

        @Override // com.oculus.modules.codegen.d
        public final JSONObject a() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("HERO", this.a.a());
                jSONObject.put("LANDSCAPE_SMALL", this.b.a());
                jSONObject.put("SOURCE_MAIN", this.c.a());
                jSONObject.put("SOURCE_SQUARE", this.d.a());
                jSONObject.put("SOURCE_TINY", this.e.a());
            } catch (JSONException unused) {
            }
            return jSONObject;
        }
    }

    public static class h extends com.oculus.modules.codegen.d {
        public String a;
        public String b;

        @Override // com.oculus.modules.codegen.d
        public final JSONObject a() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("displayName", this.a);
                jSONObject.put("id", this.b);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }
    }

    public enum i {
        ALLOW_6DOF,
        REQUIRE_3DOF,
        REQUIRE_6DOF,
        UNKNOWN
    }

    public enum j {
        NOT_REQUIRED,
        REQUIRED,
        REQUIRED_FOR_DOWNLOAD
    }

    public enum k {
        GAMING_ACTIVITY,
        LAUNCH_PROMPT,
        LIBRARY,
        NOTIFICATION,
        SETTINGS,
        STORAGE_MANAGER,
        STORE
    }

    public static class l extends com.oculus.modules.codegen.d {
        public String a;

        @Override // com.oculus.modules.codegen.d
        public final JSONObject a() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("packageName", this.a);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }
    }

    public enum m {
        EXCLUSIVE,
        NONE
    }

    public enum n {
        ANDROID,
        ANDROID_6DOF,
        UNKNOWN
    }

    public enum o {
        DOWNLOADING,
        DOWNLOADING_AND_LAUNCHABLE,
        DOWNLOAD_QUEUED,
        ENTITLED,
        INCOMPATIBLE,
        INCOMPLETE_AND_LAUNCHABLE,
        INCOMPLETE_REQUIRED_UPDATE,
        INSTALLED,
        INSTALLING,
        INSTALL_AVAILABLE,
        NOT_ENTITLED,
        RUNNING,
        UNINSTALLING,
        UNKNOWN
    }

    public enum p {
        HANDS,
        TOUCH
    }

    public static class q extends com.oculus.modules.codegen.d {
        public double a;
        public String b;
        public String c;

        @Override // com.oculus.modules.codegen.d
        public final JSONObject a() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("apkFullSizeBytes", this.a);
                jSONObject.put("applicationName", this.b);
                jSONObject.put("packageName", this.c);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }
    }

    protected static final List describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("cancelDownload", "s"));
        arrayList.add(new Pair("downloadAndInstallAsync", "+ssii"));
        arrayList.add(new Pair("fetchDisabledAppsAsync", "+ii"));
        arrayList.add(new Pair("fetchLibraryAsync", "+ii"));
        arrayList.add(new Pair("fetchLibraryItemAsync", "+sii"));
        arrayList.add(new Pair("fetchUnknownSourcesAsync", "+bbii"));
        arrayList.add(new Pair("genControllerSupportForPackage", "+sii"));
        arrayList.add(new Pair("getInitialLibrary", "+ii"));
        arrayList.add(new Pair("getInstalledAppPermissions", "+sii"));
        arrayList.add(new Pair("getPermissionInfoAsync", "+sii"));
        arrayList.add(new Pair("isInstalledAsync", "+sii"));
        arrayList.add(new Pair("networkRefreshAsync", "+ii"));
        arrayList.add(new Pair("toggleOffUnseenAsync", "+sii"));
        arrayList.add(new Pair("uninstall", "+ssii"));
        arrayList.add(new Pair("updateRecentActivity", "s"));
        return arrayList;
    }

    protected final void cancelDownload(String str) {
        cancelDownloadImpl(str);
    }

    protected abstract void cancelDownloadImpl(String str);

    protected final void downloadAndInstallAsync(String str, String str2, int i2, int i3) {
        downloadAndInstallAsyncImpl(str, k.valueOf(str2), com.oculus.modules.codegen.i.a(this, i2, i3));
    }

    protected abstract void downloadAndInstallAsyncImpl(String str, k kVar, com.oculus.modules.codegen.h hVar);

    protected final void emitOnLibraryUpdated(l lVar) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "LibraryModule_onLibraryUpdated", String.valueOf(lVar.a()));
    }

    protected final void fetchDisabledAppsAsync(int i2, int i3) {
        fetchDisabledAppsAsyncImpl(com.oculus.modules.codegen.i.d(this, i2, i3));
    }

    protected abstract void fetchDisabledAppsAsyncImpl(com.oculus.modules.codegen.h hVar);

    protected final void fetchLibraryAsync(int i2, int i3) {
        fetchLibraryAsyncImpl(com.oculus.modules.codegen.i.d(this, i2, i3));
    }

    protected abstract void fetchLibraryAsyncImpl(com.oculus.modules.codegen.h hVar);

    protected final void fetchLibraryItemAsync(String str, int i2, int i3) {
        fetchLibraryItemAsyncImpl(str, com.oculus.modules.codegen.i.c(this, i2, i3));
    }

    protected abstract void fetchLibraryItemAsyncImpl(String str, com.oculus.modules.codegen.h hVar);

    protected final void fetchUnknownSourcesAsync(boolean z, boolean z2, int i2, int i3) {
        fetchUnknownSourcesAsyncImpl(z, z2, com.oculus.modules.codegen.i.d(this, i2, i3));
    }

    protected abstract void fetchUnknownSourcesAsyncImpl(boolean z, boolean z2, com.oculus.modules.codegen.h hVar);

    protected final void genControllerSupportForPackage(String str, int i2, int i3) {
        genControllerSupportForPackageImpl(str, new com.oculus.modules.codegen.c(this, i2, i3));
    }

    protected abstract void genControllerSupportForPackageImpl(String str, com.oculus.modules.codegen.h hVar);

    protected final void getInitialLibrary(int i2, int i3) {
        getInitialLibraryImpl(com.oculus.modules.codegen.i.d(this, i2, i3));
    }

    protected abstract void getInitialLibraryImpl(com.oculus.modules.codegen.h hVar);

    protected final void getInstalledAppPermissions(String str, int i2, int i3) {
        getInstalledAppPermissionsImpl(str, new com.oculus.modules.codegen.e(this, i2, i3));
    }

    protected abstract void getInstalledAppPermissionsImpl(String str, com.oculus.modules.codegen.h hVar);

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected final void getPermissionInfoAsync(String str, int i2, int i3) {
        getPermissionInfoAsyncImpl(str, com.oculus.modules.codegen.i.b(this, i2, i3));
    }

    protected abstract void getPermissionInfoAsyncImpl(String str, com.oculus.modules.codegen.h hVar);

    protected final void isInstalledAsync(String str, int i2, int i3) {
        isInstalledAsyncImpl(str, com.oculus.modules.codegen.i.b(this, i2, i3));
    }

    protected abstract void isInstalledAsyncImpl(String str, com.oculus.modules.codegen.h hVar);

    protected final String marshallJSConstants() {
        return null;
    }

    protected final void networkRefreshAsync(int i2, int i3) {
        networkRefreshAsyncImpl(com.oculus.modules.codegen.i.a(this, i2, i3));
    }

    protected abstract void networkRefreshAsyncImpl(com.oculus.modules.codegen.h hVar);

    public void shutdownModule() {
    }

    protected final void toggleOffUnseenAsync(String str, int i2, int i3) {
        toggleOffUnseenAsyncImpl(str, com.oculus.modules.codegen.i.a(this, i2, i3));
    }

    protected abstract void toggleOffUnseenAsyncImpl(String str, com.oculus.modules.codegen.h hVar);

    protected final void uninstall(String str, String str2, int i2, int i3) {
        uninstallImpl(str, k.valueOf(str2), com.oculus.modules.codegen.i.a(this, i2, i3));
    }

    protected abstract void uninstallImpl(String str, k kVar, com.oculus.modules.codegen.h hVar);

    protected final void updateRecentActivity(String str) {
        updateRecentActivityImpl(str);
    }

    protected abstract void updateRecentActivityImpl(String str);
}
