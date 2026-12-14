package com.facebook.errorreporting.lacrima.sender;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C0Ki;
import android.content.Context;
import com.facebook.errorreporting.lacrima.common.SimpleStorage;
import java.io.File;
import java.util.Map;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class ReportSenderThrottle {
    public static final String LAST_SENT_TIME = "lastSentTime";
    public static final int MAX_REPORTS_IN_WINDOW = 5;
    public static final String REPORT_SENT_COUNTER = "reportSentCounter";
    public static final String TAG = "lacrima";
    public static final int THROTTLE_WINDOW_IN_MINS = 30;
    public OnThrottleCallback mOnThrottleCallback;
    public SimpleStorage mSimpleStorage;
    public final Map mValueMap = AnonymousClass001.A11();
    public int mMaxReportsInWindow = 5;
    public int mThrottleWindowInMins = 30;
    public int mMaxSoftReportsInWindow = 5;
    public int mThrottleSoftReportsWindowInMins = 30;
    public int mMaxAnrInWindow = 5;
    public int mThrottleAnrWindowInMins = 30;

    public interface OnThrottleCallback {
        void onThrottle(File file);
    }

    public long getValue(String str, File file) {
        Number number;
        SimpleStorage simpleStorage = this.mSimpleStorage;
        if (simpleStorage != null) {
            number = Long.valueOf(simpleStorage.getValue(getPrefKey(str, file), "0"));
        } else {
            number = (Number) this.mValueMap.get(getPrefKey(str, file));
            if (number == null) {
                return 0L;
            }
        }
        return number.longValue();
    }

    public void setMaxAnrsInWindow(int i) {
        this.mMaxAnrInWindow = i;
    }

    public void setMaxReportsInWindow(int i) {
        this.mMaxReportsInWindow = i;
    }

    public void setMaxSoftReportsInWindow(int i) {
        this.mMaxSoftReportsInWindow = i;
    }

    public void setOnThrottleCallback(OnThrottleCallback onThrottleCallback) {
        this.mOnThrottleCallback = onThrottleCallback;
    }

    public void setStorage(SimpleStorage simpleStorage) {
        this.mSimpleStorage = simpleStorage;
    }

    public void setThrottleAnrsWindowInMins(int i) {
        this.mThrottleAnrWindowInMins = i;
    }

    public void setThrottleSoftReportsWindowInMins(int i) {
        this.mThrottleSoftReportsWindowInMins = i;
    }

    public void setThrottleWindowInMins(int i) {
        this.mThrottleWindowInMins = i;
    }

    public void setValue(String str, File file, long j) {
        SimpleStorage simpleStorage = this.mSimpleStorage;
        if (simpleStorage != null) {
            simpleStorage.setValue(getPrefKey(str, file), String.valueOf(j));
        }
        AnonymousClass002.A1L(getPrefKey(str, file), this.mValueMap, j);
    }

    private int getMaxReportsInWindow(File file) {
        String name = file.getName();
        return name.contains("_anr") ? this.mMaxAnrInWindow : name.contains("_soft_error") ? this.mMaxSoftReportsInWindow : this.mMaxReportsInWindow;
    }

    private int getThrottleWindowInMins(File file) {
        String name = file.getName();
        return name.contains("_anr") ? this.mThrottleAnrWindowInMins : name.contains("_soft_error") ? this.mThrottleSoftReportsWindowInMins : this.mThrottleWindowInMins;
    }

    public boolean canSendReport(Context context, File file) {
        long currentTimeMillis = System.currentTimeMillis();
        int maxReportsInWindow = getMaxReportsInWindow(file);
        if (maxReportsInWindow == 0) {
            return false;
        }
        long value = getValue(REPORT_SENT_COUNTER, file);
        long value2 = getValue(LAST_SENT_TIME, file);
        if (value2 != 0) {
            if (value < maxReportsInWindow) {
                setValue(REPORT_SENT_COUNTER, file, value + 1);
                return true;
            }
            if (TimeUnit.MILLISECONDS.toMinutes(Math.abs(System.currentTimeMillis() - value2)) < getThrottleWindowInMins(file)) {
                C0Ki.A02("lacrima", "Throttling report sending as it has exceeded report count in window");
                return false;
            }
        }
        setValue(REPORT_SENT_COUNTER, file, 1L);
        setValue(LAST_SENT_TIME, file, currentTimeMillis);
        return true;
    }

    public long getCurrentTime() {
        return System.currentTimeMillis();
    }

    public OnThrottleCallback getOnThrottleCallback() {
        return this.mOnThrottleCallback;
    }

    public String getPrefKey(String str, File file) {
        String str2;
        StringBuilder A0z;
        String name = file.getName();
        if (name.contains("_anr")) {
            A0z = AnonymousClass001.A0z();
            str2 = "anr_";
        } else {
            str2 = "soft_error";
            if (!name.contains("soft_error")) {
                return str;
            }
            A0z = AnonymousClass001.A0z();
        }
        A0z.append(str2);
        return AnonymousClass000.A0k(str, A0z);
    }
}
