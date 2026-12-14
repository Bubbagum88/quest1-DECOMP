package com.oculus.websafety.gsb.full_hashes;

import android.util.Log;
import com.google.common.cache.Cache;
import com.google.common.cache.CacheBuilder;
import com.oculus.websafety.gsb.api.FullHashesFindResponse;
import com.oculus.websafety.gsb.api.ThreatEntry;
import com.oculus.websafety.gsb.api.ThreatInfo;
import com.oculus.websafety.gsb.api.ThreatMatch;
import com.oculus.websafety.utils.TimeParsingUtils;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import java.util.function.LongSupplier;
import java.util.function.Predicate;
import java.util.function.Supplier;
import java.util.stream.Collectors;

/* loaded from: classes.dex */
public class FullHashStore implements IFullHashStore {
    private Object cacheTransactionsLock = new Object();
    private Supplier<FullHashRetriever> mFullHashRetrieverFunc;
    private Cache<String, FullHashStoreEntry> mHashEntriesCache;
    private LongSupplier mNanoTimeProvider;
    private static final String TAG = "FullHashStore";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);
    public static long MAX_ENTRIES = 5000;
    public static long CACHE_DURATION_IN_MINUTES = 10;
    public static long DEFAULT_TTL_IN_SECONDS = 3;

    public FullHashStore(LongSupplier longSupplier, Supplier<FullHashRetriever> supplier) {
        this.mNanoTimeProvider = longSupplier;
        CacheBuilder<Object, Object> newBuilder = CacheBuilder.newBuilder();
        newBuilder.maximumSize(MAX_ENTRIES);
        newBuilder.expireAfterWrite(CACHE_DURATION_IN_MINUTES, TimeUnit.MINUTES);
        this.mHashEntriesCache = newBuilder.build();
        this.mFullHashRetrieverFunc = supplier;
    }

    private synchronized HashSet<String> getFullHashesToCheck(List<ThreatEntry> list, Map<String, FullHashStoreEntry> map) {
        HashSet<String> hashSet;
        hashSet = new HashSet<>();
        long asLong = this.mNanoTimeProvider.getAsLong();
        logDebug(String.format("Current time %d", Long.valueOf(asLong)));
        Iterator<ThreatEntry> it = list.iterator();
        while (it.hasNext()) {
            String str = it.next().hash;
            FullHashStoreEntry ifPresent = this.mHashEntriesCache.getIfPresent(str);
            if (ifPresent == null) {
                logDebug(String.format("Cache: No info about %s", str));
                hashSet.add(str);
            } else if (ifPresent.ttl < asLong) {
                logDebug(String.format("Cache: Found expired entry %s was valid until %d now %d", str, Long.valueOf(ifPresent.ttl), Long.valueOf(asLong)));
                hashSet.add(str);
                this.mHashEntriesCache.invalidate(str);
            } else {
                logDebug(String.format("Cache: Found live entry: %s isThreat: %b ttl: %d", str, Boolean.valueOf(ifPresent.isThreat), Long.valueOf(ifPresent.ttl)));
                if (ifPresent.isThreat) {
                    map.put(str, ifPresent);
                }
            }
        }
        return hashSet;
    }

    private synchronized void updateResultsAndCache(HashSet<String> hashSet, FullHashesFindResponse fullHashesFindResponse, Map<String, FullHashStoreEntry> map) {
        long asLong = this.mNanoTimeProvider.getAsLong();
        for (ThreatMatch threatMatch : fullHashesFindResponse.matches) {
            hashSet.remove(threatMatch.threat.hash);
            FullHashStoreEntry createPositive = FullHashStoreEntry.createPositive(threatMatch.threatType, threatMatch.platformType, parseTtlToNanos(threatMatch.cacheDuration) + asLong);
            map.put(threatMatch.threat.hash, createPositive);
            this.mHashEntriesCache.put(threatMatch.threat.hash, createPositive);
            logDebug(String.format("Found positive match for %s", threatMatch.threat.hash));
        }
        long parseTtlToNanos = parseTtlToNanos(fullHashesFindResponse.negativeCacheDuration) + asLong;
        Iterator<String> it = hashSet.iterator();
        while (it.hasNext()) {
            this.mHashEntriesCache.put(it.next(), FullHashStoreEntry.createNegative(parseTtlToNanos));
        }
    }

    @Override // com.oculus.websafety.gsb.full_hashes.IFullHashStore
    public Map<String, FullHashStoreEntry> getHashEntries(List<String> list, ThreatInfo threatInfo) {
        HashMap hashMap = new HashMap();
        try {
            try {
                final HashSet<String> fullHashesToCheck = getFullHashesToCheck(threatInfo.threatEntries, hashMap);
                if (fullHashesToCheck.size() == 0) {
                    logDebug("We have all results from cache");
                    return hashMap;
                }
                FullHashesFindResponse resultsForHashes = this.mFullHashRetrieverFunc.get().getResultsForHashes(list, new ThreatInfo(threatInfo.threatTypes, threatInfo.platformTypes, threatInfo.threatEntryTypes, (List) threatInfo.threatEntries.stream().filter(new Predicate() { // from class: com.oculus.websafety.gsb.full_hashes.-$$Lambda$FullHashStore$hM0kx2QbMZ08BO7V5ThmEXp7Ljk
                    @Override // java.util.function.Predicate
                    public final boolean test(Object obj) {
                        boolean contains;
                        contains = fullHashesToCheck.contains(((ThreatEntry) obj).hash);
                        return contains;
                    }
                }).collect(Collectors.toList())));
                logDebug(String.format("Got response, # of matches: %d", Integer.valueOf(resultsForHashes.matches.size())));
                if (resultsForHashes == null) {
                    logDebug("Got null response");
                    return hashMap;
                }
                updateResultsAndCache(fullHashesToCheck, resultsForHashes, hashMap);
                return hashMap;
            } catch (Exception e) {
                Log.e(TAG, "Failed to process full hash check", e);
                return hashMap;
            }
        } catch (Throwable unused) {
            return hashMap;
        }
    }

    private static long parseTtlToNanos(String str) {
        return TimeParsingUtils.parseDurationToNanosOrDefault(str, DEFAULT_TTL_IN_SECONDS);
    }

    private void logDebug(String str) {
        if (DEBUG) {
            Log.d(TAG, str);
        }
    }
}
