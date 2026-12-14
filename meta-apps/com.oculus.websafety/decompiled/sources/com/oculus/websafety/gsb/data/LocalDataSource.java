package com.oculus.websafety.gsb.data;

import android.util.Log;
import com.oculus.websafety.gsb.ChromeSafeBrowsingThreatType;
import com.oculus.websafety.gsb.api.ListUpdateResponse;
import com.oculus.websafety.gsb.api.ResponseType;
import com.oculus.websafety.gsb.api.ThreatEntrySet;
import com.oculus.websafety.gsb.api.ThreatListUpdatesFetchResponse;
import com.oculus.websafety.gsb.data.LocalDataSourceMatch;
import com.oculus.websafety.utils.HashUtils;
import com.oculus.websafety.utils.HexString;
import com.oculus.websafety.utils.TimeParsingUtils;
import java.io.IOException;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.atomic.AtomicReference;
import java.util.function.BiConsumer;
import java.util.function.LongSupplier;

/* loaded from: classes.dex */
public class LocalDataSource implements ILocalDataSource {
    private static final long DEFAULT_TTL_IN_SECONDS = 1800;
    private LongSupplier mNanoTimeSupplier;
    private ThreatPartialHashesRepository mRepository;
    private AtomicReference<LocalDataSourceThreats> mThreatsForUpdateAndLookup;
    private static final String TAG = "LocalDataSource";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    public LocalDataSource(ThreatPartialHashesRepository threatPartialHashesRepository, LongSupplier longSupplier) {
        this.mRepository = threatPartialHashesRepository;
        this.mNanoTimeSupplier = longSupplier == null ? new LongSupplier() { // from class: com.oculus.websafety.gsb.data.-$$Lambda$LocalDataSource$V4vnO4jG0w5o_VOj4eqxMzCgde0
            @Override // java.util.function.LongSupplier
            public final long getAsLong() {
                long nanoTime;
                nanoTime = System.nanoTime();
                return nanoTime;
            }
        } : longSupplier;
        this.mThreatsForUpdateAndLookup = new AtomicReference<>();
        loadDb();
        threatPartialHashesRepository.resetUpdateTime(this.mNanoTimeSupplier.getAsLong());
    }

    public LocalDataSource(ThreatPartialHashesRepository threatPartialHashesRepository) {
        this(threatPartialHashesRepository, null);
    }

    @Override // com.oculus.websafety.gsb.data.ILocalDataSource
    public Set<ThreatDescriptor> getThreatDescriptors() {
        return this.mThreatsForUpdateAndLookup.get().getThreatsStateForUpdate().keySet();
    }

    @Override // com.oculus.websafety.gsb.data.ILocalDataSource
    public String getState(ThreatDescriptor threatDescriptor) {
        return this.mThreatsForUpdateAndLookup.get().getThreatsStateForUpdate().get(threatDescriptor);
    }

    @Override // com.oculus.websafety.gsb.data.ILocalDataSource
    public synchronized void update(ThreatListUpdatesFetchResponse threatListUpdatesFetchResponse) throws UnsupportedOperationException, IOException {
        if (DEBUG) {
            Log.d(TAG, "Local DB update started");
        }
        Map<ThreatDescriptor, PartialHashes> updateThreatsForUpdate = updateThreatsForUpdate(loadDb(), threatListUpdatesFetchResponse.listUpdateResponses);
        Map<ThreatDescriptor, LookupHashes> updateThreatsForLookup = updateThreatsForLookup(updateThreatsForUpdate);
        saveDb(updateThreatsForUpdate, TimeParsingUtils.parseDurationToNanosOrDefault(threatListUpdatesFetchResponse.minimumWaitDuration, DEFAULT_TTL_IN_SECONDS) + this.mNanoTimeSupplier.getAsLong());
        HashMap hashMap = new HashMap();
        for (Map.Entry<ThreatDescriptor, PartialHashes> entry : updateThreatsForUpdate.entrySet()) {
            hashMap.put(entry.getKey(), entry.getValue().State);
        }
        this.mThreatsForUpdateAndLookup.set(new LocalDataSourceThreats(hashMap, updateThreatsForLookup));
    }

    @Override // com.oculus.websafety.gsb.data.ILocalDataSource
    public LocalDataSourceMatch lookup(String str, final Set<Integer> set) {
        LocalDataSourceThreats localDataSourceThreats = this.mThreatsForUpdateAndLookup.get();
        final Map<ThreatDescriptor, String> threatsStateForUpdate = localDataSourceThreats.getThreatsStateForUpdate();
        Map<ThreatDescriptor, LookupHashes> threatsForLookup = localDataSourceThreats.getThreatsForLookup();
        final byte[] makeSHA256HashAsBytes = HashUtils.makeSHA256HashAsBytes(str);
        String encodeToBase64 = HashUtils.encodeToBase64(makeSHA256HashAsBytes);
        final LocalDataSourceMatch.Builder builder = new LocalDataSourceMatch.Builder();
        builder.setFullHash(encodeToBase64);
        threatsForLookup.forEach(new BiConsumer() { // from class: com.oculus.websafety.gsb.data.-$$Lambda$LocalDataSource$nPp7GHM2H9HEUYxMZekeZdnOp5o
            @Override // java.util.function.BiConsumer
            public final void accept(Object obj, Object obj2) {
                LocalDataSource.lambda$lookup$1(set, makeSHA256HashAsBytes, builder, threatsStateForUpdate, (ThreatDescriptor) obj, (LookupHashes) obj2);
            }
        });
        return builder.build();
    }

    static /* synthetic */ void lambda$lookup$1(Set set, byte[] bArr, LocalDataSourceMatch.Builder builder, Map map, ThreatDescriptor threatDescriptor, LookupHashes lookupHashes) {
        String Lookup;
        if (!set.contains(Integer.valueOf(ChromeSafeBrowsingThreatType.fromThreatType(threatDescriptor.threatType).getValue())) || (Lookup = lookupHashes.Lookup(bArr)) == null) {
            return;
        }
        builder.setHashPrefix(Lookup);
        builder.addThreatDescriptor(threatDescriptor);
        builder.addState((String) map.get(threatDescriptor));
        if (DEBUG) {
            Log.d(TAG, String.format("Lookup found match for %s hash prefix and %s threat", Lookup, threatDescriptor));
        }
    }

    @Override // com.oculus.websafety.gsb.data.ILocalDataSource
    public boolean isUpdateRequired() {
        return this.mRepository.isUpdateRequired(this.mNanoTimeSupplier.getAsLong());
    }

    @Override // com.oculus.websafety.gsb.data.ILocalDataSource
    public void delayNextUpdateBy(long j) {
        this.mRepository.resetUpdateTime(this.mNanoTimeSupplier.getAsLong() + j);
    }

    private Map<ThreatDescriptor, PartialHashes> updateThreatsForUpdate(Map<ThreatDescriptor, PartialHashes> map, List<ListUpdateResponse> list) throws UnsupportedOperationException, RuntimeException, IOException {
        PartialHashes partialHashes;
        HashMap hashMap = new HashMap(map);
        for (ListUpdateResponse listUpdateResponse : list) {
            ThreatDescriptor threatDescriptor = new ThreatDescriptor(listUpdateResponse.threatType, listUpdateResponse.threatEntryType, listUpdateResponse.platformType);
            PartialHashes partialHashes2 = (PartialHashes) hashMap.get(threatDescriptor);
            if (DEBUG) {
                Log.d(TAG, String.format("Update for %s will change %s partial hashes", threatDescriptor, partialHashes2));
            }
            int i = AnonymousClass1.$SwitchMap$com$oculus$websafety$gsb$api$ResponseType[listUpdateResponse.responseType.ordinal()];
            if (i == 1) {
                partialHashes = new PartialHashes();
            } else {
                if (i != 2) {
                    throw new RuntimeException(String.format("Unsupported type of ThreatListUpdatesFetch response: %s", listUpdateResponse.responseType.name()));
                }
                if (partialHashes2 == null) {
                    throw new RuntimeException("Partial hashes are not found for PARTIAL_UPDATE response");
                }
                partialHashes = new PartialHashes(partialHashes2);
            }
            List<ThreatEntrySet> list2 = listUpdateResponse.removals;
            if (list2 != null) {
                partialHashes.Remove(list2);
            }
            List<ThreatEntrySet> list3 = listUpdateResponse.additions;
            if (list3 != null) {
                partialHashes.Add(list3);
            }
            String encode = HexString.encode(HashUtils.decodeFromBase64(listUpdateResponse.checksum.sha256));
            if (!encode.equals(partialHashes.Sha256)) {
                if (DEBUG) {
                    Log.d(TAG, String.format("Mismatch of SHA256: expected '%s' but actual is '%s'", encode, partialHashes.Sha256));
                }
                throw new RuntimeException("Mismatch of SHA256");
            }
            partialHashes.State = listUpdateResponse.newClientState;
            hashMap.put(threatDescriptor, partialHashes);
        }
        return hashMap;
    }

    /* renamed from: com.oculus.websafety.gsb.data.LocalDataSource$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$websafety$gsb$api$ResponseType = new int[ResponseType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$websafety$gsb$api$ResponseType[ResponseType.FULL_UPDATE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$websafety$gsb$api$ResponseType[ResponseType.PARTIAL_UPDATE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    private Map<ThreatDescriptor, LookupHashes> updateThreatsForLookup(Map<ThreatDescriptor, PartialHashes> map) {
        final HashMap hashMap = new HashMap();
        map.forEach(new BiConsumer() { // from class: com.oculus.websafety.gsb.data.-$$Lambda$LocalDataSource$lCzRLto9cv--NHLhLh7a6vucFbE
            @Override // java.util.function.BiConsumer
            public final void accept(Object obj, Object obj2) {
                hashMap.put((ThreatDescriptor) obj, new LookupHashes((PartialHashes) obj2));
            }
        });
        return hashMap;
    }

    private Map<ThreatDescriptor, PartialHashes> loadDb() {
        if (DEBUG) {
            Log.d(TAG, "Attempt to populate data source from local database...");
        }
        Map<ThreatDescriptor, PartialHashes> load = this.mRepository.load();
        Map<ThreatDescriptor, LookupHashes> updateThreatsForLookup = updateThreatsForLookup(load);
        HashMap hashMap = new HashMap();
        for (Map.Entry<ThreatDescriptor, PartialHashes> entry : load.entrySet()) {
            hashMap.put(entry.getKey(), entry.getValue().State);
        }
        this.mThreatsForUpdateAndLookup.set(new LocalDataSourceThreats(hashMap, updateThreatsForLookup));
        if (DEBUG) {
            Log.d(TAG, "Successfully populated data source from local database");
        }
        return load;
    }

    private void saveDb(Map<ThreatDescriptor, PartialHashes> map, long j) {
        if (DEBUG) {
            Log.d(TAG, "Attempt to save data source to local database...");
        }
        this.mRepository.save(map, j);
        if (DEBUG) {
            Log.d(TAG, "Successfully saved data source to local database");
        }
    }
}
