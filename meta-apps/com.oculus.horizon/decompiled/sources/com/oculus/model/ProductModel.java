package com.oculus.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.library.model.CloudStorageStatus;
import com.oculus.library.model.LivestreamingStatus;
import com.oculus.library.model.MicrophoneUsage;
import java.util.List;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public class ProductModel implements Parcelable {
    public static final Parcelable.Creator<ProductModel> CREATOR = new Parcelable.Creator<ProductModel>() { // from class: com.oculus.model.ProductModel.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ ProductModel createFromParcel(Parcel parcel) {
            return new ProductModel(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ ProductModel[] newArray(int i) {
            return new ProductModel[i];
        }
    };
    public final String applicationGroupingId;
    public final boolean chromecastAudioEnabled;
    public final CloudStorageStatus cloudStorageStatus;
    public final String comfortRatingsConst;
    public final String comfortRatingsName;
    public final String displayVersion;
    public final long downloadedSize;
    public final long installationSize;
    public final boolean isFavorite;
    public final boolean isFree;
    public final boolean isOwnedByCurrentUser;
    public final String itemId;
    public final int latestTargetSdkVersion;
    public final int latestVersionCode;
    public final String latestVersionName;
    public final boolean livestreamingAudioHookingEnabled;
    public final LivestreamingStatus livestreamingStatus;
    public final String mainImageSource;
    public final MicrophoneUsage microphoneUsage;
    public final int minRecommendedVersionCode;
    public final int minRequiredVersionCode;
    public final String name;
    public final String offerId;
    public final String packageName;
    public final long patchDownloadsize;
    public final List<String> permissions;
    public final String price;
    public final String promoBenefit;
    public final float qualityRatingsAverage;
    public final int qualityRatingsCount;
    public final String smallLandscapeImage;
    public final String squareImageSource;
    public final ProductStatus status;
    public final String strikethroughPrice;
    public final String tinyImageSource;
    public final int userQualityRating;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.itemId);
        parcel.writeString(this.offerId);
        parcel.writeString(this.name);
        parcel.writeString(this.applicationGroupingId);
        parcel.writeString(this.packageName);
        parcel.writeString(this.displayVersion);
        parcel.writeString(this.squareImageSource);
        parcel.writeString(this.mainImageSource);
        parcel.writeString(this.tinyImageSource);
        parcel.writeString(this.price);
        parcel.writeString(this.strikethroughPrice);
        parcel.writeString(this.promoBenefit);
        parcel.writeString(this.comfortRatingsConst);
        parcel.writeString(this.comfortRatingsName);
        parcel.writeString(this.smallLandscapeImage);
        parcel.writeLong(this.downloadedSize);
        parcel.writeLong(this.patchDownloadsize);
        parcel.writeLong(this.installationSize);
        parcel.writeInt(this.latestVersionCode);
        parcel.writeString(this.latestVersionName);
        parcel.writeInt(this.latestTargetSdkVersion);
        parcel.writeInt(this.userQualityRating);
        parcel.writeInt(this.qualityRatingsCount);
        parcel.writeFloat(this.qualityRatingsAverage);
        parcel.writeByte(this.isFree ? (byte) 1 : (byte) 0);
        parcel.writeByte(this.isOwnedByCurrentUser ? (byte) 1 : (byte) 0);
        parcel.writeStringList(this.permissions);
        parcel.writeString(this.status.name());
        parcel.writeString(this.cloudStorageStatus.name());
        parcel.writeByte(this.isFavorite ? (byte) 1 : (byte) 0);
        parcel.writeString(this.livestreamingStatus.name());
        parcel.writeByte(this.livestreamingAudioHookingEnabled ? (byte) 1 : (byte) 0);
        parcel.writeByte(this.chromecastAudioEnabled ? (byte) 1 : (byte) 0);
        parcel.writeString(this.microphoneUsage.name());
        parcel.writeInt(this.minRecommendedVersionCode);
        parcel.writeInt(this.minRequiredVersionCode);
    }

    public ProductModel(Parcel parcel) {
        this.itemId = parcel.readString();
        this.offerId = parcel.readString();
        this.name = parcel.readString();
        this.applicationGroupingId = parcel.readString();
        this.packageName = parcel.readString();
        this.displayVersion = parcel.readString();
        this.squareImageSource = parcel.readString();
        this.mainImageSource = parcel.readString();
        this.tinyImageSource = parcel.readString();
        this.price = parcel.readString();
        this.strikethroughPrice = parcel.readString();
        this.promoBenefit = parcel.readString();
        this.comfortRatingsConst = parcel.readString();
        this.comfortRatingsName = parcel.readString();
        this.smallLandscapeImage = parcel.readString();
        this.downloadedSize = parcel.readLong();
        this.patchDownloadsize = parcel.readLong();
        this.installationSize = parcel.readLong();
        this.latestVersionCode = parcel.readInt();
        this.latestVersionName = parcel.readString();
        this.latestTargetSdkVersion = parcel.readInt();
        this.userQualityRating = parcel.readInt();
        this.qualityRatingsCount = parcel.readInt();
        this.qualityRatingsAverage = parcel.readFloat();
        this.isFree = AnonymousClass000.A1M(parcel.readByte());
        this.isOwnedByCurrentUser = AnonymousClass000.A1M(parcel.readByte());
        this.permissions = parcel.createStringArrayList();
        this.status = ProductStatus.valueOf(parcel.readString());
        this.cloudStorageStatus = CloudStorageStatus.valueOf(parcel.readString());
        this.isFavorite = AnonymousClass000.A1M(parcel.readByte());
        this.livestreamingStatus = LivestreamingStatus.valueOf(parcel.readString());
        this.livestreamingAudioHookingEnabled = AnonymousClass000.A1R(parcel.readByte(), 1);
        this.chromecastAudioEnabled = parcel.readByte() == 1;
        this.microphoneUsage = MicrophoneUsage.valueOf(parcel.readString());
        this.minRecommendedVersionCode = parcel.readInt();
        this.minRequiredVersionCode = parcel.readInt();
    }
}
