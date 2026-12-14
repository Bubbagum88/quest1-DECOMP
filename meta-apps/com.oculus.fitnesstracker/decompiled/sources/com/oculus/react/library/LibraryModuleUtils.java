package com.oculus.react.library;

import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C000200j;
import X.C02880Oc;
import X.C02890Od;
import X.C02900Of;
import X.C0Oe;
import android.util.Log;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.library.model.App;
import com.oculus.library.model.Image;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes2.dex */
public abstract class LibraryModuleUtils {
    public static final String INTENT_CATEGORY_VR = "com.oculus.intent.category.VR";
    public static final String INTENT_VRSHELL_MAIN = "com.oculus.vrshell.SHELL_MAIN";
    public static final String METADATA_DEFAULT_SERVICE = "com.oculus.vrshell.is_default_service";
    public static final String METADATA_KEY_VR_MODE = "com.samsung.android.vr.application.mode";
    public static final String METADATA_VR_MODE_DUAL = "dual";
    public static final String METADATA_VR_MODE_VR_ONLY = "vr_only";
    public static final String TAG = "LibraryModuleUtils";

    public static C02900Of convertImageToAppImage(Map map, Image.ImageName imageName) {
        Image image = (Image) map.get(imageName);
        if (image == null) {
            return null;
        }
        C02900Of c02900Of = new C02900Of();
        c02900Of.A02 = image.uri;
        c02900Of.A01 = image.width;
        c02900Of.A00 = image.height;
        return c02900Of;
    }

    public static RequestOrigin createRequestOriginFromString(String str) {
        try {
            return RequestOrigin.valueOf(str);
        } catch (IllegalArgumentException unused) {
            Log.e(TAG, C000200j.A0E("Illegal request origin ", str));
            return RequestOrigin.UNKNOWN;
        }
    }

    public static C0Oe convertAppToEntitlement(App app) {
        Integer num;
        Integer num2;
        Integer num3;
        Integer num4;
        Integer num5;
        Integer num6;
        Integer num7;
        Integer num8;
        C0Oe c0Oe = new C0Oe();
        c0Oe.A0N = app.id;
        c0Oe.A0P = app.packageName;
        String name = app.status.name();
        if (name.equals("DOWNLOADING")) {
            num = AnonymousClass003.A00;
        } else if (name.equals("DOWNLOADING_AND_LAUNCHABLE")) {
            num = AnonymousClass003.A01;
        } else if (name.equals("DOWNLOAD_QUEUED")) {
            num = AnonymousClass003.A0C;
        } else if (name.equals("ENTITLED")) {
            num = AnonymousClass003.A0M;
        } else if (name.equals("INCOMPATIBLE")) {
            num = AnonymousClass003.A0N;
        } else if (name.equals("INCOMPLETE_AND_LAUNCHABLE")) {
            num = AnonymousClass003.A0O;
        } else if (name.equals("INCOMPLETE_REQUIRED_UPDATE")) {
            num = AnonymousClass003.A0P;
        } else if (name.equals("INSTALLED")) {
            num = AnonymousClass003.A0Q;
        } else if (name.equals("INSTALLING")) {
            num = AnonymousClass003.A0R;
        } else if (name.equals("INSTALL_AVAILABLE")) {
            num = AnonymousClass003.A0S;
        } else if (name.equals("NOT_ENTITLED")) {
            num = AnonymousClass003.A02;
        } else if (name.equals("RUNNING")) {
            num = AnonymousClass003.A03;
        } else {
            if (!name.equals("UNINSTALLING")) {
                if (name.equals("UNKNOWN")) {
                    num = AnonymousClass003.A05;
                }
                throw AnonymousClass000.A0E(name);
            }
            num = AnonymousClass003.A04;
        }
        c0Oe.A0K = num;
        c0Oe.A0M = app.displayName;
        name = app.category.name();
        if (name.equals("APPS")) {
            num2 = AnonymousClass003.A00;
        } else if (name.equals("CONCEPTS")) {
            num2 = AnonymousClass003.A01;
        } else if (name.equals("EARLY_ACCESS")) {
            num2 = AnonymousClass003.A0C;
        } else if (name.equals("ENTERTAINMENT")) {
            num2 = AnonymousClass003.A0M;
        } else if (name.equals("ENVIRONMENTS")) {
            num2 = AnonymousClass003.A0N;
        } else if (name.equals("ENVIRONMENT_CUSTOMIZATION")) {
            num2 = AnonymousClass003.A0O;
        } else if (name.equals("GALLERY")) {
            num2 = AnonymousClass003.A0P;
        } else if (name.equals("GAMES")) {
            num2 = AnonymousClass003.A0Q;
        } else if (name.equals("INTERNAL")) {
            num2 = AnonymousClass003.A0R;
        } else if (name.equals("SYSTEM")) {
            num2 = AnonymousClass003.A0S;
        } else {
            if (!name.equals("TRACKED_KEYBOARD")) {
                if (name.equals("UNKNOWN")) {
                    num2 = AnonymousClass003.A03;
                }
                throw AnonymousClass000.A0E(name);
            }
            num2 = AnonymousClass003.A02;
        }
        c0Oe.A0D = num2;
        c0Oe.A02 = app.downloadedSizeBytes;
        c0Oe.A01 = app.downloadSizeBytes;
        name = app.comfortRating.name();
        if (name.equals("COMFORTABLE_FOR_ALL")) {
            num3 = AnonymousClass003.A00;
        } else if (name.equals("COMFORTABLE_FOR_FEW")) {
            num3 = AnonymousClass003.A01;
        } else if (name.equals("COMFORTABLE_FOR_MOST")) {
            num3 = AnonymousClass003.A0C;
        } else if (name.equals("COMFORTABLE_FOR_SOME")) {
            num3 = AnonymousClass003.A0M;
        } else {
            if (!name.equals("NOT_RATED")) {
                if (name.equals("UNKNOWN")) {
                    num3 = AnonymousClass003.A0O;
                }
                throw AnonymousClass000.A0E(name);
            }
            num3 = AnonymousClass003.A0N;
        }
        c0Oe.A0F = num3;
        c0Oe.A0A = app.versionCode;
        c0Oe.A05 = app.latestVersionCode;
        c0Oe.A04 = app.latestTargetSdkVersion;
        name = app.microphoneUsage.name();
        if (!name.equals("EXCLUSIVE")) {
            if (name.equals("NONE")) {
                num4 = AnonymousClass003.A01;
            }
            throw AnonymousClass000.A0E(name);
        }
        num4 = AnonymousClass003.A00;
        c0Oe.A0I = num4;
        c0Oe.A08 = app.minimalContentDownloadSize;
        c0Oe.A06 = app.minRecommendedVersionCode;
        c0Oe.A07 = app.minRequiredVersionCode;
        c0Oe.A0O = app.isDemoOf;
        name = app.platform.name();
        if (name.equals("ANDROID")) {
            num5 = AnonymousClass003.A00;
        } else if (name.equals("ANDROID_6DOF")) {
            num5 = AnonymousClass003.A01;
        } else {
            if (!name.equals("ANDROID_XROS")) {
                if (name.equals("UNKNOWN")) {
                    num5 = AnonymousClass003.A0M;
                }
                throw AnonymousClass000.A0E(name);
            }
            num5 = AnonymousClass003.A0C;
        }
        c0Oe.A0J = num5;
        name = app.headTracking.name();
        if (name.equals("ALLOW_6DOF")) {
            num6 = AnonymousClass003.A00;
        } else if (name.equals("REQUIRE_3DOF")) {
            num6 = AnonymousClass003.A01;
        } else {
            if (!name.equals("REQUIRE_6DOF")) {
                if (name.equals("UNKNOWN")) {
                    num6 = AnonymousClass003.A0M;
                }
                throw AnonymousClass000.A0E(name);
            }
            num6 = AnonymousClass003.A0C;
        }
        c0Oe.A0H = num6;
        c0Oe.A03 = app.grantTimeMs;
        name = app.grantReason.name();
        if (name.equals("ADDITIONAL_ENTITLEMENT_GRANT")) {
            num7 = AnonymousClass003.A00;
        } else if (name.equals("ADMIN_OFFER")) {
            num7 = AnonymousClass003.A01;
        } else if (name.equals("BUNDLE_OFFER")) {
            num7 = AnonymousClass003.A0C;
        } else if (name.equals("CSR")) {
            num7 = AnonymousClass003.A0M;
        } else if (name.equals("DEVELOPER")) {
            num7 = AnonymousClass003.A0N;
        } else if (name.equals("ENTERPRISE")) {
            num7 = AnonymousClass003.A0O;
        } else if (name.equals("EXTENSION_CONSUMED")) {
            num7 = AnonymousClass003.A0P;
        } else if (name.equals("F2P_IAP_MIGRATION")) {
            num7 = AnonymousClass003.A0Q;
        } else if (name.equals("FREE_OFFER")) {
            num7 = AnonymousClass003.A0R;
        } else if (name.equals("GIFT")) {
            num7 = AnonymousClass003.A0S;
        } else if (name.equals("INTERN")) {
            num7 = AnonymousClass003.A02;
        } else if (name.equals("NUX")) {
            num7 = AnonymousClass003.A03;
        } else if (name.equals("NUX_BUNDLE")) {
            num7 = AnonymousClass003.A04;
        } else if (name.equals("OCULUS_EMPLOYEE_OFFER")) {
            num7 = AnonymousClass003.A05;
        } else if (name.equals("OCULUS_KEYS")) {
            num7 = AnonymousClass003.A06;
        } else if (name.equals("PAID_OFFER")) {
            num7 = AnonymousClass003.A07;
        } else if (name.equals("PREORDER")) {
            num7 = AnonymousClass003.A08;
        } else if (name.equals("PRESS_OFFER")) {
            num7 = AnonymousClass003.A09;
        } else if (name.equals("RELEASE_CHANNEL_OFFER")) {
            num7 = AnonymousClass003.A0A;
        } else if (name.equals("RELEASE_CHANNEL_PERMANENT")) {
            num7 = AnonymousClass003.A0B;
        } else if (name.equals("RETAIL_DEMO")) {
            num7 = AnonymousClass003.A0D;
        } else if (name.equals("SAMSUNG_IMEI_PROMOTION")) {
            num7 = AnonymousClass003.A0E;
        } else if (name.equals("SHARED_ON_DEVICE")) {
            num7 = AnonymousClass003.A0F;
        } else if (name.equals("STORE_WIDE_OFFER")) {
            num7 = AnonymousClass003.A0G;
        } else if (name.equals("TEST_USER")) {
            num7 = AnonymousClass003.A0H;
        } else if (name.equals("THREE_DOF_UPGRADE")) {
            num7 = AnonymousClass003.A0I;
        } else if (name.equals("TRIAL_OFFER")) {
            num7 = AnonymousClass003.A0J;
        } else {
            if (!name.equals("UNKNOWN")) {
                if (name.equals("XBUY")) {
                    num7 = AnonymousClass003.A0L;
                }
                throw AnonymousClass000.A0E(name);
            }
            num7 = AnonymousClass003.A0K;
        }
        c0Oe.A0G = num7;
        c0Oe.A0Q = app.trustedBinaryStatus;
        name = app.cloudStorageStatus.name();
        if (name.equals("DISABLED")) {
            num8 = AnonymousClass003.A00;
        } else if (name.equals("DOWNLOAD_SYNCING")) {
            num8 = AnonymousClass003.A01;
        } else if (name.equals("ENABLED")) {
            num8 = AnonymousClass003.A0C;
        } else {
            if (!name.equals("UPLOAD_SYNCING")) {
                if (name.equals("UPLOAD_SYNC_REQUIRED")) {
                    num8 = AnonymousClass003.A0N;
                }
                throw AnonymousClass000.A0E(name);
            }
            num8 = AnonymousClass003.A0M;
        }
        c0Oe.A0E = num8;
        c0Oe.A0V = app.isUnseen;
        c0Oe.A0U = app.isTest;
        c0Oe.A09 = app.recentActivityMs;
        c0Oe.A00 = app.apkFullSizeBytes;
        c0Oe.A0T = app.isConcept;
        c0Oe.A0S = app.hasUpdate();
        c0Oe.A0L = app.applicationGroupingId;
        C02890Od c02890Od = new C02890Od();
        c02890Od.A03 = convertImageToAppImage(app.images, Image.ImageName.SOURCE_MAIN);
        c02890Od.A04 = convertImageToAppImage(app.images, Image.ImageName.SOURCE_SQUARE);
        c02890Od.A05 = convertImageToAppImage(app.images, Image.ImageName.SOURCE_TINY);
        c02890Od.A01 = convertImageToAppImage(app.images, Image.ImageName.LANDSCAPE_SMALL);
        c02890Od.A00 = convertImageToAppImage(app.images, Image.ImageName.HERO);
        c02890Od.A02 = convertImageToAppImage(app.images, Image.ImageName.LOGO_TRANSPARENT);
        c0Oe.A0B = c02890Od;
        ArrayList A0i = AnonymousClass000.A0i();
        Iterator it = app.latestPermissions.iterator();
        while (it.hasNext()) {
            A0i.add(it.next());
        }
        c0Oe.A0R = A0i;
        C02880Oc c02880Oc = new C02880Oc();
        c02880Oc.A01 = app.environmentSourceId;
        c02880Oc.A00 = app.environmentSourceDisplayName;
        c0Oe.A0C = c02880Oc;
        return c0Oe;
    }
}
