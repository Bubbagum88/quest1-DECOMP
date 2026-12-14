package com.oculus.identitymanagement.capabilities.contentprovider;

import android.content.Context;
import android.database.Cursor;
import android.net.Uri;
import android.util.Log;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import java.util.HashMap;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class CapabilitiesProviderHelper {
    public static final String PARENTAL_SUPERVISION_FEATURE_SOCIAL_BLOCK_ENABLED_DC = "vr_youth_platform:feature_social_block_enabled";
    public static final String PARENTAL_SUPERVISION_PRODUCT_ENABLED_DC = "vr_youth_platform:product_enabled";
    public static final String SOCIAL_PARENTAL_CONTROL_DC = "oculus_shared_social:oculus_social_parental_control";
    public static final String TAG = "CapabilitiesProviderHelper";

    /* renamed from: com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderHelper$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$identitymanagement$capabilities$contentprovider$SystemCapability;

        static {
            int[] iArr = new int[SystemCapability.values().length];
            $SwitchMap$com$oculus$identitymanagement$capabilities$contentprovider$SystemCapability = iArr;
            try {
                iArr[SystemCapability.SIDELOADED_APP.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[SystemCapability.OCULUS_LINK.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[SystemCapability.SOCIAL_ALL.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    public static boolean isApplicationCapabilityEnabled(Context context, String str, String str2) {
        Uri build = C1Gd.A0F().authority(CapabilitiesProviderContract.AUTHORITY).appendPath(CapabilitiesProviderContract.ACCOUNT_PATH).appendPath(CapabilitiesProviderContract.ACTIVEUSER_PATH).appendPath("application").appendPath(str).appendPath("capabilities").appendPath(str2).build();
        try {
            Cursor query = context.getContentResolver().query(build, null, null, null, null);
            if (query == null) {
                return true;
            }
            try {
                if (!query.moveToFirst()) {
                    return true;
                }
                boolean A1R = AnonymousClass001.A1R(query.getInt(query.getColumnIndexOrThrow("is_enabled")));
                query.close();
                return A1R;
            } finally {
                try {
                    query.close();
                } catch (Throwable unused) {
                }
            }
        } catch (Throwable th) {
            String str3 = TAG;
            StringBuilder A0i = AnonymousClass001.A0i("Query ");
            A0i.append(build);
            Log.e(str3, AnonymousClass001.A0Z(" failed with exception.", A0i), th);
            return true;
        }
    }

    public static boolean isSystemCapabilityEnabled(Context context, SystemCapability systemCapability) {
        if (shouldOverrideCapabilityWithDisabledState(context, systemCapability)) {
            return false;
        }
        if (!shouldOverrideCapabilityWithEnabledState(context, systemCapability)) {
            Uri build = C1Gd.A0F().authority(CapabilitiesProviderContract.AUTHORITY).appendEncodedPath(CapabilitiesProviderContract.ACCOUNT_ACTIVEUSER_CAPABILITIES_PATH).appendPath(systemCapability.toString()).build();
            try {
                Cursor query = context.getContentResolver().query(build, null, null, null, null);
                if (query != null) {
                    try {
                        if (!query.moveToFirst()) {
                            return true;
                        }
                        boolean z = query.getInt(query.getColumnIndexOrThrow("is_enabled")) > 0;
                        query.close();
                        return z;
                    } finally {
                        try {
                            query.close();
                        } catch (Throwable unused) {
                        }
                    }
                }
            } catch (Throwable th) {
                String str = TAG;
                StringBuilder A0i = AnonymousClass001.A0i("Query ");
                A0i.append(build);
                Log.e(str, AnonymousClass001.A0Z(" failed with exception.", A0i), th);
                return true;
            }
        }
        return true;
    }

    public static Map<String, Boolean> capabilitiesByTags(Context context, String str) {
        Uri build = C1Gd.A0F().authority(CapabilitiesProviderContract.AUTHORITY).appendEncodedPath(CapabilitiesProviderContract.ACCOUNT_ACTIVEUSER_CAPABILITIES_PATH).build();
        HashMap hashMap = null;
        Cursor query = context.getContentResolver().query(build, null, CapabilitiesProviderContract.CAPABILITIES_TAGS_SELECTION, new String[]{str}, null);
        try {
            if (query.moveToFirst()) {
                hashMap = AnonymousClass001.A0p();
                int columnIndexOrThrow = query.getColumnIndexOrThrow("capability_name");
                int columnIndexOrThrow2 = query.getColumnIndexOrThrow("is_enabled");
                hashMap.put(query.getString(columnIndexOrThrow), Boolean.valueOf(AnonymousClass001.A1R(query.getInt(columnIndexOrThrow2))));
                while (query.moveToNext()) {
                    hashMap.put(query.getString(columnIndexOrThrow), Boolean.valueOf(AnonymousClass001.A1R(query.getInt(columnIndexOrThrow2))));
                }
            }
            query.close();
            return hashMap;
        } catch (Throwable th) {
            if (query != null) {
                try {
                    query.close();
                } catch (Throwable unused) {
                }
            }
            throw th;
        }
    }

    public static boolean shouldOverrideCapabilityWithDisabledState(Context context, SystemCapability systemCapability) {
        return systemCapability == SystemCapability.SOCIAL_ALL && DeviceConfigHolder.getInstanceWithDefaultSubscribe(context).internalGetBoolean("oculus_shared_social:oculus_social_parental_control");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:3:0x001a A[ORIG_RETURN, RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean shouldOverrideCapabilityWithEnabledState(android.content.Context r3, com.oculus.identitymanagement.capabilities.contentprovider.SystemCapability r4) {
        /*
            com.oculus.deviceconfigclient.DeviceConfigClient r1 = com.oculus.deviceconfigclient.DeviceConfigHolder.getInstanceWithDefaultSubscribe(r3)
            java.lang.String r0 = "vr_youth_platform:product_enabled"
            boolean r3 = r1.internalGetBoolean(r0)
            java.lang.String r0 = "vr_youth_platform:feature_social_block_enabled"
            boolean r2 = r1.internalGetBoolean(r0)
            int r1 = r4.ordinal()
            r0 = 1
            switch(r1) {
                case 0: goto L1c;
                case 1: goto L21;
                case 2: goto L21;
                default: goto L1a;
            }
        L1a:
            r0 = 0
        L1b:
            return r0
        L1c:
            if (r3 == 0) goto L1b
            if (r2 != 0) goto L1a
            return r0
        L21:
            r0 = r3 ^ 1
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderHelper.shouldOverrideCapabilityWithEnabledState(android.content.Context, com.oculus.identitymanagement.capabilities.contentprovider.SystemCapability):boolean");
    }
}
