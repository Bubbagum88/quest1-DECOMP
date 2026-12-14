package com.oculus.os;

import android.os.Parcel;
import android.os.ParcelFileDescriptor;
import android.os.Parcelable;
import android.util.Log;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public final class VrsRewindRecordingMetadata implements Parcelable {
    private String mGaiaProjectName;
    private List<String> mRecordingTags;
    private String mVrsDescriptionJson;
    private List<VrsRewindAttachment> mVrsRewindAttachments;
    private List<VrsRewindGroundTruth> mVrsRewindGroundTruths;
    private List<VrsRewindHardware> mVrsRewindHardwares;
    private List<VrsRewindResult> mVrsRewindResults;
    private static final String TAG = VrsRewindRecordingMetadata.class.getSimpleName();
    public static final Parcelable.Creator<VrsRewindRecordingMetadata> CREATOR = new Parcelable.Creator<VrsRewindRecordingMetadata>() { // from class: com.oculus.os.VrsRewindRecordingMetadata.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public VrsRewindRecordingMetadata createFromParcel(Parcel parcel) {
            return new VrsRewindRecordingMetadata(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public VrsRewindRecordingMetadata[] newArray(int i) {
            return new VrsRewindRecordingMetadata[i];
        }
    };

    private VrsRewindRecordingMetadata(Builder builder) {
        this.mGaiaProjectName = builder.mGaiaProjectName;
        this.mVrsDescriptionJson = builder.mVrsDescriptionJson;
        this.mRecordingTags = builder.mRecordingTags;
        this.mVrsRewindHardwares = builder.mVrsRewindHardwares;
        this.mVrsRewindAttachments = builder.mVrsRewindAttachments;
        this.mVrsRewindResults = builder.mVrsRewindResults;
        this.mVrsRewindGroundTruths = builder.mVrsRewindGroundTruths;
    }

    @Deprecated
    public VrsRewindRecordingMetadata(String str, List<String> list, List<ParcelFileDescriptor> list2, List<ParcelFileDescriptor> list3) {
        Log.e(TAG, "This ctor is deprecated, use the one with Builder arg instead.");
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.mGaiaProjectName);
        parcel.writeString(this.mVrsDescriptionJson);
        parcel.writeStringList(this.mRecordingTags);
        parcel.writeTypedList(this.mVrsRewindHardwares, i);
        parcel.writeTypedList(this.mVrsRewindAttachments, i);
        parcel.writeTypedList(this.mVrsRewindResults, i);
        parcel.writeTypedList(this.mVrsRewindGroundTruths, i);
    }

    private VrsRewindRecordingMetadata(Parcel parcel) {
        readFromParcel(parcel);
    }

    public void readFromParcel(Parcel parcel) {
        this.mGaiaProjectName = parcel.readString();
        this.mVrsDescriptionJson = parcel.readString();
        this.mRecordingTags = new ArrayList();
        parcel.readStringList(this.mRecordingTags);
        this.mVrsRewindHardwares = new ArrayList();
        parcel.readTypedList(this.mVrsRewindHardwares, VrsRewindHardware.CREATOR);
        this.mVrsRewindAttachments = new ArrayList();
        parcel.readTypedList(this.mVrsRewindAttachments, VrsRewindAttachment.CREATOR);
        this.mVrsRewindResults = new ArrayList();
        parcel.readTypedList(this.mVrsRewindResults, VrsRewindResult.CREATOR);
        this.mVrsRewindGroundTruths = new ArrayList();
        parcel.readTypedList(this.mVrsRewindGroundTruths, VrsRewindGroundTruth.CREATOR);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public String getGaiaProjectName() {
        return this.mGaiaProjectName;
    }

    @Deprecated
    public String getMetadataJson() {
        Log.e(TAG, "This function is deprecated, use getVrsDescriptionJson() instead.");
        return null;
    }

    public String getVrsDescriptionJson() {
        return this.mVrsDescriptionJson;
    }

    public List<String> getRecordingTags() {
        return Collections.unmodifiableList(this.mRecordingTags);
    }

    public List<VrsRewindHardware> getVrsRewindHardwares() {
        return Collections.unmodifiableList(this.mVrsRewindHardwares);
    }

    @Deprecated
    public List<ParcelFileDescriptor> getAttachmentFds() {
        Log.e(TAG, "This function is deprecated, use getVrsRewindAttachments() instead.");
        return null;
    }

    public List<VrsRewindAttachment> getVrsRewindAttachments() {
        return Collections.unmodifiableList(this.mVrsRewindAttachments);
    }

    public List<VrsRewindResult> getVrsRewindResults() {
        return Collections.unmodifiableList(this.mVrsRewindResults);
    }

    @Deprecated
    public List<ParcelFileDescriptor> getGroundTruthFds() {
        Log.e(TAG, "This function is deprecated, use getVrsRewindGroundTruths() instead.");
        return null;
    }

    public List<VrsRewindGroundTruth> getVrsRewindGroundTruths() {
        return Collections.unmodifiableList(this.mVrsRewindGroundTruths);
    }

    public static class Builder {
        private final String mGaiaProjectName;
        private List<String> mRecordingTags;
        private String mVrsDescriptionJson;
        private List<VrsRewindAttachment> mVrsRewindAttachments;
        private List<VrsRewindGroundTruth> mVrsRewindGroundTruths;
        private List<VrsRewindHardware> mVrsRewindHardwares;
        private List<VrsRewindResult> mVrsRewindResults;

        public Builder(String str) {
            this.mGaiaProjectName = str;
        }

        public Builder withVrsDescriptionJson(String str) {
            this.mVrsDescriptionJson = str;
            return this;
        }

        public Builder withRecordingTags(List<String> list) {
            this.mRecordingTags = list;
            return this;
        }

        public Builder withVrsRewindHardwares(List<VrsRewindHardware> list) {
            this.mVrsRewindHardwares = list;
            return this;
        }

        public Builder withVrsRewindAttachments(List<VrsRewindAttachment> list) {
            this.mVrsRewindAttachments = list;
            return this;
        }

        public Builder withVrsRewindResults(List<VrsRewindResult> list) {
            this.mVrsRewindResults = list;
            return this;
        }

        public Builder withVrsRewindGroundTruths(List<VrsRewindGroundTruth> list) {
            this.mVrsRewindGroundTruths = list;
            return this;
        }

        public VrsRewindRecordingMetadata build() {
            return new VrsRewindRecordingMetadata(this);
        }
    }
}
