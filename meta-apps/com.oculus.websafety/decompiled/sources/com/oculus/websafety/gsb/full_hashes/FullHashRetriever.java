package com.oculus.websafety.gsb.full_hashes;

import android.util.Log;
import com.oculus.websafety.gsb.GsbWebClient;
import com.oculus.websafety.gsb.SupplierWithIOException;
import com.oculus.websafety.gsb.api.FullHashesFindRequest;
import com.oculus.websafety.gsb.api.FullHashesFindResponse;
import com.oculus.websafety.gsb.api.ThreatInfo;
import com.oculus.websafety.gsb.key_tools.ApiKeyStoreProvider;
import com.oculus.websafety.gsb.key_tools.IApiKeyStore;
import java.io.IOException;
import java.util.ArrayList;
import java.util.List;
import java.util.function.Supplier;
import okhttp3.OkHttpClient;

/* loaded from: classes.dex */
public class FullHashRetriever {
    private Supplier<IApiKeyStore> mApiKeyStoreProvider;
    private GsbWebClient mGsbWebClient;
    private static final String TAG = "FullHashRetriever";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    public FullHashRetriever(Supplier<IApiKeyStore> supplier, Supplier<OkHttpClient> supplier2) {
        this.mApiKeyStoreProvider = supplier == null ? new Supplier() { // from class: com.oculus.websafety.gsb.full_hashes.-$$Lambda$FullHashRetriever$QKaCDcuP80rJMa7FOkPThUcvADE
            @Override // java.util.function.Supplier
            public final Object get() {
                IApiKeyStore apiKeyStore;
                apiKeyStore = ApiKeyStoreProvider.getApiKeyStore();
                return apiKeyStore;
            }
        } : supplier;
        this.mGsbWebClient = new GsbWebClient(supplier2, this.mApiKeyStoreProvider);
    }

    public FullHashesFindResponse getResultsForHashes(List<String> list, ThreatInfo threatInfo) {
        Exception e;
        FullHashesFindResponse fullHashesFindResponse;
        final FullHashesFindRequest initFullHashesFindRequest = initFullHashesFindRequest(list, threatInfo);
        FullHashesFindResponse fullHashesFindResponse2 = null;
        try {
            try {
                try {
                    fullHashesFindResponse = (FullHashesFindResponse) this.mGsbWebClient.executeWithRetryAndKeyStoreRefresh(new SupplierWithIOException() { // from class: com.oculus.websafety.gsb.full_hashes.-$$Lambda$FullHashRetriever$-5Fsh-as3YQM6-cyybN5A4Hn2ck
                        @Override // com.oculus.websafety.gsb.SupplierWithIOException
                        public final Object get() {
                            return FullHashRetriever.this.lambda$getResultsForHashes$1$FullHashRetriever(initFullHashesFindRequest);
                        }
                    }, this.mApiKeyStoreProvider);
                } catch (Exception e2) {
                    e = e2;
                }
            } catch (Throwable unused) {
                return fullHashesFindResponse2;
            }
        } catch (Exception e3) {
            e = e3;
        }
        try {
            if (DEBUG) {
                Log.d(TAG, "GSB API fullHashesFind called - completed");
            }
            return fullHashesFindResponse;
        } catch (Exception e4) {
            e = e4;
            fullHashesFindResponse2 = fullHashesFindResponse;
            Log.e(TAG, "Failed to check full hash.", e);
            return fullHashesFindResponse2;
        } catch (Throwable unused2) {
            fullHashesFindResponse2 = fullHashesFindResponse;
            return fullHashesFindResponse2;
        }
    }

    public /* synthetic */ FullHashesFindResponse lambda$getResultsForHashes$1$FullHashRetriever(FullHashesFindRequest fullHashesFindRequest) throws IOException {
        if (DEBUG) {
            Log.d(TAG, "GSB API fullHashesFind called");
        }
        return this.mGsbWebClient.fullHashesFind(fullHashesFindRequest);
    }

    private FullHashesFindRequest initFullHashesFindRequest(List<String> list, ThreatInfo threatInfo) {
        new ArrayList();
        return new FullHashesFindRequest(list, threatInfo);
    }
}
