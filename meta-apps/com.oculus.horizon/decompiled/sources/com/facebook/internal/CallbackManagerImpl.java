package com.facebook.internal;

import android.content.Intent;
import com.facebook.CallbackManager;
import com.facebook.FacebookSdk;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.C08530qc;

/* loaded from: classes2.dex */
public final class CallbackManagerImpl implements CallbackManager {
    public static Map<Integer, Callback> staticCallbacks = AnonymousClass000.A0l();
    public Map<Integer, Callback> callbacks = AnonymousClass000.A0l();

    public interface Callback {
        boolean onActivityResult(int i, Intent intent);
    }

    public enum RequestCodeOffset {
        Login(0),
        Share(1),
        Message(2),
        Like(3),
        GameRequest(4),
        AppGroupCreate(5),
        AppGroupJoin(6),
        AppInvite(7);

        public final int offset;

        RequestCodeOffset(int i) {
            this.offset = i;
        }

        public int toRequestCode() {
            Validate.sdkInitialized();
            return FacebookSdk.callbackRequestCodeOffset + this.offset;
        }
    }

    public static synchronized Callback getStaticCallback(Integer num) {
        return staticCallbacks.get(num);
    }

    public static synchronized void registerStaticCallback(int i, Callback callback) {
        Validate.notNull(callback, "callback");
        Map<Integer, Callback> map = staticCallbacks;
        Integer numValueOf = Integer.valueOf(i);
        if (!map.containsKey(numValueOf)) {
            staticCallbacks.put(numValueOf, callback);
        }
    }

    @Override // com.facebook.CallbackManager
    public boolean onActivityResult(int i, int i2, Intent intent) {
        Callback callback = this.callbacks.get(Integer.valueOf(i));
        return callback != null ? callback.onActivityResult(i2, intent) : runStaticCallback(i, i2, intent);
    }

    public void registerCallback(int i, Callback callback) {
        Validate.notNull(callback, "callback");
        C08530qc.A1L(callback, this.callbacks, i);
    }

    public static boolean runStaticCallback(int i, int i2, Intent intent) {
        Callback staticCallback = getStaticCallback(Integer.valueOf(i));
        if (staticCallback != null) {
            return staticCallback.onActivityResult(i2, intent);
        }
        return false;
    }
}
