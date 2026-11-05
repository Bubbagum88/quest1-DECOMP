package com.facebook.internal;

import android.content.ContentResolver;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.content.pm.ResolveInfo;
import android.content.pm.Signature;
import android.database.Cursor;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.text.TextUtils;
import com.facebook.FacebookException;
import com.facebook.FacebookOperationCanceledException;
import com.facebook.FacebookSdk;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.TreeSet;
import java.util.UUID;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C1nh;

/* loaded from: classes2.dex */
public final class NativeProtocol {
    public static final String ACTION_APPINVITE_DIALOG = "com.facebook.platform.action.request.APPINVITES_DIALOG";
    public static final String ACTION_FEED_DIALOG = "com.facebook.platform.action.request.FEED_DIALOG";
    public static final String ACTION_LIKE_DIALOG = "com.facebook.platform.action.request.LIKE_DIALOG";
    public static final String ACTION_MESSAGE_DIALOG = "com.facebook.platform.action.request.MESSAGE_DIALOG";
    public static final String ACTION_OGACTIONPUBLISH_DIALOG = "com.facebook.platform.action.request.OGACTIONPUBLISH_DIALOG";
    public static final String ACTION_OGMESSAGEPUBLISH_DIALOG = "com.facebook.platform.action.request.OGMESSAGEPUBLISH_DIALOG";
    public static final String AUDIENCE_EVERYONE = "everyone";
    public static final String AUDIENCE_FRIENDS = "friends";
    public static final String AUDIENCE_ME = "only_me";
    public static final String BRIDGE_ARG_ACTION_ID_STRING = "action_id";
    public static final String BRIDGE_ARG_APP_NAME_STRING = "app_name";
    public static final String BRIDGE_ARG_ERROR_BUNDLE = "error";
    public static final String BRIDGE_ARG_ERROR_CODE = "error_code";
    public static final String BRIDGE_ARG_ERROR_DESCRIPTION = "error_description";
    public static final String BRIDGE_ARG_ERROR_JSON = "error_json";
    public static final String BRIDGE_ARG_ERROR_SUBCODE = "error_subcode";
    public static final String BRIDGE_ARG_ERROR_TYPE = "error_type";
    public static final String CONTENT_SCHEME = "content://";
    public static final String ERROR_APPLICATION_ERROR = "ApplicationError";
    public static final String ERROR_NETWORK_ERROR = "NetworkError";
    public static final String ERROR_PERMISSION_DENIED = "PermissionDenied";
    public static final String ERROR_PROTOCOL_ERROR = "ProtocolError";
    public static final String ERROR_SERVICE_DISABLED = "ServiceDisabled";
    public static final String ERROR_UNKNOWN_ERROR = "UnknownError";
    public static final String ERROR_USER_CANCELED = "UserCanceled";
    public static final String EXTRA_ACCESS_TOKEN = "com.facebook.platform.extra.ACCESS_TOKEN";
    public static final String EXTRA_APPLICATION_ID = "com.facebook.platform.extra.APPLICATION_ID";
    public static final String EXTRA_APPLICATION_NAME = "com.facebook.platform.extra.APPLICATION_NAME";
    public static final String EXTRA_DIALOG_COMPLETE_KEY = "com.facebook.platform.extra.DID_COMPLETE";
    public static final String EXTRA_DIALOG_COMPLETION_GESTURE_KEY = "com.facebook.platform.extra.COMPLETION_GESTURE";
    public static final String EXTRA_EXPIRES_SECONDS_SINCE_EPOCH = "com.facebook.platform.extra.EXPIRES_SECONDS_SINCE_EPOCH";
    public static final String EXTRA_GET_INSTALL_DATA_PACKAGE = "com.facebook.platform.extra.INSTALLDATA_PACKAGE";
    public static final String EXTRA_PERMISSIONS = "com.facebook.platform.extra.PERMISSIONS";
    public static final String EXTRA_PROTOCOL_ACTION = "com.facebook.platform.protocol.PROTOCOL_ACTION";
    public static final String EXTRA_PROTOCOL_BRIDGE_ARGS = "com.facebook.platform.protocol.BRIDGE_ARGS";
    public static final String EXTRA_PROTOCOL_CALL_ID = "com.facebook.platform.protocol.CALL_ID";
    public static final String EXTRA_PROTOCOL_METHOD_ARGS = "com.facebook.platform.protocol.METHOD_ARGS";
    public static final String EXTRA_PROTOCOL_METHOD_RESULTS = "com.facebook.platform.protocol.RESULT_ARGS";
    public static final String EXTRA_PROTOCOL_VERSION = "com.facebook.platform.protocol.PROTOCOL_VERSION";
    public static final String EXTRA_PROTOCOL_VERSIONS = "com.facebook.platform.extra.PROTOCOL_VERSIONS";
    public static final String EXTRA_USER_ID = "com.facebook.platform.extra.USER_ID";
    public static final String FACEBOOK_PROXY_AUTH_ACTIVITY = "com.facebook.katana.ProxyAuth";
    public static final String FACEBOOK_PROXY_AUTH_APP_ID_KEY = "client_id";
    public static final String FACEBOOK_PROXY_AUTH_E2E_KEY = "e2e";
    public static final String FACEBOOK_PROXY_AUTH_PERMISSIONS_KEY = "scope";
    public static final String FACEBOOK_TOKEN_REFRESH_ACTIVITY = "com.facebook.katana.platform.TokenRefreshService";
    public static final String IMAGE_URL_KEY = "url";
    public static final String IMAGE_USER_GENERATED_KEY = "user_generated";
    public static final String INTENT_ACTION_PLATFORM_ACTIVITY = "com.facebook.platform.PLATFORM_ACTIVITY";
    public static final String INTENT_ACTION_PLATFORM_SERVICE = "com.facebook.platform.PLATFORM_SERVICE";
    public static final List<Integer> KNOWN_PROTOCOL_VERSIONS;
    public static final int MESSAGE_GET_ACCESS_TOKEN_REPLY = 65537;
    public static final int MESSAGE_GET_ACCESS_TOKEN_REQUEST = 65536;
    public static final int MESSAGE_GET_INSTALL_DATA_REPLY = 65541;
    public static final int MESSAGE_GET_INSTALL_DATA_REQUEST = 65540;
    public static final int MESSAGE_GET_LIKE_STATUS_REPLY = 65543;
    public static final int MESSAGE_GET_LIKE_STATUS_REQUEST = 65542;
    public static final int MESSAGE_GET_PROTOCOL_VERSIONS_REPLY = 65539;
    public static final int MESSAGE_GET_PROTOCOL_VERSIONS_REQUEST = 65538;
    public static final int NO_PROTOCOL_AVAILABLE = -1;
    public static final String OPEN_GRAPH_CREATE_OBJECT_KEY = "fbsdk:create_object";
    public static final String PLATFORM_PROVIDER = ".provider.PlatformProvider";
    public static final String PLATFORM_PROVIDER_VERSIONS = ".provider.PlatformProvider/versions";
    public static final String PLATFORM_PROVIDER_VERSION_COLUMN = "version";
    public static final int PROTOCOL_VERSION_20121101 = 20121101;
    public static final int PROTOCOL_VERSION_20130502 = 20130502;
    public static final int PROTOCOL_VERSION_20130618 = 20130618;
    public static final int PROTOCOL_VERSION_20131107 = 20131107;
    public static final int PROTOCOL_VERSION_20140204 = 20140204;
    public static final int PROTOCOL_VERSION_20140324 = 20140324;
    public static final int PROTOCOL_VERSION_20140701 = 20140701;
    public static final int PROTOCOL_VERSION_20141001 = 20141001;
    public static final int PROTOCOL_VERSION_20141028 = 20141028;
    public static final int PROTOCOL_VERSION_20141107 = 20141107;
    public static final int PROTOCOL_VERSION_20141218 = 20141218;
    public static final int PROTOCOL_VERSION_20210906 = 20210906;
    public static final String RESULT_ARGS_ACCESS_TOKEN = "access_token";
    public static final String RESULT_ARGS_DIALOG_COMPLETE_KEY = "didComplete";
    public static final String RESULT_ARGS_DIALOG_COMPLETION_GESTURE_KEY = "completionGesture";
    public static final String RESULT_ARGS_EXPIRES_SECONDS_SINCE_EPOCH = "expires_seconds_since_epoch";
    public static final String RESULT_ARGS_PERMISSIONS = "permissions";
    public static final String STATUS_ERROR_CODE = "com.facebook.platform.status.ERROR_CODE";
    public static final String STATUS_ERROR_DESCRIPTION = "com.facebook.platform.status.ERROR_DESCRIPTION";
    public static final String STATUS_ERROR_JSON = "com.facebook.platform.status.ERROR_JSON";
    public static final String STATUS_ERROR_SUBCODE = "com.facebook.platform.status.ERROR_SUBCODE";
    public static final String STATUS_ERROR_TYPE = "com.facebook.platform.status.ERROR_TYPE";
    public static final String WEB_DIALOG_ACTION = "action";
    public static final String WEB_DIALOG_IS_FALLBACK = "is_fallback";
    public static final String WEB_DIALOG_PARAMS = "params";
    public static final String WEB_DIALOG_URL = "url";
    public static final NativeAppInfo FACEBOOK_APP_INFO = new KatanaAppInfo();
    public static List<NativeAppInfo> facebookAppInfoList = buildFacebookAppList();
    public static Map<String, List<NativeAppInfo>> actionToAppInfoMap = buildActionToAppInfoMap();
    public static AtomicBoolean protocolVersionsAsyncUpdating = new AtomicBoolean(false);

    public static abstract class NativeAppInfo {
        public static final String FBI_HASH = "a4b7452e2ed8f5f191058ca7bbfd26b0d3214bfc";
        public static final String FBL_HASH = "df6b721c8b4d3b6eb44c861d4415007e5a35fc95";
        public static final String FBR_HASH = "8a3c4b262d721acd49a4bf97d5213199c86fa2b9";
        public static final HashSet<String> validAppSignatureHashes = buildAppSignatureHashes();
        public TreeSet<Integer> availableVersions;

        /* JADX INFO: Access modifiers changed from: private */
        public synchronized void fetchAvailableVersions(boolean z) {
            if (!z) {
                if (this.availableVersions == null) {
                }
            }
            this.availableVersions = NativeProtocol.fetchAllAvailableProtocolVersionsForAppInfo(this);
        }

        public abstract String getPackage();

        public TreeSet<Integer> getAvailableVersions() {
            if (this.availableVersions == null) {
                fetchAvailableVersions(false);
            }
            return this.availableVersions;
        }

        public boolean validateSignature(Context context, String str) {
            String str2 = Build.BRAND;
            int i = context.getApplicationInfo().flags;
            if (!str2.startsWith("generic") || (i & 2) == 0) {
                try {
                    for (Signature signature : context.getPackageManager().getPackageInfo(str, 64).signatures) {
                        if (!validAppSignatureHashes.contains(Utility.hashWithAlgorithm("SHA-1", signature.toByteArray()))) {
                        }
                    }
                } catch (PackageManager.NameNotFoundException unused) {
                }
                return false;
            }
            return true;
        }

        public static HashSet<String> buildAppSignatureHashes() {
            HashSet<String> hashSetA03 = AnonymousClass001.A03();
            hashSetA03.add(FBR_HASH);
            hashSetA03.add(FBI_HASH);
            hashSetA03.add(FBL_HASH);
            return hashSetA03;
        }

        public /* synthetic */ NativeAppInfo(AnonymousClass1 anonymousClass1) {
        }

        public NativeAppInfo() {
        }
    }

    public static int computeLatestAvailableVersionFromVersionSpec(TreeSet<Integer> treeSet, int i, int[] iArr) {
        int length = iArr.length - 1;
        Iterator<Integer> itDescendingIterator = treeSet.descendingIterator();
        int iMax = -1;
        while (itDescendingIterator.hasNext()) {
            int iA01 = C08530qc.A01(itDescendingIterator.next());
            iMax = Math.max(iMax, iA01);
            while (length >= 0) {
                int i2 = iArr[length];
                if (i2 > iA01) {
                    length--;
                } else if (i2 == iA01) {
                    if (length % 2 == 0) {
                        return Math.min(iMax, i);
                    }
                    return -1;
                }
            }
            return -1;
        }
        return -1;
    }

    public static UUID getCallIdFromIntent(Intent intent) {
        String stringExtra;
        if (intent == null) {
            return null;
        }
        if (isVersionCompatibleWithBucketedIntent(intent.getIntExtra(EXTRA_PROTOCOL_VERSION, 0))) {
            Bundle bundleExtra = intent.getBundleExtra(EXTRA_PROTOCOL_BRIDGE_ARGS);
            stringExtra = bundleExtra != null ? bundleExtra.getString("action_id") : null;
        } else {
            stringExtra = intent.getStringExtra(EXTRA_PROTOCOL_CALL_ID);
        }
        if (stringExtra == null) {
            return null;
        }
        try {
            return UUID.fromString(stringExtra);
        } catch (IllegalArgumentException unused) {
            return null;
        }
    }

    public static Intent validateActivityIntent(Context context, Intent intent, NativeAppInfo nativeAppInfo) {
        ResolveInfo resolveInfoResolveActivity;
        if (intent == null || (resolveInfoResolveActivity = context.getPackageManager().resolveActivity(intent, 0)) == null || !nativeAppInfo.validateSignature(context, resolveInfoResolveActivity.activityInfo.packageName)) {
            return null;
        }
        return intent;
    }

    public static Intent validateServiceIntent(Context context, Intent intent, NativeAppInfo nativeAppInfo) {
        ResolveInfo resolveInfoResolveService;
        if (intent == null || (resolveInfoResolveService = context.getPackageManager().resolveService(intent, 0)) == null || !nativeAppInfo.validateSignature(context, resolveInfoResolveService.serviceInfo.packageName)) {
            return null;
        }
        return intent;
    }

    static {
        Integer[] numArr = new Integer[12];
        AnonymousClass000.A1G(numArr, PROTOCOL_VERSION_20210906, 0);
        AnonymousClass000.A1F(numArr, PROTOCOL_VERSION_20141218);
        C08540qd.A1S(numArr, PROTOCOL_VERSION_20141107);
        numArr[3] = Integer.valueOf(PROTOCOL_VERSION_20141028);
        numArr[4] = Integer.valueOf(PROTOCOL_VERSION_20141001);
        numArr[5] = Integer.valueOf(PROTOCOL_VERSION_20140701);
        numArr[6] = Integer.valueOf(PROTOCOL_VERSION_20140324);
        numArr[7] = Integer.valueOf(PROTOCOL_VERSION_20140204);
        numArr[8] = Integer.valueOf(PROTOCOL_VERSION_20131107);
        numArr[9] = Integer.valueOf(PROTOCOL_VERSION_20130618);
        numArr[10] = Integer.valueOf(PROTOCOL_VERSION_20130502);
        KNOWN_PROTOCOL_VERSIONS = C08540qd.A0v(Integer.valueOf(PROTOCOL_VERSION_20121101), numArr, 11);
    }

    public static Uri buildPlatformProviderVersionURI(NativeAppInfo nativeAppInfo) {
        return Uri.parse(C003303x.A09("content://", nativeAppInfo.getPackage(), PLATFORM_PROVIDER_VERSIONS));
    }

    public static Bundle createBundleForException(FacebookException facebookException) {
        if (facebookException == null) {
            return null;
        }
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putString(BRIDGE_ARG_ERROR_DESCRIPTION, facebookException.toString());
        if (!(facebookException instanceof FacebookOperationCanceledException)) {
            return bundleA06;
        }
        bundleA06.putString(BRIDGE_ARG_ERROR_TYPE, ERROR_USER_CANCELED);
        return bundleA06;
    }

    public static Intent createPlatformActivityIntent(Context context, String str, String str2, int i, Bundle bundle) {
        Intent intentFindActivityIntent = findActivityIntent(context, INTENT_ACTION_PLATFORM_ACTIVITY, str2);
        if (intentFindActivityIntent == null) {
            return null;
        }
        setupProtocolRequestIntent(intentFindActivityIntent, str, str2, i, bundle);
        return intentFindActivityIntent;
    }

    public static Intent createPlatformServiceIntent(Context context) {
        for (NativeAppInfo nativeAppInfo : facebookAppInfoList) {
            Intent intentValidateServiceIntent = validateServiceIntent(context, C08530qc.A07(INTENT_ACTION_PLATFORM_SERVICE).setPackage(nativeAppInfo.getPackage()).addCategory("android.intent.category.DEFAULT"), nativeAppInfo);
            if (intentValidateServiceIntent != null) {
                return intentValidateServiceIntent;
            }
        }
        return null;
    }

    public static Intent createProxyAuthIntent(Context context, String str, Collection<String> collection, String str2, boolean z, boolean z2, C1nh c1nh) {
        for (NativeAppInfo nativeAppInfo : facebookAppInfoList) {
            Intent intentPutExtra = C08540qd.A0B().setClassName(nativeAppInfo.getPackage(), FACEBOOK_PROXY_AUTH_ACTIVITY).putExtra("client_id", str);
            if (!Utility.isNullOrEmpty(collection)) {
                intentPutExtra.putExtra("scope", TextUtils.join(",", collection));
            }
            if (!Utility.isNullOrEmpty(str2)) {
                intentPutExtra.putExtra("e2e", str2);
            }
            intentPutExtra.putExtra(ServerProtocol.DIALOG_PARAM_RESPONSE_TYPE, ServerProtocol.DIALOG_RESPONSE_TYPE_TOKEN_AND_SIGNED_REQUEST);
            intentPutExtra.putExtra(ServerProtocol.DIALOG_PARAM_RETURN_SCOPES, "true");
            if (z2) {
                intentPutExtra.putExtra(ServerProtocol.DIALOG_PARAM_DEFAULT_AUDIENCE, c1nh.getNativeProtocolAudience());
            }
            intentPutExtra.putExtra(ServerProtocol.DIALOG_PARAM_LEGACY_OVERRIDE, ServerProtocol.GRAPH_API_VERSION);
            if (z) {
                intentPutExtra.putExtra(ServerProtocol.DIALOG_PARAM_AUTH_TYPE, ServerProtocol.DIALOG_REREQUEST_AUTH_TYPE);
            }
            Intent intentValidateActivityIntent = validateActivityIntent(context, intentPutExtra, nativeAppInfo);
            if (intentValidateActivityIntent != null) {
                return intentValidateActivityIntent;
            }
        }
        return null;
    }

    public static Intent createTokenRefreshIntent(Context context) {
        for (NativeAppInfo nativeAppInfo : facebookAppInfoList) {
            Intent intentValidateServiceIntent = validateServiceIntent(context, C08540qd.A0B().setClassName(nativeAppInfo.getPackage(), FACEBOOK_TOKEN_REFRESH_ACTIVITY), nativeAppInfo);
            if (intentValidateServiceIntent != null) {
                return intentValidateServiceIntent;
            }
        }
        return null;
    }

    public static TreeSet<Integer> fetchAllAvailableProtocolVersionsForAppInfo(NativeAppInfo nativeAppInfo) {
        TreeSet<Integer> treeSet = new TreeSet<>();
        ContentResolver contentResolver = C08530qc.A05().getContentResolver();
        String[] strArr = {"version"};
        Uri uriBuildPlatformProviderVersionURI = buildPlatformProviderVersionURI(nativeAppInfo);
        Cursor cursorQuery = null;
        try {
            Validate.sdkInitialized();
            if (FacebookSdk.applicationContext.getPackageManager().resolveContentProvider(C003303x.A02(nativeAppInfo.getPackage(), PLATFORM_PROVIDER), 0) != null && (cursorQuery = contentResolver.query(uriBuildPlatformProviderVersionURI, strArr, null, null, null)) != null) {
                while (cursorQuery.moveToNext()) {
                    treeSet.add(Integer.valueOf(cursorQuery.getInt(cursorQuery.getColumnIndex("version"))));
                }
            }
            return treeSet;
        } finally {
            if (cursorQuery != null) {
                cursorQuery.close();
            }
        }
    }

    public static Intent findActivityIntent(Context context, String str, String str2) {
        List<NativeAppInfo> listA0u = C08540qd.A0u(str2, actionToAppInfoMap);
        Intent intentValidateActivityIntent = null;
        if (listA0u != null) {
            for (NativeAppInfo nativeAppInfo : listA0u) {
                intentValidateActivityIntent = validateActivityIntent(context, C08540qd.A0B().setAction(str).setPackage(nativeAppInfo.getPackage()).addCategory("android.intent.category.DEFAULT"), nativeAppInfo);
                if (intentValidateActivityIntent != null) {
                    break;
                }
            }
        }
        return intentValidateActivityIntent;
    }

    public static Bundle getBridgeArgumentsFromIntent(Intent intent) {
        if (isVersionCompatibleWithBucketedIntent(intent.getIntExtra(EXTRA_PROTOCOL_VERSION, 0))) {
            return intent.getBundleExtra(EXTRA_PROTOCOL_BRIDGE_ARGS);
        }
        return null;
    }

    public static FacebookException getExceptionFromErrorData(Bundle bundle) {
        if (bundle == null) {
            return null;
        }
        String string = bundle.getString(BRIDGE_ARG_ERROR_TYPE);
        if (string == null) {
            string = bundle.getString(STATUS_ERROR_TYPE);
        }
        String string2 = bundle.getString(BRIDGE_ARG_ERROR_DESCRIPTION);
        if (string2 == null) {
            string2 = bundle.getString(STATUS_ERROR_DESCRIPTION);
        }
        return (string == null || !string.equalsIgnoreCase(ERROR_USER_CANCELED)) ? C08540qd.A0K(string2) : new FacebookOperationCanceledException(string2);
    }

    public static int getLatestAvailableProtocolVersionForAction(String str, int[] iArr) {
        return getLatestAvailableProtocolVersionForAppInfoList(C08540qd.A0u(str, actionToAppInfoMap), iArr);
    }

    public static int getLatestAvailableProtocolVersionForService(int i) {
        return getLatestAvailableProtocolVersionForAppInfoList(facebookAppInfoList, new int[]{i});
    }

    public static final int getLatestKnownVersion() {
        return C08530qc.A01(KNOWN_PROTOCOL_VERSIONS.get(0));
    }

    public static Bundle getMethodArgumentsFromIntent(Intent intent) {
        return !isVersionCompatibleWithBucketedIntent(intent.getIntExtra(EXTRA_PROTOCOL_VERSION, 0)) ? intent.getExtras() : intent.getBundleExtra(EXTRA_PROTOCOL_METHOD_ARGS);
    }

    public static int getProtocolVersionFromIntent(Intent intent) {
        return intent.getIntExtra(EXTRA_PROTOCOL_VERSION, 0);
    }

    public static Bundle getSuccessResultsFromIntent(Intent intent) {
        int intExtra = intent.getIntExtra(EXTRA_PROTOCOL_VERSION, 0);
        Bundle extras = intent.getExtras();
        return (!isVersionCompatibleWithBucketedIntent(intExtra) || extras == null) ? extras : extras.getBundle(EXTRA_PROTOCOL_METHOD_RESULTS);
    }

    public static boolean isVersionCompatibleWithBucketedIntent(int i) {
        return KNOWN_PROTOCOL_VERSIONS.contains(Integer.valueOf(i)) && i >= 20140701;
    }

    public static void updateAllAvailableProtocolVersionsAsync() {
        if (C08540qd.A1Y(protocolVersionsAsyncUpdating)) {
            FacebookSdk.getExecutor().execute(new Runnable() { // from class: com.facebook.internal.NativeProtocol.1
                @Override // java.lang.Runnable
                public void run() {
                    try {
                        Iterator<NativeAppInfo> it = NativeProtocol.facebookAppInfoList.iterator();
                        while (it.hasNext()) {
                            it.next().fetchAvailableVersions(true);
                        }
                    } finally {
                        NativeProtocol.protocolVersionsAsyncUpdating.set(false);
                    }
                }
            });
        }
    }

    public static class KatanaAppInfo extends NativeAppInfo {
        public static final String KATANA_PACKAGE = "com.facebook.katana";

        @Override // com.facebook.internal.NativeProtocol.NativeAppInfo
        public String getPackage() {
            return "com.facebook.katana";
        }

        public /* synthetic */ KatanaAppInfo(AnonymousClass1 anonymousClass1) {
        }

        public KatanaAppInfo() {
        }
    }

    public static class MessengerAppInfo extends NativeAppInfo {
        public static final String MESSENGER_PACKAGE = "com.facebook.orca";

        @Override // com.facebook.internal.NativeProtocol.NativeAppInfo
        public String getPackage() {
            return "com.facebook.orca";
        }

        public /* synthetic */ MessengerAppInfo(AnonymousClass1 anonymousClass1) {
        }

        public MessengerAppInfo() {
        }
    }

    public static class WakizashiAppInfo extends NativeAppInfo {
        public static final String WAKIZASHI_PACKAGE = "com.facebook.wakizashi";

        @Override // com.facebook.internal.NativeProtocol.NativeAppInfo
        public String getPackage() {
            return "com.facebook.wakizashi";
        }

        public /* synthetic */ WakizashiAppInfo(AnonymousClass1 anonymousClass1) {
        }

        public WakizashiAppInfo() {
        }
    }

    public static Map<String, List<NativeAppInfo>> buildActionToAppInfoMap() {
        HashMap mapA0l = AnonymousClass000.A0l();
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        arrayListA0j.add(new MessengerAppInfo());
        mapA0l.put(ACTION_OGACTIONPUBLISH_DIALOG, facebookAppInfoList);
        mapA0l.put(ACTION_FEED_DIALOG, facebookAppInfoList);
        mapA0l.put(ACTION_LIKE_DIALOG, facebookAppInfoList);
        mapA0l.put(ACTION_APPINVITE_DIALOG, facebookAppInfoList);
        mapA0l.put(ACTION_MESSAGE_DIALOG, arrayListA0j);
        mapA0l.put(ACTION_OGMESSAGEPUBLISH_DIALOG, arrayListA0j);
        return mapA0l;
    }

    public static List<NativeAppInfo> buildFacebookAppList() {
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        arrayListA0j.add(FACEBOOK_APP_INFO);
        arrayListA0j.add(new WakizashiAppInfo());
        return arrayListA0j;
    }

    public static Intent createProtocolResultIntent(Intent intent, Bundle bundle, FacebookException facebookException) {
        UUID callIdFromIntent = getCallIdFromIntent(intent);
        if (callIdFromIntent == null) {
            return null;
        }
        Intent intentA0B = C08540qd.A0B();
        intentA0B.putExtra(EXTRA_PROTOCOL_VERSION, intent.getIntExtra(EXTRA_PROTOCOL_VERSION, 0));
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putString("action_id", callIdFromIntent.toString());
        if (facebookException != null) {
            bundleA06.putBundle("error", createBundleForException(facebookException));
        }
        intentA0B.putExtra(EXTRA_PROTOCOL_BRIDGE_ARGS, bundleA06);
        if (bundle == null) {
            return intentA0B;
        }
        intentA0B.putExtra(EXTRA_PROTOCOL_METHOD_RESULTS, bundle);
        return intentA0B;
    }

    public static Bundle getErrorDataFromResultIntent(Intent intent) {
        if (!isErrorResult(intent)) {
            return null;
        }
        Bundle bridgeArgumentsFromIntent = getBridgeArgumentsFromIntent(intent);
        return bridgeArgumentsFromIntent != null ? bridgeArgumentsFromIntent.getBundle("error") : intent.getExtras();
    }

    public static int getLatestAvailableProtocolVersionForAppInfoList(List<NativeAppInfo> list, int[] iArr) {
        updateAllAvailableProtocolVersionsAsync();
        if (list != null) {
            Iterator<NativeAppInfo> it = list.iterator();
            while (it.hasNext()) {
                int iComputeLatestAvailableVersionFromVersionSpec = computeLatestAvailableVersionFromVersionSpec(it.next().getAvailableVersions(), getLatestKnownVersion(), iArr);
                if (iComputeLatestAvailableVersionFromVersionSpec != -1) {
                    return iComputeLatestAvailableVersionFromVersionSpec;
                }
            }
        }
        return -1;
    }

    public static boolean isErrorResult(Intent intent) {
        Bundle bridgeArgumentsFromIntent = getBridgeArgumentsFromIntent(intent);
        return bridgeArgumentsFromIntent != null ? bridgeArgumentsFromIntent.containsKey("error") : intent.hasExtra(STATUS_ERROR_TYPE);
    }

    public static void setupProtocolRequestIntent(Intent intent, String str, String str2, int i, Bundle bundle) {
        String strA0k = C08540qd.A0k();
        Validate.sdkInitialized();
        String str3 = FacebookSdk.applicationName;
        intent.putExtra(EXTRA_PROTOCOL_VERSION, i).putExtra(EXTRA_PROTOCOL_ACTION, str2).putExtra(EXTRA_APPLICATION_ID, strA0k);
        if (!isVersionCompatibleWithBucketedIntent(i)) {
            intent.putExtra(EXTRA_PROTOCOL_CALL_ID, str);
            if (!Utility.isNullOrEmpty(str3)) {
                intent.putExtra(EXTRA_APPLICATION_NAME, str3);
            }
            intent.putExtras(bundle);
            return;
        }
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putString("action_id", str);
        Utility.putNonEmptyString(bundleA06, BRIDGE_ARG_APP_NAME_STRING, str3);
        intent.putExtra(EXTRA_PROTOCOL_BRIDGE_ARGS, bundleA06);
        if (bundle == null) {
            bundle = AnonymousClass000.A06();
        }
        intent.putExtra(EXTRA_PROTOCOL_METHOD_ARGS, bundle);
    }
}
