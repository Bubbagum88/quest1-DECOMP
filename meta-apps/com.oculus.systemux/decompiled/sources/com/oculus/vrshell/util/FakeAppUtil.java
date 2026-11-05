package com.oculus.vrshell.util;

import android.content.Context;
import android.content.SharedPreferences;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageManager;
import android.graphics.drawable.Drawable;
import android.util.Log;
import com.facebook.common.time.SystemClock;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.Category;
import com.oculus.library.model.ComfortRating;
import com.oculus.library.model.GrantReason;
import com.oculus.library.model.HeadTracking;
import com.oculus.library.model.Image;
import com.oculus.library.model.MicrophoneUsage;
import com.oculus.library.model.SupportedPlatform;
import com.oculus.tablet.R;
import java.util.Arrays;
import java.util.HashMap;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.StringCompanionObject;
import kotlin.text.StringsKt;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: FakeAppUtil.kt */
@Metadata
/* loaded from: classes.dex */
public final class FakeAppUtil {

    @NotNull
    public static final String BINARY_STATUS_TRUSTED = "TRUSTED";

    @NotNull
    public static final String FAKE_ENTITLEMENT_HASH = "faceb00c";

    @NotNull
    public static final String HOME_PACKAGE_NAME = "home_system_app";

    @NotNull
    public static final String INTERNET_CONNECTION_NOT_REQUIRED = "NOT_REQUIRED";

    @NotNull
    private static final String IS_UNSEEN_ID = "_is_unseen";

    @NotNull
    public static final String LIBRARY_PACKAGE_NAME = "library_system_app";

    @NotNull
    private static final String LIBRARY_SHARED_PREFERENCES_FILE = "library_v2_state";

    @NotNull
    public static final String NOTIFICATIONS_APP = "notifications_system_app";

    @NotNull
    public static final String PACKAGE_RESOURCE = "unknown_source://";

    @NotNull
    public static final String PAUSED_APP_PACKAGE_NAME = "paused_app";

    @NotNull
    public static final String PRELAUNCH_APP_PACKAGE_NAME = "prelaunch_app";

    @NotNull
    public static final String PRIVACY_PACKAGE_NAME = "privacy_system_app";

    @NotNull
    public static final String PROFILE_APP = "profile_system_app";

    @NotNull
    public static final String QUICK_SETTINGS_APP = "quick_settings_app";

    @NotNull
    private static final String RECENT_ACTIVITY_ID = "_recent_activity";

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(FakeAppUtil.class);

    @NotNull
    public static final String EVENTS_PACKAGE_NAME = "events_system_app";

    @NotNull
    public static final String FB_MESSENGER_PACKAGE_NAME = "fb_messenger_system_app";

    @NotNull
    public static final String SHARE_PACKAGE_NAME = "share_system_app";

    @NotNull
    public static final String DOGFOOD_PACKAGE_NAME = "dogfood_hub";

    @NotNull
    public static final String FILE_MANAGER_PACKAGE_NAME = "file_manager";

    @NotNull
    public static final String FILE_VIEWER_PACKAGE_NAME = "file_viewer";

    @NotNull
    public static final String FIT_AND_FOCUS_ENTITLEMENT_PACKAGE_NAME = "fit_guide_entitlement";

    @NotNull
    public static final String HANDS_TUTORIAL_ENTITLEMENT_PACKAGE_NAME = "hands_guide_entitlement";

    @NotNull
    public static final String MESSENGER_PACKAGE_NAME = "messenger_system_app";

    @NotNull
    public static final String SETTINGS_PACKAGE_NAME = "settings_system_app";

    @NotNull
    public static final String SOCIAL_PACKAGE_NAME = "social_system_app";
    private static final List<String> FAKE_APP_PACKAGE_NAMES_IN_LIBRARY = Arrays.asList(EVENTS_PACKAGE_NAME, FB_MESSENGER_PACKAGE_NAME, SHARE_PACKAGE_NAME, DOGFOOD_PACKAGE_NAME, FILE_MANAGER_PACKAGE_NAME, FILE_VIEWER_PACKAGE_NAME, FIT_AND_FOCUS_ENTITLEMENT_PACKAGE_NAME, HANDS_TUTORIAL_ENTITLEMENT_PACKAGE_NAME, MESSENGER_PACKAGE_NAME, SETTINGS_PACKAGE_NAME, SOCIAL_PACKAGE_NAME);

    /* compiled from: FakeAppUtil.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final void updateFakeAppRecentActivity(@NotNull String id, long j, @NotNull Context context) {
            Intrinsics.checkNotNullParameter(id, "id");
            Intrinsics.checkNotNullParameter(context, "context");
            getSharedPreferences(context).edit().putLong(id + "_recent_activity", j).apply();
            Log.d(FakeAppUtil.TAG, "Updating state record for: " + id + " recentActivity " + j);
        }

        @NotNull
        public final SharedPreferences getSharedPreferences(@NotNull Context context) {
            Intrinsics.checkNotNullParameter(context, "context");
            SharedPreferences sharedPreferences = context.getSharedPreferences(FakeAppUtil.LIBRARY_SHARED_PREFERENCES_FILE, 0);
            Intrinsics.checkNotNullExpressionValue(sharedPreferences, "context.getSharedPrefere…LE, Context.MODE_PRIVATE)");
            return sharedPreferences;
        }

        public final long loadFakeAppRecentActivityState(@NotNull Context context, @Nullable String str, long j) {
            Intrinsics.checkNotNullParameter(context, "context");
            SharedPreferences sharedPreferences = getSharedPreferences(context);
            String str2 = str + "_recent_activity";
            if (sharedPreferences.contains(str2)) {
                return sharedPreferences.getLong(str2, j);
            }
            sharedPreferences.edit().putLong(str2, j).apply();
            String str3 = FakeAppUtil.TAG;
            StringCompanionObject stringCompanionObject = StringCompanionObject.INSTANCE;
            Object[] objArr = {str2, Long.valueOf(j)};
            String str4 = String.format("Creating state record for %s, %d", Arrays.copyOf(objArr, objArr.length));
            Intrinsics.checkNotNullExpressionValue(str4, "format(format, *args)");
            Log.d(str3, str4);
            return j;
        }

        public final boolean loadFakeAppIsUnseenState(@NotNull Context context, @Nullable String str, boolean z) {
            Intrinsics.checkNotNullParameter(context, "context");
            SharedPreferences sharedPreferences = getSharedPreferences(context);
            String str2 = str + FakeAppUtil.IS_UNSEEN_ID;
            if (sharedPreferences.contains(str2)) {
                return sharedPreferences.getBoolean(str2, z);
            }
            boolean isUnseenInitialValue = getIsUnseenInitialValue(str);
            sharedPreferences.edit().putBoolean(str2, isUnseenInitialValue).apply();
            String str3 = FakeAppUtil.TAG;
            StringCompanionObject stringCompanionObject = StringCompanionObject.INSTANCE;
            Object[] objArr = {str2, Boolean.valueOf(isUnseenInitialValue)};
            String str4 = String.format("Creating state record for %s, %b", Arrays.copyOf(objArr, objArr.length));
            Intrinsics.checkNotNullExpressionValue(str4, "format(format, *args)");
            Log.d(str3, str4);
            return isUnseenInitialValue;
        }

        private final boolean getIsUnseenInitialValue(String str) {
            return (Intrinsics.areEqual(str, FakeAppUtil.HANDS_TUTORIAL_ENTITLEMENT_PACKAGE_NAME) || Intrinsics.areEqual(str, FakeAppUtil.FIT_AND_FOCUS_ENTITLEMENT_PACKAGE_NAME)) ? false : true;
        }

        /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
        /* JADX WARN: Code restructure failed: missing block: B:19:0x003c, code lost:
        
            if (r2.equals(com.oculus.vrshell.util.FakeAppUtil.FILE_MANAGER_PACKAGE_NAME) == false) goto L61;
         */
        /* JADX WARN: Code restructure failed: missing block: B:46:0x0096, code lost:
        
            if (r2.equals("com.oculus.systemutilities") == false) goto L61;
         */
        /* JADX WARN: Code restructure failed: missing block: B:72:?, code lost:
        
            return com.oculus.vrshell.SystemUXRoute.FILE_MANAGER;
         */
        /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
        @org.jetbrains.annotations.Nullable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final com.oculus.vrshell.SystemUXRoute getSystemUXRouteForFakeApp(@org.jetbrains.annotations.Nullable java.lang.String r2) {
            /*
                r1 = this;
                if (r2 == 0) goto Lc0
                int r0 = r2.hashCode()
                switch(r0) {
                    case -1562378864: goto Lb4;
                    case -1224053571: goto La8;
                    case -749077808: goto L9c;
                    case -519949277: goto L90;
                    case -160211012: goto L82;
                    case 290922609: goto L75;
                    case 911338005: goto L69;
                    case 1014982391: goto L5c;
                    case 1060068122: goto L4e;
                    case 1851939697: goto L40;
                    case 1860792298: goto L36;
                    case 1865294253: goto L27;
                    case 1925318752: goto L19;
                    case 2125944373: goto Lb;
                    default: goto L9;
                }
            L9:
                goto Lc0
            Lb:
                java.lang.String r0 = "file_viewer"
                boolean r2 = r2.equals(r0)
                if (r2 != 0) goto L15
                goto Lc0
            L15:
                com.oculus.vrshell.SystemUXRoute r2 = com.oculus.vrshell.SystemUXRoute.MEDIA_PREVIEW
                goto Lc1
            L19:
                java.lang.String r0 = "fb_messenger_system_app"
                boolean r2 = r2.equals(r0)
                if (r2 != 0) goto L23
                goto Lc0
            L23:
                com.oculus.vrshell.SystemUXRoute r2 = com.oculus.vrshell.SystemUXRoute.AUI_MESSENGER
                goto Lc1
            L27:
                java.lang.String r0 = "settings_system_app"
                boolean r2 = r2.equals(r0)
                if (r2 != 0) goto L32
                goto Lc0
            L32:
                com.oculus.vrshell.SystemUXRoute r2 = com.oculus.vrshell.SystemUXRoute.SETTINGS
                goto Lc1
            L36:
                java.lang.String r0 = "file_manager"
                boolean r2 = r2.equals(r0)
                if (r2 != 0) goto L99
                goto Lc0
            L40:
                java.lang.String r0 = "home_system_app"
                boolean r2 = r2.equals(r0)
                if (r2 != 0) goto L4a
                goto Lc0
            L4a:
                com.oculus.vrshell.SystemUXRoute r2 = com.oculus.vrshell.SystemUXRoute.DESTINATION_UI
                goto Lc1
            L4e:
                java.lang.String r0 = "com.oculus.tv"
                boolean r2 = r2.equals(r0)
                if (r2 != 0) goto L58
                goto Lc0
            L58:
                com.oculus.vrshell.SystemUXRoute r2 = com.oculus.vrshell.SystemUXRoute.TV
                goto Lc1
            L5c:
                java.lang.String r0 = "events_system_app"
                boolean r2 = r2.equals(r0)
                if (r2 != 0) goto L66
                goto Lc0
            L66:
                com.oculus.vrshell.SystemUXRoute r2 = com.oculus.vrshell.SystemUXRoute.EVENTS
                goto Lc1
            L69:
                java.lang.String r0 = "library_system_app"
                boolean r2 = r2.equals(r0)
                if (r2 != 0) goto L72
                goto Lc0
            L72:
                com.oculus.vrshell.SystemUXRoute r2 = com.oculus.vrshell.SystemUXRoute.LIBRARY
                goto Lc1
            L75:
                java.lang.String r0 = "share_system_app"
                boolean r2 = r2.equals(r0)
                if (r2 != 0) goto L7f
                goto Lc0
            L7f:
                com.oculus.vrshell.SystemUXRoute r2 = com.oculus.vrshell.SystemUXRoute.SHARING
                goto Lc1
            L82:
                java.lang.String r0 = "fit_guide_entitlement"
                boolean r2 = r2.equals(r0)
                if (r2 != 0) goto L8b
                goto Lc0
            L8b:
                com.oculus.vrshell.SystemUXRoute r2 = com.oculus.vrshell.util.DeviceProperties.getFitAndFocusSystemUXRoute()
                goto Lc1
            L90:
                java.lang.String r0 = "com.oculus.systemutilities"
                boolean r2 = r2.equals(r0)
                if (r2 != 0) goto L99
                goto Lc0
            L99:
                com.oculus.vrshell.SystemUXRoute r2 = com.oculus.vrshell.SystemUXRoute.FILE_MANAGER
                goto Lc1
            L9c:
                java.lang.String r0 = "dogfood_hub"
                boolean r2 = r2.equals(r0)
                if (r2 != 0) goto La5
                goto Lc0
            La5:
                com.oculus.vrshell.SystemUXRoute r2 = com.oculus.vrshell.SystemUXRoute.DOGFOOD_HUB
                goto Lc1
            La8:
                java.lang.String r0 = "messenger_system_app"
                boolean r2 = r2.equals(r0)
                if (r2 != 0) goto Lb1
                goto Lc0
            Lb1:
                com.oculus.vrshell.SystemUXRoute r2 = com.oculus.vrshell.SystemUXRoute.AUI_SOCIAL_V2
                goto Lc1
            Lb4:
                java.lang.String r0 = "com.oculus.browser"
                boolean r2 = r2.equals(r0)
                if (r2 != 0) goto Lbd
                goto Lc0
            Lbd:
                com.oculus.vrshell.SystemUXRoute r2 = com.oculus.vrshell.SystemUXRoute.DEFAULT_BROWSER
                goto Lc1
            Lc0:
                r2 = 0
            Lc1:
                return r2
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.util.FakeAppUtil.Companion.getSystemUXRouteForFakeApp(java.lang.String):com.oculus.vrshell.SystemUXRoute");
        }

        @NotNull
        public final String getServicePathForFakeApp(@Nullable String str) {
            return Intrinsics.areEqual(str, FakeAppUtil.HANDS_TUTORIAL_ENTITLEMENT_PACKAGE_NAME) ? "com.oculus.guidebook/com.oculus.guidebook.HandTrackingNuxService" : "";
        }

        public final boolean isFakeAppInLibrary(@Nullable String str) {
            return FakeAppUtil.FAKE_APP_PACKAGE_NAMES_IN_LIBRARY.contains(str);
        }

        public final boolean isFromUnknownSource(@NotNull App app) {
            String str;
            Intrinsics.checkNotNullParameter(app, "app");
            Image image = app.images.get(Image.ImageName.SOURCE_SQUARE);
            if (image == null || (str = image.uri) == null) {
                return false;
            }
            return StringsKt.startsWith$default(str, FakeAppUtil.PACKAGE_RESOURCE, false, 2, null);
        }

        @Nullable
        public final Drawable getAppIconForUnknownPackage(@NotNull Context context, @NotNull App app) {
            PackageManager packageManager;
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(app, "app");
            if (!isFromUnknownSource(app) || (packageManager = context.getPackageManager()) == null) {
                return null;
            }
            try {
                ApplicationInfo applicationInfo = packageManager.getApplicationInfo(app.packageName, 128);
                Intrinsics.checkNotNullExpressionValue(applicationInfo, "pm.getApplicationInfo(ap…ageManager.GET_META_DATA)");
                if (applicationInfo.icon == 0) {
                    return context.getDrawable(R.drawable.anytime_bar_icon_default);
                }
                return packageManager.getApplicationIcon(app.packageName);
            } catch (PackageManager.NameNotFoundException unused) {
                return null;
            }
        }

        @NotNull
        public final App buildFakeApp(@NotNull Context context, @NotNull String displayName, @NotNull String packageName, @Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable Long l) {
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(displayName, "displayName");
            Intrinsics.checkNotNullParameter(packageName, "packageName");
            HashMap map = new HashMap();
            if (str2 != null) {
                map.put(Image.ImageName.LANDSCAPE_SMALL, new Image(Image.ImageName.LANDSCAPE_SMALL, str2, 171, 96));
            }
            if (str3 != null) {
                map.put(Image.ImageName.SOURCE_SQUARE, new Image(Image.ImageName.SOURCE_SQUARE, str3, 96, 96));
            }
            App.Builder builderWithDucNonCompliant = new App.Builder().withCategory(Category.APPS).withComfortRating(ComfortRating.NOT_RATED).withDisplayName(displayName).withDownloadedSizeBytes(0L).withDownloadSizeBytes(0L).withDucNonCompliant(false);
            if (str4 == null) {
                str4 = FakeAppUtil.FAKE_ENTITLEMENT_HASH;
            }
            App appBuild = builderWithDucNonCompliant.withEntitlementHash(str4).withGrantReason(GrantReason.UNKNOWN).withGrantTimeMs(-1L).withHeadTracking(HeadTracking.ALLOW_6DOF).withIsUnseen(loadFakeAppIsUnseenState(context, packageName, false)).withLatestTargetSdkVersion(0).withMicrophoneUsage(MicrophoneUsage.NONE).withMinRecommendedVersionCode(0L).withMinRequiredVersionCode(0L).withId(str).withPackageName(packageName).withPlatform(SupportedPlatform.ANDROID_6DOF).withRecentActivityMs(loadFakeAppRecentActivityState(context, packageName, l != null ? l.longValue() : SystemClock.get().now())).withStatus(AppStatus.INSTALLED).withTrustedBinaryStatus(FakeAppUtil.BINARY_STATUS_TRUSTED).withImages(map).withInternetConnection(FakeAppUtil.INTERNET_CONNECTION_NOT_REQUIRED).build();
            Intrinsics.checkNotNullExpressionValue(appBuild, "Builder()\n          .wit…UIRED)\n          .build()");
            return appBuild;
        }
    }
}
