package com.oculus.websafety;

import android.net.Uri;
import android.util.Log;
import com.oculus.websafety.blackhole.data.IBlackholeDataSource;
import com.oculus.websafety.gsb.ChromeSafeBrowsingThreatType;
import com.oculus.websafety.utils.HashUtils;
import com.oculus.websafety.utils.ITelemetryLogger;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.function.Function;
import java.util.function.Supplier;
import java.util.stream.Collectors;

/* loaded from: classes.dex */
public class BlackholeUriClassifier implements IUriClassifier {
    private final IBlackholeDataSource blackholeDataSource;
    private final ITelemetryLogger mTelemetryLogger;
    public static final ChromeSafeBrowsingThreatType DEFAULT_THREAT_TYPE = ChromeSafeBrowsingThreatType.SOCIAL_ENGINEERING;
    private static final String TAG = BlackholeUriClassifier.class.getSimpleName();
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    BlackholeUriClassifier(IBlackholeDataSource iBlackholeDataSource, Supplier<ITelemetryLogger> supplier) {
        this.blackholeDataSource = iBlackholeDataSource;
        this.mTelemetryLogger = supplier.get();
    }

    @Override // com.oculus.websafety.IUriClassifier
    public Map<String, int[]> getUriClassifications(String str, int[] iArr) {
        long nanoTime = System.nanoTime();
        HashMap hashMap = new HashMap();
        try {
            Uri parse = Uri.parse(str);
            List<String> domainList = getDomainList(parse.getHost().toLowerCase(Locale.ENGLISH));
            debugLog(String.format("startUriLookup: BH Looking for url %s", parse));
            for (String str2 : this.blackholeDataSource.getMarkedUriHashes((List) domainList.stream().map(new Function() { // from class: com.oculus.websafety.-$$Lambda$BlackholeUriClassifier$JhonEFurPQtbqJ11o20SHZmABoM
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    String makeMD5Hash;
                    makeMD5Hash = HashUtils.makeMD5Hash((String) obj);
                    return makeMD5Hash;
                }
            }).collect(Collectors.toList()))) {
                debugLog(String.format("startUriLookup: BH Found bad hash %s for %s", str2, parse));
                hashMap.put(str2, new int[]{DEFAULT_THREAT_TYPE.getValue()});
                this.mTelemetryLogger.logThreatEventForBlackhole(DEFAULT_THREAT_TYPE.toString());
            }
            this.mTelemetryLogger.logUriCheckEventForBlackhole(System.nanoTime() - nanoTime, null);
            return hashMap;
        } catch (Exception e) {
            this.mTelemetryLogger.logUriCheckEventForBlackhole(System.nanoTime() - nanoTime, e);
            return hashMap;
        } catch (Throwable unused) {
            this.mTelemetryLogger.logUriCheckEventForBlackhole(System.nanoTime() - nanoTime, null);
            return hashMap;
        }
    }

    private static List<String> getDomainList(String str) {
        ArrayList arrayList = new ArrayList();
        String[] split = str.split("\\.");
        if (split.length < 2) {
            return arrayList;
        }
        StringBuilder sb = new StringBuilder(split[split.length - 1]);
        for (int length = split.length - 2; length >= 0; length--) {
            sb.insert(0, '.').insert(0, split[length]);
            arrayList.add(sb.toString());
        }
        return arrayList;
    }

    private static void debugLog(String str) {
        if (DEBUG) {
            Log.d(TAG, str);
        }
    }
}
