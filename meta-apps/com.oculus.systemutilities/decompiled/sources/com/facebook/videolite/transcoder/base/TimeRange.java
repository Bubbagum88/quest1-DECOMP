package com.facebook.videolite.transcoder.base;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Arrays;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class TimeRange {
    private TimeUnit mTimeUnit;
    private long mStartTime = -1;
    private long mEndTime = -1;

    public TimeRange(long j, long j2, TimeUnit timeUnit) {
        String str = "startTime: -1 endTime: -1";
        this.mTimeUnit = timeUnit;
    }

    public final long getStartTime(TimeUnit timeUnit) {
        return timeUnit.convert(this.mStartTime, this.mTimeUnit);
    }

    public final long getEndTime(TimeUnit timeUnit) {
        return timeUnit.convert(this.mEndTime, this.mTimeUnit);
    }

    public final boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            TimeRange timeRange = (TimeRange) obj;
            if (getStartTime(TimeUnit.NANOSECONDS) == timeRange.getStartTime(TimeUnit.NANOSECONDS) && getEndTime(TimeUnit.NANOSECONDS) == timeRange.getEndTime(TimeUnit.NANOSECONDS)) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{Long.valueOf(this.mStartTime), Long.valueOf(this.mEndTime), this.mTimeUnit});
    }

    public final JSONObject toJson() throws JSONException {
        String str;
        JSONObject jSONObject = new JSONObject();
        jSONObject.put("mStartTime", this.mStartTime);
        jSONObject.put("mEndTime", this.mEndTime);
        switch (AnonymousClass1.$SwitchMap$java$util$concurrent$TimeUnit[this.mTimeUnit.ordinal()]) {
            case 1:
                str = "DAYS";
                break;
            case 2:
                str = "HOURS";
                break;
            case 3:
                str = "MINUTES";
                break;
            case 4:
                str = "SECONDS";
                break;
            case 5:
                str = "NANOSECONDS";
                break;
            case 6:
                str = "MICROSECONDS";
                break;
            case 7:
                str = "MILLISECONDS";
                break;
            default:
                str = "";
                break;
        }
        jSONObject.put("mTimeUnit", str);
        return jSONObject;
    }

    /* renamed from: com.facebook.videolite.transcoder.base.TimeRange$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$java$util$concurrent$TimeUnit = new int[TimeUnit.values().length];

        static {
            try {
                $SwitchMap$java$util$concurrent$TimeUnit[TimeUnit.DAYS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$java$util$concurrent$TimeUnit[TimeUnit.HOURS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$java$util$concurrent$TimeUnit[TimeUnit.MINUTES.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$java$util$concurrent$TimeUnit[TimeUnit.SECONDS.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$java$util$concurrent$TimeUnit[TimeUnit.NANOSECONDS.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$java$util$concurrent$TimeUnit[TimeUnit.MICROSECONDS.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$java$util$concurrent$TimeUnit[TimeUnit.MILLISECONDS.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
        }
    }

    public final String toString() {
        try {
            return toJson().toString();
        } catch (JSONException unused) {
            return "";
        }
    }
}
