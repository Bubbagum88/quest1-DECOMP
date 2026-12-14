package com.oculus.websafety;

import android.content.Context;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.websafety.blackhole.data.BlackholeGraphDataSource;
import com.oculus.websafety.blackhole.data.BlackholePreCalculatedDataSource;
import com.oculus.websafety.blackhole.data.HashInfoDatabase;
import com.oculus.websafety.gsb.data.ILocalDataSource;
import com.oculus.websafety.gsb.data.LocalDataSourceProvider;
import com.oculus.websafety.gsb.full_hashes.FullHashStoreProvider;
import com.oculus.websafety.gsb.full_hashes.IFullHashStore;
import com.oculus.websafety.utils.ConsumerWithException;
import com.oculus.websafety.utils.IGateKeeperProvider;
import com.oculus.websafety.utils.ITelemetryLogger;
import java.util.ArrayList;
import java.util.List;
import java.util.Map;
import java.util.function.Function;
import java.util.function.Supplier;
import java.util.stream.Collectors;

/* loaded from: classes.dex */
public class VerifyUriImpl {
    public static final String SAFE_BROWSING_RESULT_EMPTY_META = "{}";
    List<IUriClassifier> classifiers = new ArrayList();
    private IGateKeeperProvider mGateKeeper;
    private ITelemetryLogger mTelemetryLogger;
    private static final String TAG = "VerifyUriImpl";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    public VerifyUriImpl(Supplier<ITelemetryLogger> supplier, Supplier<IGateKeeperProvider> supplier2, final Supplier<Context> supplier3) {
        this.mTelemetryLogger = supplier.get();
        this.mGateKeeper = supplier2.get();
        if (this.mGateKeeper.isBHOfflineEnabled()) {
            if (DEBUG) {
                Log.d(TAG, "Blackhole offline classifier has been enabled.");
            }
            this.classifiers.add(new BlackholeUriClassifier(new BlackholePreCalculatedDataSource(), supplier));
        } else if (DEBUG) {
            Log.d(TAG, "Blackhole offline classifier disabled");
        }
        if (this.mGateKeeper.isBHOnlineEnabled()) {
            if (DEBUG) {
                Log.d(TAG, "Blackhole online classifier has been enabled.");
            }
            this.classifiers.add(new BlackholeUriClassifier(new BlackholeGraphDataSource(HashInfoDatabase.getDatabase(supplier3.get())), supplier));
        } else if (DEBUG) {
            Log.d(TAG, "Blackhole online classifier disabled");
        }
        if (this.mGateKeeper.isGoogleSafeBrowsingEnabled()) {
            if (DEBUG) {
                Log.d(TAG, "GSB has been enabled.");
            }
            this.classifiers.add(new GoogleSafeBrowsingClassifier(new Supplier() { // from class: com.oculus.websafety.-$$Lambda$VerifyUriImpl$qLzcI9fHN3j2mOTkxlAMcbAgypk
                @Override // java.util.function.Supplier
                public final Object get() {
                    ILocalDataSource localDataSourceProvider;
                    localDataSourceProvider = LocalDataSourceProvider.getInstance((Context) supplier3.get());
                    return localDataSourceProvider;
                }
            }, new Supplier() { // from class: com.oculus.websafety.-$$Lambda$VerifyUriImpl$clTRidVZE2b2Mi-C4mt1O2Su-f0
                @Override // java.util.function.Supplier
                public final Object get() {
                    IFullHashStore fullHashStore;
                    fullHashStore = FullHashStoreProvider.getFullHashStore();
                    return fullHashStore;
                }
            }, supplier));
        } else if (DEBUG) {
            Log.d(TAG, "GSB classifier disabled");
        }
    }

    public VerifyUriImpl(List<IUriClassifier> list) {
        this.classifiers.addAll(list);
    }

    public void verifyUri(final String str, final int[] iArr, ConsumerWithException<String, RemoteException> consumerWithException) {
        try {
            if (DEBUG) {
                Log.d(TAG, "Service calling callback from future");
            }
            for (Map map : (List) this.classifiers.parallelStream().map(new Function() { // from class: com.oculus.websafety.-$$Lambda$VerifyUriImpl$By_Y4exsuJmH61OG9xA6aLx9Vho
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    Map uriClassifications;
                    uriClassifications = ((IUriClassifier) obj).getUriClassifications(str, iArr);
                    return uriClassifications;
                }
            }).collect(Collectors.toList())) {
                if (map != null && map.size() > 0) {
                    Map.Entry entry = (Map.Entry) map.entrySet().stream().findFirst().get();
                    if (DEBUG) {
                        Log.d(TAG, String.format("Returning value for key:`%s` value:`%d`", entry.getKey(), Integer.valueOf(((int[]) entry.getValue())[0])));
                    }
                    consumerWithException.accept(buildMetadataFromCode(((int[]) entry.getValue())[0]));
                    if (DEBUG) {
                        Log.d(TAG, String.format("Returning value for key:`%s` value:`%d` - done", entry.getKey(), Integer.valueOf(((int[]) entry.getValue())[0])));
                        return;
                    }
                    return;
                }
            }
            if (DEBUG) {
                Log.d(TAG, "Service calling callback from future -- done");
            }
        } catch (Exception e) {
            this.mTelemetryLogger.logFailedEvent(e);
            if (DEBUG) {
                Log.e(TAG, "Failed to pass WebSafetyResult in callback", e);
            }
        }
        try {
            consumerWithException.accept(SAFE_BROWSING_RESULT_EMPTY_META);
        } catch (RemoteException e2) {
            this.mTelemetryLogger.logFailedEvent(e2);
            if (DEBUG) {
                Log.e(TAG, "Failed to pass WebSafetyResult in callback", e2);
            }
        }
    }

    private static String buildMetadataFromCode(int i) {
        return "{\"matches\":[{\"threat_type\":\"" + i + "\"}]}";
    }
}
