package com.oculus.websafety.gsb.full_hashes;

import com.oculus.websafety.gsb.key_tools.ApiKeyStoreProvider;
import com.oculus.websafety.gsb.key_tools.IApiKeyStore;
import java.util.function.LongSupplier;
import java.util.function.Supplier;
import okhttp3.OkHttpClient;

/* loaded from: classes.dex */
public class FullHashStoreProvider {
    private static volatile IFullHashStore gsbFullHashStore;

    public static IFullHashStore getFullHashStore() {
        IFullHashStore iFullHashStore = gsbFullHashStore;
        if (iFullHashStore == null) {
            synchronized (FullHashStoreProvider.class) {
                iFullHashStore = gsbFullHashStore;
                if (iFullHashStore == null) {
                    iFullHashStore = new FullHashStore(new LongSupplier() { // from class: com.oculus.websafety.gsb.full_hashes.-$$Lambda$FullHashStoreProvider$585Jr8Xp1Q5RTMMggnyVjJVvBxY
                        @Override // java.util.function.LongSupplier
                        public final long getAsLong() {
                            long nanoTime;
                            nanoTime = System.nanoTime();
                            return nanoTime;
                        }
                    }, new Supplier() { // from class: com.oculus.websafety.gsb.full_hashes.-$$Lambda$FullHashStoreProvider$pzgE-IXwVS3cxFFdf76xCs42m0s
                        @Override // java.util.function.Supplier
                        public final Object get() {
                            return FullHashStoreProvider.lambda$getFullHashStore$3();
                        }
                    });
                    gsbFullHashStore = iFullHashStore;
                }
            }
        }
        return iFullHashStore;
    }

    static /* synthetic */ FullHashRetriever lambda$getFullHashStore$3() {
        return new FullHashRetriever(new Supplier() { // from class: com.oculus.websafety.gsb.full_hashes.-$$Lambda$FullHashStoreProvider$EiyOj9Hss9VdnXf2psKQYQxsmJ4
            @Override // java.util.function.Supplier
            public final Object get() {
                IApiKeyStore apiKeyStore;
                apiKeyStore = ApiKeyStoreProvider.getApiKeyStore();
                return apiKeyStore;
            }
        }, new Supplier() { // from class: com.oculus.websafety.gsb.full_hashes.-$$Lambda$FullHashStoreProvider$kieDue5y6QMT8b_OSizEMfiAE58
            @Override // java.util.function.Supplier
            public final Object get() {
                OkHttpClient build;
                build = new OkHttpClient.Builder().build();
                return build;
            }
        });
    }
}
