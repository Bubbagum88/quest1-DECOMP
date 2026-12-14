package com.oculus.websafety.gsb;

import android.util.Log;
import com.oculus.websafety.gsb.api.Constraints;
import com.oculus.websafety.gsb.api.ListUpdateRequest;
import com.oculus.websafety.gsb.api.PlatformType;
import com.oculus.websafety.gsb.api.ThreatDescriptorListResponse;
import com.oculus.websafety.gsb.api.ThreatEntryType;
import com.oculus.websafety.gsb.api.ThreatListUpdatesFetchRequest;
import com.oculus.websafety.gsb.api.ThreatListUpdatesFetchResponse;
import com.oculus.websafety.gsb.api.ThreatType;
import com.oculus.websafety.gsb.data.ILocalDataSource;
import com.oculus.websafety.gsb.data.ThreatDescriptor;
import com.oculus.websafety.gsb.key_tools.ApiKeyStoreProvider;
import com.oculus.websafety.gsb.key_tools.IApiKeyStore;
import java.io.IOException;
import java.util.List;
import java.util.concurrent.TimeUnit;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.function.Supplier;
import java.util.stream.Collectors;
import okhttp3.OkHttpClient;

/* loaded from: classes.dex */
public class GsbHashUpdater {
    private static final int MAX_DATABASE_ENTRIES = 4096;
    private static final int MAX_UPDATE_ENTRIES = 2048;
    private static final long version = 1;
    private Supplier<IApiKeyStore> mApiKeyStoreProvider;
    private GsbWebClient mGsbWebClient;
    private final Supplier<ILocalDataSource> mLocalDataSource;
    private int mUnsuccessfulAttempts;
    private static final String TAG = "GsbHashUpdater";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    public GsbHashUpdater(Supplier<IApiKeyStore> supplier, Supplier<OkHttpClient> supplier2, Supplier<ILocalDataSource> supplier3) {
        this.mLocalDataSource = supplier3;
        this.mApiKeyStoreProvider = supplier == null ? new Supplier() { // from class: com.oculus.websafety.gsb.-$$Lambda$GsbHashUpdater$He_J99nitkcKBMAhfJmsnBJu1d0
            @Override // java.util.function.Supplier
            public final Object get() {
                IApiKeyStore apiKeyStore;
                apiKeyStore = ApiKeyStoreProvider.getApiKeyStore();
                return apiKeyStore;
            }
        } : supplier;
        this.mGsbWebClient = new GsbWebClient(supplier2, this.mApiKeyStoreProvider);
        this.mUnsuccessfulAttempts = 0;
    }

    public void update() throws IOException {
        ILocalDataSource iLocalDataSource = this.mLocalDataSource.get();
        if (iLocalDataSource == null || !iLocalDataSource.isUpdateRequired()) {
            if (DEBUG) {
                Log.d(TAG, "Update not yet required");
                return;
            }
            return;
        }
        if (DEBUG) {
            Log.d(TAG, "GSB hash updater started");
        }
        List<ThreatDescriptor> list = (List) iLocalDataSource.getThreatDescriptors().stream().collect(Collectors.toList());
        if (list.size() == 0) {
            if (DEBUG) {
                Log.d(TAG, "getting threat list from google");
            }
            list = getThreatDescriptorsFromGSB();
        }
        if (list == null) {
            throw new RuntimeException("Threat List Fetch failed. Can not get threat list from google");
        }
        List list2 = (List) list.stream().map(new Function() { // from class: com.oculus.websafety.gsb.-$$Lambda$GsbHashUpdater$uzwKVAijC4Mp4VZWVYkMYyf6NFA
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return GsbHashUpdater.this.lambda$update$1$GsbHashUpdater((ThreatDescriptor) obj);
            }
        }).collect(Collectors.toList());
        if (list2.size() == 0) {
            return;
        }
        try {
            ThreatListUpdatesFetchResponse sendFetchRequest = sendFetchRequest(new ThreatListUpdatesFetchRequest(list2));
            if (sendFetchRequest != null) {
                try {
                    iLocalDataSource.update(sendFetchRequest);
                } catch (Exception e) {
                    if (DEBUG) {
                        Log.d(TAG, String.format("Exception when updating local DB, ErrorL %s", e));
                    }
                    throw e;
                }
            }
            this.mUnsuccessfulAttempts = 0;
        } catch (RuntimeException e2) {
            if (DEBUG) {
                Log.d(TAG, String.format("Request error from Google SB Server, entering backoff mode. Error: %s", e2));
            }
            this.mUnsuccessfulAttempts++;
            iLocalDataSource.delayNextUpdateBy(getBackOffTime());
            throw e2;
        }
    }

    public int getUnsuccessfulAttempts() {
        return this.mUnsuccessfulAttempts;
    }

    public void resetUnsuccessfulAttempts() {
        this.mUnsuccessfulAttempts = 0;
    }

    private List<ThreatDescriptor> getThreatDescriptorsFromGSB() throws IOException {
        ThreatDescriptorListResponse threatDescriptorListResponse = (ThreatDescriptorListResponse) this.mGsbWebClient.executeWithRetryAndKeyStoreRefresh(new SupplierWithIOException() { // from class: com.oculus.websafety.gsb.-$$Lambda$GsbHashUpdater$10KqY8Ql5k2h-oUtmvcC5XrUKZA
            @Override // com.oculus.websafety.gsb.SupplierWithIOException
            public final Object get() {
                return GsbHashUpdater.this.lambda$getThreatDescriptorsFromGSB$2$GsbHashUpdater();
            }
        }, this.mApiKeyStoreProvider);
        if (threatDescriptorListResponse == null) {
            return null;
        }
        return (List) threatDescriptorListResponse.threatLists.stream().filter(new Predicate() { // from class: com.oculus.websafety.gsb.-$$Lambda$GsbHashUpdater$O_c19BUzLMPEGXAxLFfXqDsOEf4
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return GsbHashUpdater.lambda$getThreatDescriptorsFromGSB$3((ThreatDescriptor) obj);
            }
        }).collect(Collectors.toList());
    }

    public /* synthetic */ ThreatDescriptorListResponse lambda$getThreatDescriptorsFromGSB$2$GsbHashUpdater() throws IOException {
        return this.mGsbWebClient.threatListsFetch();
    }

    static /* synthetic */ boolean lambda$getThreatDescriptorsFromGSB$3(ThreatDescriptor threatDescriptor) {
        if (threatDescriptor.threatEntryType != ThreatEntryType.URL) {
            return DEBUG;
        }
        PlatformType platformType = threatDescriptor.platformType;
        if (platformType == PlatformType.ANDROID || ((platformType == PlatformType.ANY_PLATFORM && threatDescriptor.threatType == ThreatType.SOCIAL_ENGINEERING) || (threatDescriptor.platformType == PlatformType.CHROME && threatDescriptor.threatType == ThreatType.MALWARE))) {
            return true;
        }
        return DEBUG;
    }

    private ThreatListUpdatesFetchResponse sendFetchRequest(final ThreatListUpdatesFetchRequest threatListUpdatesFetchRequest) throws IOException {
        if (DEBUG) {
            Log.d(TAG, "Sending threat list update fetch request");
        }
        return (ThreatListUpdatesFetchResponse) this.mGsbWebClient.executeWithRetryAndKeyStoreRefresh(new SupplierWithIOException() { // from class: com.oculus.websafety.gsb.-$$Lambda$GsbHashUpdater$tLpeN5wUdBrZX4zYLBaSHyhnH5M
            @Override // com.oculus.websafety.gsb.SupplierWithIOException
            public final Object get() {
                return GsbHashUpdater.this.lambda$sendFetchRequest$4$GsbHashUpdater(threatListUpdatesFetchRequest);
            }
        }, this.mApiKeyStoreProvider);
    }

    public /* synthetic */ ThreatListUpdatesFetchResponse lambda$sendFetchRequest$4$GsbHashUpdater(ThreatListUpdatesFetchRequest threatListUpdatesFetchRequest) throws IOException {
        if (DEBUG) {
            Log.d(TAG, "GSB API threatListUpdateFetch called");
        }
        return this.mGsbWebClient.threatListUpdatesFetch(threatListUpdatesFetchRequest);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: getUpdateRequestForThreat, reason: merged with bridge method [inline-methods] */
    public ListUpdateRequest lambda$update$1$GsbHashUpdater(ThreatDescriptor threatDescriptor) {
        if (DEBUG) {
            Log.d(TAG, String.format("Updating for %s", threatDescriptor.toString()));
        }
        String state = this.mLocalDataSource.get().getState(threatDescriptor);
        Constraints constraints = new Constraints(MAX_UPDATE_ENTRIES, MAX_DATABASE_ENTRIES);
        ThreatType threatType = threatDescriptor.threatType;
        ThreatEntryType threatEntryType = threatDescriptor.threatEntryType;
        PlatformType platformType = threatDescriptor.platformType;
        if (state == null) {
            state = "";
        }
        return new ListUpdateRequest(threatType, threatEntryType, platformType, state, constraints);
    }

    private long getBackOffTime() {
        if (this.mUnsuccessfulAttempts < 1) {
            return 0L;
        }
        return Math.round(Math.min(Math.pow(2.0d, r6 - 1) * TimeUnit.MINUTES.toNanos(15L) * (Math.random() + 1.0d), TimeUnit.HOURS.toNanos(24L)));
    }
}
