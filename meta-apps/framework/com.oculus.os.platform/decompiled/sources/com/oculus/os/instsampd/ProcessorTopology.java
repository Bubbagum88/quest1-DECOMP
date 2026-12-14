package com.oculus.os.instsampd;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class ProcessorTopology implements Parcelable {
    public static final Parcelable.Creator<ProcessorTopology> CREATOR = new Parcelable.Creator<ProcessorTopology>() { // from class: com.oculus.os.instsampd.ProcessorTopology.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public ProcessorTopology createFromParcel(Parcel parcel) {
            int readInt = parcel.readInt();
            Domain[] domainArr = new Domain[readInt];
            for (int i = 0; i < readInt; i++) {
                domainArr[i] = new Domain();
                domainArr[i].readFromParcel(parcel);
            }
            return new ProcessorTopology(domainArr);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public ProcessorTopology[] newArray(int i) {
            return new ProcessorTopology[i];
        }
    };
    public final Domain[] domains;

    public static final class HwThread {
        public int id;
    }

    public static final class Core {
        public HwThread[] threads;

        void readFromParcel(Parcel parcel) {
            int readInt = parcel.readInt();
            this.threads = new HwThread[readInt];
            for (int i = 0; i < readInt; i++) {
                this.threads[i] = new HwThread();
                this.threads[i].id = parcel.readInt();
            }
        }

        void writeToParcel(Parcel parcel) {
            parcel.writeInt(this.threads.length);
            for (HwThread hwThread : this.threads) {
                parcel.writeInt(hwThread.id);
            }
        }
    }

    public static final class Cluster {
        public Core[] cores;
        public int cpuCapacity;

        void readFromParcel(Parcel parcel) {
            int readInt = parcel.readInt();
            this.cores = new Core[readInt];
            for (int i = 0; i < readInt; i++) {
                this.cores[i] = new Core();
                this.cores[i].readFromParcel(parcel);
            }
            this.cpuCapacity = parcel.readInt();
        }

        void writeToParcel(Parcel parcel) {
            parcel.writeInt(this.cores.length);
            for (Core core : this.cores) {
                core.writeToParcel(parcel);
            }
            parcel.writeInt(this.cpuCapacity);
        }
    }

    public static final class Domain {
        public Cluster[] clusters;
        public int maxClockspeedKhz;
        public int minClockspeedKhz;

        void readFromParcel(Parcel parcel) {
            int readInt = parcel.readInt();
            this.clusters = new Cluster[readInt];
            for (int i = 0; i < readInt; i++) {
                this.clusters[i] = new Cluster();
                this.clusters[i].readFromParcel(parcel);
            }
            this.minClockspeedKhz = parcel.readInt();
            this.maxClockspeedKhz = parcel.readInt();
        }

        void writeToParcel(Parcel parcel) {
            parcel.writeInt(this.clusters.length);
            for (Cluster cluster : this.clusters) {
                cluster.writeToParcel(parcel);
            }
            parcel.writeInt(this.minClockspeedKhz);
            parcel.writeInt(this.maxClockspeedKhz);
        }
    }

    public ProcessorTopology(Domain[] domainArr) {
        this.domains = domainArr;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(this.domains.length);
        for (Domain domain : this.domains) {
            domain.writeToParcel(parcel);
        }
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }
}
