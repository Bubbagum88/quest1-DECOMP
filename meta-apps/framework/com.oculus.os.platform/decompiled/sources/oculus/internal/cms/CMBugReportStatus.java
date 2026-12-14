package oculus.internal.cms;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class CMBugReportStatus implements Parcelable {
    public static final Parcelable.Creator<CMBugReportStatus> CREATOR = new Parcelable.Creator<CMBugReportStatus>() { // from class: oculus.internal.cms.CMBugReportStatus.1
        @Override // android.os.Parcelable.Creator
        public CMBugReportStatus createFromParcel(Parcel parcel) {
            return new CMBugReportStatus(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public CMBugReportStatus[] newArray(int i) {
            return new CMBugReportStatus[i];
        }
    };
    public String bugReportFilePath;
    public Hand hand;
    public Status status;

    public enum Hand {
        RIGHT,
        LEFT
    }

    public enum Status {
        SUCCESS,
        FAILED
    }

    public CMBugReportStatus() {
    }

    private CMBugReportStatus(Parcel parcel) {
        readFromParcel(parcel);
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(this.status.ordinal());
        parcel.writeInt(this.hand.ordinal());
        parcel.writeString(this.bugReportFilePath);
    }

    public void readFromParcel(Parcel parcel) {
        this.status = Status.values()[parcel.readInt()];
        this.hand = Hand.values()[parcel.readInt()];
        this.bugReportFilePath = parcel.readString();
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public String toString() {
        return new StringBuilder().toString();
    }
}
