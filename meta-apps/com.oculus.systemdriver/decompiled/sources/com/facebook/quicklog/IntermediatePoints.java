package com.facebook.quicklog;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.quicklog.utils.IntToObjectMap;
import java.util.Arrays;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class IntermediatePoints {
    private static final int INITIAL_SIZE = 5;
    private int mHashOfStrings;
    private int mIndex;
    private long[] mTimestamps = new long[5];
    private String[] mNames = new String[5];
    private PointData[] mData = new PointData[5];
    private int[] mLevels = new int[5];
    private IntToObjectMap<?>[] mStopMetadata = new IntToObjectMap[5];

    public interface Visitor {
        void visit(long j, long j2, @EventLevel int i, String str, @Nullable PointData pointData, @Nullable IntToObjectMap<?> intToObjectMap);
    }

    public void clear() {
        this.mIndex = 0;
        this.mHashOfStrings = 0;
        Arrays.fill(this.mNames, (Object) null);
        Arrays.fill(this.mData, (Object) null);
        Arrays.fill(this.mStopMetadata, (Object) null);
    }

    public int size() {
        return this.mIndex;
    }

    public void add(long monoTimestamp, TimeUnit timeUnit, @EventLevel int level, String name, @Nullable PointData data, @Nullable IntToObjectMap<?> stopMetadata) {
        int index = this.mIndex;
        this.mIndex = index + 1;
        if (index == this.mTimestamps.length) {
            grow((index >> 1) + index);
        }
        if (data != null) {
            data.ensureLocked();
        }
        this.mTimestamps[index] = timeUnit.toNanos(monoTimestamp);
        this.mNames[index] = name;
        this.mData[index] = data;
        this.mLevels[index] = level;
        this.mStopMetadata[index] = stopMetadata;
    }

    public void acceptForAll(Visitor visitor) {
        for (int i = 0; i < this.mIndex; i++) {
            visitor.visit(TimeUnit.NANOSECONDS.toMillis(this.mTimestamps[i]), this.mTimestamps[i], this.mLevels[i], this.mNames[i], this.mData[i], this.mStopMetadata[i]);
        }
    }

    public int findPointIndex(String pointName) {
        for (int i = 0; i < this.mIndex; i++) {
            String name = this.mNames[i];
            if (pointName.equals(name)) {
                return i;
            }
        }
        return -1;
    }

    public String[] getAllNames() {
        int i = this.mIndex;
        String[] out = new String[i];
        System.arraycopy(this.mNames, 0, out, 0, i);
        return out;
    }

    @Nullable
    public IntToObjectMap<?> getStopMetadata(int index) {
        return this.mStopMetadata[index];
    }

    public long getTimestamp(int index) {
        return TimeUnit.NANOSECONDS.toMillis(this.mTimestamps[index]);
    }

    public long getTimestampNano(int index) {
        return this.mTimestamps[index];
    }

    @Nullable
    public PointData getPointData(int index) {
        return this.mData[index];
    }

    public String getName(int index) {
        return this.mNames[index];
    }

    public int getLevel(int index) {
        return this.mLevels[index];
    }

    private void grow(int newSize) {
        this.mTimestamps = Arrays.copyOf(this.mTimestamps, newSize);
        this.mNames = (String[]) Arrays.copyOf(this.mNames, newSize);
        this.mData = (PointData[]) Arrays.copyOf(this.mData, newSize);
        this.mLevels = Arrays.copyOf(this.mLevels, newSize);
        this.mStopMetadata = (IntToObjectMap[]) Arrays.copyOf(this.mStopMetadata, newSize);
    }
}
