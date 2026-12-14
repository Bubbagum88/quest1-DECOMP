package com.oculus.userserver.managerservice;

import android.app.Application;
import android.content.Context;
import android.content.SharedPreferences;
import androidx.annotation.VisibleForTesting;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.common.build.BuildConfig;
import com.oculus.userserver.api.user.OculusUser;
import java.io.StringReader;
import java.util.ArrayList;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.C0240hs;
import kotlin.Mc;
import kotlin.hM;

@Dependencies({"_UL__ULSEP_android_content_Context_ULSEP_com_oculus_userserver_managerservice_ForDeviceProtectedStorage_ULSEP_BINDING_ID"})
@ScopedOn(allowAtInject = BuildConfig.IS_NATIVE_MULTIDEX, allowUnscopedInjector = BuildConfig.IS_NATIVE_MULTIDEX, value = Application.class)
/* loaded from: classes2.dex */
public class OculusUserStore {
    public static final int CURRENT_VERSION = 2;
    public static final hM GSON = new hM();

    @VisibleForTesting
    public static final String KEY_DATA = "data";

    @VisibleForTesting
    public static final String KEY_VERSION = "version";

    @VisibleForTesting
    public static final String PREFS_NAME = "oculus_user_store";
    public static final String TAG = "OculusUserStore";
    public static volatile OculusUserStore _UL__ULSEP_com_oculus_userserver_managerservice_OculusUserStore_ULSEP_INSTANCE;
    public final Map<Integer, OculusUserInternal> mCache = new LinkedHashMap();
    public final SharedPreferences mPrefs;

    @Nullable
    public final synchronized OculusUserInternal A01(int i) {
        return this.mCache.get(Integer.valueOf(i));
    }

    public final synchronized List<OculusUserInternal> A02() {
        return new ArrayList(this.mCache.values());
    }

    public final synchronized void A03(int i) {
        Map<Integer, OculusUserInternal> map = this.mCache;
        Integer valueOf = Integer.valueOf(i);
        if (!map.containsKey(valueOf)) {
            Mc.A09(TAG, "Deleting nonexistent user, userId: %d", valueOf);
        }
        this.mCache.remove(valueOf);
        A00(this);
    }

    public final synchronized void A04(int i, String str, String str2) {
        Map<Integer, OculusUserInternal> map = this.mCache;
        Integer valueOf = Integer.valueOf(i);
        OculusUserInternal oculusUserInternal = map.get(valueOf);
        if (oculusUserInternal == null) {
            Mc.A08(TAG, "Attempted to update nonexistent user, userId: %d, aborting...", valueOf);
        } else {
            this.mCache.put(valueOf, new OculusUserInternal(oculusUserInternal.mOculusUser, str, str2));
            A00(this);
        }
    }

    public static void A00(OculusUserStore oculusUserStore) {
        oculusUserStore.mPrefs.edit().putInt(KEY_VERSION, 2).putString("data", GSON.A05(oculusUserStore.mCache.values())).commit();
    }

    @Inject
    public OculusUserStore(@ForDeviceProtectedStorage Context context) {
        SharedPreferences sharedPreferences = context.getSharedPreferences(PREFS_NAME, 0);
        this.mPrefs = sharedPreferences;
        int i = sharedPreferences.getInt(KEY_VERSION, 0);
        if (i == 1) {
            String string = this.mPrefs.getString("data", null);
            List<OculusUser> list = (List) (string == null ? null : GSON.A04(new StringReader(string), new C0240hs<List<OculusUser>>() { // from class: com.oculus.userserver.managerservice.OculusUserStore.1
            }.type));
            if (list != null) {
                for (OculusUser oculusUser : list) {
                    this.mCache.put(Integer.valueOf(oculusUser.mUserId), new OculusUserInternal(oculusUser, null, null));
                }
                return;
            }
            return;
        }
        if (i == 2) {
            String string2 = this.mPrefs.getString("data", null);
            List<OculusUserInternal> list2 = (List) (string2 == null ? null : GSON.A04(new StringReader(string2), new C0240hs<List<OculusUserInternal>>() { // from class: com.oculus.userserver.managerservice.OculusUserStore.2
            }.type));
            if (list2 != null) {
                for (OculusUserInternal oculusUserInternal : list2) {
                    this.mCache.put(Integer.valueOf(oculusUserInternal.mOculusUser.mUserId), oculusUserInternal);
                }
            }
        }
    }
}
