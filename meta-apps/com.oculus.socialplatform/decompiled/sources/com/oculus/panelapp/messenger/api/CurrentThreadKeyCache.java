package com.oculus.panelapp.messenger.api;

import android.content.Context;
import android.util.Log;
import com.oculus.vrshell.sharedprefs.PrefKey;
import com.oculus.vrshell.sharedprefs.SharedKeys;
import com.oculus.vrshell.sharedprefs.SharedPreferencesHelper;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public class CurrentThreadKeyCache {
    public static final PrefKey COMMUNICATOR_CACHED_THREAD;
    public static final PrefKey FB_MESSENGER_CACHED_THREAD;
    public static final PrefKey OC_CHATS_CACHED_THREAD;
    public static final String TAG = "CurrentThreadKeyCache";
    public static final PrefKey TEST_CACHED_THREAD;

    /* renamed from: com.oculus.panelapp.messenger.api.CurrentThreadKeyCache$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$messenger$api$MessengerAPIType;

        static {
            int[] iArr = new int[MessengerAPIType.values().length];
            $SwitchMap$com$oculus$panelapp$messenger$api$MessengerAPIType = iArr;
            try {
                iArr[MessengerAPIType.TEST.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[MessengerAPIType.FB_MSYS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[MessengerAPIType.OC_CHATS.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[MessengerAPIType.COMMUNICATOR.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    static {
        PrefKey prefKey = SharedKeys.FLAGS;
        OC_CHATS_CACHED_THREAD = new PrefKey(prefKey, "OC_CHATS_CACHED_THREAD_KEY");
        FB_MESSENGER_CACHED_THREAD = new PrefKey(prefKey, "FB_MESSENGER_CACHED_THREAD_KEY");
        TEST_CACHED_THREAD = new PrefKey(prefKey, "TEST_CACHED_THREAD");
        COMMUNICATOR_CACHED_THREAD = new PrefKey(prefKey, "COMMUNICATOR_CACHED_THREAD");
    }

    public static long get(Context context, MessengerAPIType messengerAPIType) {
        return SharedPreferencesHelper.getLong(context, getPrefKeyFromAPI(messengerAPIType), -1L);
    }

    public static PrefKey getPrefKeyFromAPI(MessengerAPIType messengerAPIType) {
        switch (messengerAPIType) {
            case TEST:
                return TEST_CACHED_THREAD;
            case FB_MSYS:
                return FB_MESSENGER_CACHED_THREAD;
            case OC_CHATS:
                return OC_CHATS_CACHED_THREAD;
            case COMMUNICATOR:
                return COMMUNICATOR_CACHED_THREAD;
            default:
                Log.e(TAG, AnonymousClass001.A0Y("Unhandled api type provided: ", messengerAPIType));
                return null;
        }
    }

    public static void put(Context context, MessengerAPIType messengerAPIType, long j) {
        SharedPreferencesHelper.putLong(context, getPrefKeyFromAPI(messengerAPIType), j);
    }
}
