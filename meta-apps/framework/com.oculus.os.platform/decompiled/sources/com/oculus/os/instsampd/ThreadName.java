package com.oculus.os.instsampd;

import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.os.VrAccountManager;

/* loaded from: classes.dex */
public final class ThreadName implements Parcelable {
    public static final Parcelable.Creator<ThreadName> CREATOR = new Parcelable.Creator<ThreadName>() { // from class: com.oculus.os.instsampd.ThreadName.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public ThreadName createFromParcel(Parcel parcel) {
            Builder builder = new Builder();
            builder.setThreadId(parcel.readInt());
            builder.setProcessId(parcel.readInt());
            builder.setName(parcel.readString());
            return builder.build();
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public ThreadName[] newArray(int i) {
            return new ThreadName[i];
        }
    };
    public final String name;
    public final int processId;
    public final int threadId;

    ThreadName(int i, int i2, String str) {
        this.threadId = i;
        this.processId = i2;
        this.name = str;
    }

    public int getProcessId() {
        return this.processId;
    }

    public String getName() {
        return this.name;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(this.threadId);
        parcel.writeInt(this.processId);
        parcel.writeString(this.name);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public static final class Builder {
        public String name;
        public int processId;
        public int threadId;

        public Builder setIsIdle() {
            this.threadId = -1;
            this.processId = -1;
            this.name = VrAccountManager.TOKEN_TYPE_DEFAULT;
            return this;
        }

        public Builder setThreadId(int i) {
            this.threadId = i;
            return this;
        }

        public Builder setProcessId(int i) {
            this.processId = i;
            return this;
        }

        public Builder setName(String str) {
            this.name = str;
            return this;
        }

        public ThreadName build() {
            return new ThreadName(this.threadId, this.processId, this.name);
        }
    }
}
