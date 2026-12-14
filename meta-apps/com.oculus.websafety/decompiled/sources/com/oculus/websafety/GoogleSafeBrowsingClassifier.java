package com.oculus.websafety;

import android.util.Log;
import com.oculus.websafety.gsb.ChromeSafeBrowsingThreatType;
import com.oculus.websafety.gsb.api.ThreatEntry;
import com.oculus.websafety.gsb.api.ThreatInfo;
import com.oculus.websafety.gsb.data.ILocalDataSource;
import com.oculus.websafety.gsb.data.LocalDataSourceMatch;
import com.oculus.websafety.gsb.data.ThreatDescriptor;
import com.oculus.websafety.gsb.full_hashes.FullHashStoreEntry;
import com.oculus.websafety.gsb.full_hashes.IFullHashStore;
import com.oculus.websafety.utils.ITelemetryLogger;
import com.oculus.websafety.utils.URLUtils;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.function.Function;
import java.util.function.Supplier;
import java.util.stream.Collectors;

/* loaded from: classes.dex */
public class GoogleSafeBrowsingClassifier implements IUriClassifier {
    private final Supplier<IFullHashStore> mFullHashStore;
    private final Supplier<ILocalDataSource> mLocalDataSource;
    private final ITelemetryLogger mTelemetryLogger;
    private static final String TAG = "GoogleSafeBrowsingClassifier";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    GoogleSafeBrowsingClassifier(Supplier<ILocalDataSource> supplier, Supplier<IFullHashStore> supplier2, Supplier<ITelemetryLogger> supplier3) {
        this.mLocalDataSource = supplier;
        this.mFullHashStore = supplier2;
        this.mTelemetryLogger = supplier3.get();
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.oculus.websafety.IUriClassifier
    public Map<String, int[]> getUriClassifications(String str, int[] iArr) {
        Iterator<String> it;
        long nanoTime = System.nanoTime();
        debugLog(String.format("Got URI: %s", str));
        try {
            List<String> generateExpressions = URLUtils.generateExpressions(str);
            debugLog(String.format("Got number of variations: %d", Integer.valueOf(generateExpressions.size())));
            HashSet hashSet = new HashSet();
            HashSet hashSet2 = new HashSet();
            HashSet hashSet3 = new HashSet();
            HashSet hashSet4 = new HashSet();
            ArrayList arrayList = new ArrayList();
            Map hashMap = new HashMap();
            Set<Integer> set = (Set) Arrays.stream(iArr).boxed().collect(Collectors.toSet());
            try {
                ILocalDataSource iLocalDataSource = this.mLocalDataSource.get();
                Iterator<String> it2 = generateExpressions.iterator();
                while (it2.hasNext()) {
                    String next = it2.next();
                    LocalDataSourceMatch lookup = iLocalDataSource.lookup(next, set);
                    if (lookup.ThreatDescriptors.size() != 0) {
                        it = it2;
                        debugLog(String.format("Got a potential match for malicious URI: %s", next));
                        arrayList.add(new ThreatEntry(lookup.FullHash));
                        for (ThreatDescriptor threatDescriptor : lookup.ThreatDescriptors) {
                            hashSet2.add(threatDescriptor.threatType);
                            hashSet3.add(threatDescriptor.platformType);
                            hashSet4.add(threatDescriptor.threatEntryType);
                        }
                        hashSet.addAll(lookup.States);
                    } else {
                        it = it2;
                    }
                    it2 = it;
                }
                if (arrayList.size() == 0) {
                    debugLog(String.format("No ThreatEntries, no need to query full hash for: %s", str));
                    this.mTelemetryLogger.logUriCheckEventForGSB(System.nanoTime() - nanoTime, null);
                    return hashMap;
                }
                debugLog(String.format("ThreatEntries found %d threats", Integer.valueOf(arrayList.size())));
                Map<String, FullHashStoreEntry> hashEntries = this.mFullHashStore.get().getHashEntries(new ArrayList(hashSet), new ThreatInfo(new ArrayList(hashSet2), new ArrayList(hashSet3), new ArrayList(hashSet4), arrayList));
                if (hashEntries.size() == 0) {
                    debugLog("Full hash check found no threats");
                    this.mTelemetryLogger.logUriCheckEventForGSB(System.nanoTime() - nanoTime, null);
                    return hashMap;
                }
                debugLog(String.format("Full hash check found %d results", Integer.valueOf(arrayList.size())));
                Map map = (Map) hashEntries.entrySet().stream().collect(Collectors.toMap(new Function() { // from class: com.oculus.websafety.-$$Lambda$CSz_ibwXhtkKNl72Q8tR5oBgkWk
                    @Override // java.util.function.Function
                    public final Object apply(Object obj) {
                        return (String) ((Map.Entry) obj).getKey();
                    }
                }, new Function() { // from class: com.oculus.websafety.-$$Lambda$GoogleSafeBrowsingClassifier$RiRGzoMUbT9KAZR8-6VdJdioKHM
                    @Override // java.util.function.Function
                    public final Object apply(Object obj) {
                        return GoogleSafeBrowsingClassifier.lambda$getUriClassifications$0((Map.Entry) obj);
                    }
                }));
                try {
                    Iterator<Map.Entry<String, FullHashStoreEntry>> it3 = hashEntries.entrySet().iterator();
                    while (it3.hasNext()) {
                        this.mTelemetryLogger.logThreatEventForGSB(ChromeSafeBrowsingThreatType.fromThreatType(it3.next().getValue().threatType).toString());
                    }
                    this.mTelemetryLogger.logUriCheckEventForGSB(System.nanoTime() - nanoTime, null);
                    return map;
                } catch (Exception e) {
                    e = e;
                    hashMap = map;
                    this.mTelemetryLogger.logUriCheckEventForGSB(System.nanoTime() - nanoTime, e);
                    return hashMap;
                } catch (Throwable unused) {
                    hashMap = map;
                    this.mTelemetryLogger.logUriCheckEventForGSB(System.nanoTime() - nanoTime, null);
                    return hashMap;
                }
            } catch (Exception e2) {
                e = e2;
            } catch (Throwable unused2) {
            }
        } catch (Exception e3) {
            Log.e(TAG, "Failed to generate experssions for GSB classifier", e3);
            this.mTelemetryLogger.logFailedEvent(e3);
            return new HashMap();
        }
    }

    static /* synthetic */ int[] lambda$getUriClassifications$0(Map.Entry entry) {
        return new int[]{ChromeSafeBrowsingThreatType.fromThreatType(((FullHashStoreEntry) entry.getValue()).threatType).getValue()};
    }

    private static void debugLog(String str) {
        if (DEBUG) {
            Log.d(TAG, str);
        }
    }
}
