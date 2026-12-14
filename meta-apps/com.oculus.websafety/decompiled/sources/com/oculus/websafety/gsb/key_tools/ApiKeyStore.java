package com.oculus.websafety.gsb.key_tools;

import android.util.Log;
import com.oculus.websafety.utils.graphql.IGsbGraphQLClient;
import java.io.IOException;
import java.util.function.Supplier;

/* loaded from: classes.dex */
public class ApiKeyStore implements IApiKeyStore {
    private Supplier<IGsbGraphQLClient> mGsbGraphQLClient;
    private static final String TAG = "ApiKeyStore";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);
    private static String VERSION = "1";
    private Object keySyncObject = new Object();
    private volatile String cachedKey = null;

    public ApiKeyStore(Supplier<IGsbGraphQLClient> supplier) {
        this.mGsbGraphQLClient = supplier;
    }

    @Override // com.oculus.websafety.gsb.key_tools.IApiKeyStore
    public String getKey() throws IOException {
        if (this.cachedKey != null) {
            return this.cachedKey;
        }
        synchronized (this.keySyncObject) {
            if (this.cachedKey != null) {
                return this.cachedKey;
            }
            refreshKeyInternal();
            return this.cachedKey;
        }
    }

    @Override // com.oculus.websafety.gsb.key_tools.IApiKeyStore
    public void refreshKey() throws IOException {
        refreshKeyInternal();
    }

    private void refreshKeyInternal() throws IOException {
        synchronized (this.keySyncObject) {
            String fetchGsbApiKey = this.mGsbGraphQLClient.get().fetchGsbApiKey(VERSION);
            if (fetchGsbApiKey == null) {
                throw new IllegalStateException("Key refresh attempted but returned null");
            }
            if (fetchGsbApiKey.equals(this.cachedKey) && DEBUG) {
                Log.w(TAG, "Key was refreshed but both keys are the same");
            }
            this.cachedKey = fetchGsbApiKey;
        }
    }
}
