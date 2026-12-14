package oculus.internal;

import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import com.oculus.os.VrAccountManager;
import java.nio.file.Files;
import java.nio.file.Paths;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.function.Consumer;
import java.util.function.Predicate;
import java.util.stream.Stream;
import oculus.internal.log.Utils;

/* loaded from: classes.dex */
final class SuspendStatsCallbackCommon {
    public static final int MAX_SLEEP_COUNTS = 3;
    public static final int SUSPEND_RESUME_EVENT_ID = 110001;
    private int[] mSleepCounts = new int[3];
    private static final String TAG = "SuspendStatsCallbackCommon";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);
    private static Map<String, Integer> mIndexMap = new HashMap();

    public SuspendStatsCallbackCommon() {
        initIndexMap();
    }

    private void initIndexMap() {
        mIndexMap.clear();
        mIndexMap.put("aosd", 0);
        mIndexMap.put("vlow", 0);
        mIndexMap.put("cxsd", 1);
        mIndexMap.put("vmin", 1);
        mIndexMap.put("ddr", 2);
        mIndexMap = Collections.unmodifiableMap(mIndexMap);
    }

    public String getResumeReason() {
        try {
            List<String> readAllLines = Files.readAllLines(Paths.get("/sys/kernel/wakeup_reasons/last_resume_reason", new String[0]));
            return readAllLines.size() > 0 ? readAllLines.get(0) : "";
        } catch (Exception e) {
            Log.e(TAG, "Unable to read resume reason:", e);
            return "";
        }
    }

    public Pair<Integer, Integer> getSuspendTime() {
        String str;
        int i;
        String[] split;
        int i2 = 0;
        try {
            str = Files.readAllLines(Paths.get("/sys/kernel/wakeup_reasons/last_suspend_time", new String[0])).get(0);
        } catch (Exception e) {
            Log.e(TAG, "Unable to read suspend time", e);
            str = "";
        }
        if (TextUtils.isEmpty(str)) {
            i = 0;
        } else {
            try {
                split = str.split(Utils.DEFAULT_HEXSTR_SEPARATOR);
                i = (int) (Float.parseFloat(split[0]) * 1000.0d);
            } catch (Exception e2) {
                e = e2;
                i = 0;
            }
            try {
                i2 = (int) (Float.parseFloat(split[1]) * 1000.0d);
            } catch (Exception e3) {
                e = e3;
                Log.e(TAG, "Unable to read parse suspend time:", e);
                return Pair.create(Integer.valueOf(i), Integer.valueOf(i2));
            }
        }
        return Pair.create(Integer.valueOf(i), Integer.valueOf(i2));
    }

    public void processSleepStats(final int[] iArr) {
        final AtomicInteger atomicInteger = new AtomicInteger(-1);
        try {
            Stream<String> lines = Files.lines(Paths.get("/sys/power/system_sleep/stats", new String[0]));
            try {
                lines.filter(new Predicate() { // from class: oculus.internal.-$$Lambda$SuspendStatsCallbackCommon$h_u6LrlfmAw6XSKNAn71CmTbBmI
                    @Override // java.util.function.Predicate
                    public final boolean test(Object obj) {
                        return SuspendStatsCallbackCommon.lambda$processSleepStats$0((String) obj);
                    }
                }).forEach(new Consumer() { // from class: oculus.internal.-$$Lambda$SuspendStatsCallbackCommon$Ui6LRN3lM8899vlDwz19NmODT8A
                    @Override // java.util.function.Consumer
                    public final void accept(Object obj) {
                        SuspendStatsCallbackCommon.this.lambda$processSleepStats$1$SuspendStatsCallbackCommon(atomicInteger, iArr, (String) obj);
                    }
                });
                lines.close();
            } finally {
            }
        } catch (Exception e) {
            Log.e(TAG, "Unable to process sleep stats:", e);
        }
    }

    static /* synthetic */ boolean lambda$processSleepStats$0(String str) {
        return str.contains("count") || str.contains("RPM Mode");
    }

    public /* synthetic */ void lambda$processSleepStats$1$SuspendStatsCallbackCommon(AtomicInteger atomicInteger, int[] iArr, String str) {
        String[] split = str.split(VrAccountManager.TOKEN_TYPE_COMPONENT_SEPARATOR, 2);
        if (split == null || split.length < 2) {
            return;
        }
        String trim = split[0].trim();
        String trim2 = split[1].trim();
        if (trim.equalsIgnoreCase("RPM Mode")) {
            atomicInteger.set(mIndexMap.containsKey(trim2) ? mIndexMap.get(trim2).intValue() : -1);
            return;
        }
        int i = atomicInteger.get();
        if (i >= 0) {
            int parseInt = Integer.parseInt(trim2);
            int[] iArr2 = this.mSleepCounts;
            iArr[i] = parseInt - iArr2[i];
            iArr2[i] = parseInt;
        }
    }
}
