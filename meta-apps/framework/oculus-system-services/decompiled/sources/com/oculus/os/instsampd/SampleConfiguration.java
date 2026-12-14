package com.oculus.os.instsampd;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public final class SampleConfiguration implements Parcelable {
    public static final Parcelable.Creator<SampleConfiguration> CREATOR = new Parcelable.Creator<SampleConfiguration>() { // from class: com.oculus.os.instsampd.SampleConfiguration.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public SampleConfiguration createFromParcel(Parcel parcel) {
            Builder builder = new Builder();
            int readInt = parcel.readInt();
            for (int i = 0; i < readInt; i++) {
                builder.addSampleInfo(SampleInfo.fromInt(parcel.readInt()));
            }
            int readInt2 = parcel.readInt();
            for (int i2 = 0; i2 < readInt2; i2++) {
                builder.addPerformanceCounter(parcel.readString());
            }
            AggregationMode fromInt = AggregationMode.fromInt(parcel.readInt());
            builder.setAggregationMode(fromInt);
            builder.setInitialSamplePeriod(parcel.readInt(), TimeUnit.MICROSECONDS);
            if (fromInt == AggregationMode.Custom) {
                int readInt3 = parcel.readInt();
                int[] iArr = new int[readInt3];
                for (int i3 = 0; i3 < readInt3; i3++) {
                    iArr[i3] = parcel.readInt();
                }
                builder.setThreadAggregationTable(iArr);
            }
            if (parcel.dataAvail() > 0) {
                builder.setWeighting(SampleWeights.fromInt(parcel.readInt()));
            } else {
                builder.setWeighting(SampleWeights.Uniform);
            }
            return builder.build();
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public SampleConfiguration[] newArray(int i) {
            return new SampleConfiguration[i];
        }
    };
    public final AggregationMode aggregationMode;
    public final int initialSamplePeriod;
    public final String[] performanceCounters;
    public final SampleInfo[] sampleInfo;
    public final int[] threadAggregationTable;
    public final SampleWeights weighting;

    public enum AggregationMode {
        ByThread,
        ByCore,
        ByCluster,
        Custom;

        public static AggregationMode fromInt(int i) {
            return values()[i];
        }
    }

    public enum SampleInfo {
        CpuUtilization,
        ThreadExecutionTime,
        ProcessBacktrace,
        InstructionDistribution;

        public static SampleInfo fromInt(int i) {
            return values()[i];
        }
    }

    public enum SampleWeights {
        Uniform,
        WorkloadNormalized;

        public static SampleWeights fromInt(int i) {
            return values()[i];
        }
    }

    private SampleConfiguration(SampleInfo[] sampleInfoArr, String[] strArr, AggregationMode aggregationMode, int i, int[] iArr, SampleWeights sampleWeights) {
        this.sampleInfo = sampleInfoArr;
        this.performanceCounters = strArr;
        this.aggregationMode = aggregationMode;
        this.initialSamplePeriod = i;
        this.threadAggregationTable = iArr;
        this.weighting = sampleWeights;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(this.sampleInfo.length);
        int i2 = 0;
        for (SampleInfo sampleInfo : this.sampleInfo) {
            parcel.writeInt(sampleInfo.ordinal());
        }
        parcel.writeInt(this.performanceCounters.length);
        for (String str : this.performanceCounters) {
            parcel.writeString(str);
        }
        parcel.writeInt(this.aggregationMode.ordinal());
        parcel.writeInt(this.initialSamplePeriod);
        if (this.aggregationMode == AggregationMode.Custom) {
            parcel.writeInt(this.threadAggregationTable.length);
            while (true) {
                int[] iArr = this.threadAggregationTable;
                if (i2 >= iArr.length) {
                    break;
                }
                parcel.writeInt(iArr[i2]);
                i2++;
            }
        }
        parcel.writeInt(this.weighting.ordinal());
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public static final class Builder {
        public int[] threadAggregationTable;
        public final List<SampleInfo> sampleInfo = new ArrayList();
        public final List<String> performanceCounters = new ArrayList();
        public AggregationMode aggregationMode = AggregationMode.ByThread;
        public int initialSamplePeriod = 5000;
        public SampleWeights weighting = SampleWeights.Uniform;

        public Builder addSampleInfo(SampleInfo sampleInfo) {
            this.sampleInfo.add(sampleInfo);
            return this;
        }

        public Builder addPerformanceCounter(String str) {
            this.performanceCounters.add(str);
            return this;
        }

        public Builder setAggregationMode(AggregationMode aggregationMode) {
            this.aggregationMode = aggregationMode;
            return this;
        }

        public Builder setInitialSamplePeriod(int i, TimeUnit timeUnit) {
            this.initialSamplePeriod = (int) timeUnit.toMicros(i);
            return this;
        }

        public Builder setThreadAggregationTable(int[] iArr) {
            this.threadAggregationTable = iArr;
            return this;
        }

        public Builder setWeighting(SampleWeights sampleWeights) {
            this.weighting = sampleWeights;
            return this;
        }

        public SampleConfiguration build() {
            SampleInfo[] sampleInfoArr = (SampleInfo[]) this.sampleInfo.toArray(new SampleInfo[this.sampleInfo.size()]);
            String[] strArr = (String[]) this.performanceCounters.toArray(new String[this.performanceCounters.size()]);
            int[] iArr = this.threadAggregationTable;
            if (iArr == null) {
                iArr = new int[0];
            }
            return new SampleConfiguration(sampleInfoArr, strArr, this.aggregationMode, this.initialSamplePeriod, iArr, this.weighting);
        }
    }
}
