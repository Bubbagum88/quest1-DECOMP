package com.oculus.panelapp.messenger.api;

import android.content.Context;
import android.util.Log;
import com.oculus.vrshell.sharedprefs.PrefKey;
import com.oculus.vrshell.sharedprefs.SharedKeys;
import com.oculus.vrshell.sharedprefs.SharedPreferencesHelper;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public class CurrentUserEPOUIdCache {
    public static final PrefKey COMMUNICATOR_CACHED_USER = new PrefKey(SharedKeys.FLAGS, "COMMUNICATOR_CACHED_USER");
    public static final String TAG = "CurrentUserEPOUIdCache";

    /* renamed from: com.oculus.panelapp.messenger.api.CurrentUserEPOUIdCache$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$messenger$api$MessengerAPIType;

        static {
            int[] iArr = new int[MessengerAPIType.values().length];
            $SwitchMap$com$oculus$panelapp$messenger$api$MessengerAPIType = iArr;
            try {
                iArr[MessengerAPIType.COMMUNICATOR.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
        }
    }

    public static String get(Context context, MessengerAPIType messengerAPIType) {
        return SharedPreferencesHelper.getString(context, getPrefKeyFromAPI(messengerAPIType), null);
    }

    public static PrefKey getPrefKeyFromAPI(MessengerAPIType messengerAPIType) {
        if (messengerAPIType.ordinal() != 3) {
            Log.e(TAG, AnonymousClass001.A0Y("Unhandled api type provided: ", messengerAPIType));
        }
        return COMMUNICATOR_CACHED_USER;
    }

    public static void put(Context context, MessengerAPIType messengerAPIType, String str) {
        SharedPreferencesHelper.putString(context, getPrefKeyFromAPI(messengerAPIType), str);
    }
}
