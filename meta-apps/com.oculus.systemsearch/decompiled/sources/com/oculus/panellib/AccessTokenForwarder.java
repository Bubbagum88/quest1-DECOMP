package com.oculus.panellib;

import android.util.Log;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.locks.ReentrantLock;

/* loaded from: classes.dex */
public class AccessTokenForwarder {
    private static String TAG = "AccessTokenForwarder";
    private static final AccessTokenForwarder instance = new AccessTokenForwarder();
    private String mAccessToken;
    private final List mListeners = new ArrayList();
    private final ReentrantLock mAccessTokenLock = new ReentrantLock();

    public interface IListener {
        void onGetAccessToken(String str);
    }

    private AccessTokenForwarder() {
    }

    public static AccessTokenForwarder getInstance() {
        return instance;
    }

    public void onGetAccessToken(String str) {
        SystraceBlock systraceBlock = new SystraceBlock(TAG, "onGetAccessToken");
        try {
            this.mAccessTokenLock.lock();
            Log.d(TAG, "Get access token");
            this.mAccessToken = str;
            for (int size = this.mListeners.size() - 1; size >= 0; size--) {
                ((IListener) this.mListeners.get(size)).onGetAccessToken(this.mAccessToken);
                this.mListeners.remove(size);
            }
            this.mAccessTokenLock.unlock();
            systraceBlock.close();
        } catch (Throwable th) {
            try {
                systraceBlock.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }
}
