package com.oculus.model;

import android.content.Context;
import android.net.Uri;
import android.os.Parcel;
import android.os.Parcelable;
import com.google.common.base.Preconditions;
import com.oculus.horizon.api.common.Section;
import com.oculus.qplclient.Utils;
import java.util.Collection;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;

/* loaded from: classes3.dex */
public class StoreRoadblockModel implements Parcelable {
    public static final Parcelable.Creator<StoreRoadblockModel> CREATOR = new Parcelable.Creator<StoreRoadblockModel>() { // from class: com.oculus.model.StoreRoadblockModel.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public StoreRoadblockModel createFromParcel(Parcel parcel) {
            return new StoreRoadblockModel(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public StoreRoadblockModel[] newArray(int i) {
            return new StoreRoadblockModel[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ StoreRoadblockModel createFromParcel(Parcel parcel) {
            return new StoreRoadblockModel(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ StoreRoadblockModel[] newArray(int i) {
            return new StoreRoadblockModel[i];
        }
    };

    @Nullable
    public final String category;
    public final String key;

    @Nullable
    public final LazyString mButtonText;
    public final LazyStringWithUri mDescription;

    @Nullable
    public final LazyImage mImage;

    @Nullable
    public final LazyStringWithUri mSecondDescription;
    public final LazyString mTitle;

    public static class Builder {
        public LazyString mButtonText;
        public String mCategory;
        public LazyStringWithUri mDescription;
        public LazyImage mImage;
        public String mKey;
        public LazyStringWithUri mSecondDescription;
        public LazyString mTitle;

        public Builder setDescription(int i) {
            this.mDescription = new LazyStringWithUri(i, (Uri) null);
            return this;
        }

        public Builder setSecondDescription(int i) {
            this.mSecondDescription = new LazyStringWithUri(i, (Uri) null);
            return this;
        }

        public StoreRoadblockModel build() {
            return new StoreRoadblockModel(this.mKey, this.mTitle, this.mDescription, this.mSecondDescription, this.mImage, this.mButtonText, this.mCategory);
        }

        public Builder setButtonText(int i) {
            this.mButtonText = new LazyString(i);
            return this;
        }

        public Builder setImage(Section.Assets.AssetEdge.AssetNode assetNode) {
            Preconditions.checkArgument(Section.Assets.AssetEdge.AssetNode.AssetMediaType.IMAGE.toString().equals(assetNode.asset_media_type));
            Preconditions.checkArgument(AnonymousClass001.A1W(assetNode.asset_media.uri));
            Section.Assets.AssetEdge.AssetNode.AssetMedia assetMedia = assetNode.asset_media;
            String str = assetMedia.uri;
            float f = assetMedia.height;
            float f2 = Utils.MEMORY_PRESSURE_0;
            if (f != Utils.MEMORY_PRESSURE_0) {
                f2 = assetMedia.width / f;
            }
            this.mImage = new LazyImage(str, f2);
            return this;
        }

        public Builder setTitle(int i) {
            this.mTitle = new LazyString(i);
            return this;
        }

        public Builder setCategory(String str) {
            this.mCategory = str;
            return this;
        }

        public Builder setKey(String str) {
            this.mKey = str;
            return this;
        }

        public Builder setDescription(String str, Uri uri) {
            this.mDescription = new LazyStringWithUri(str, uri);
            return this;
        }

        public Builder setImage(int i) {
            this.mImage = new LazyImage(i);
            return this;
        }

        public Builder setSecondDescription(String str, Uri uri) {
            this.mSecondDescription = new LazyStringWithUri(str, uri);
            return this;
        }

        public Builder setTitle(String str) {
            this.mTitle = new LazyString(str);
            return this;
        }
    }

    public static void A00(StringBuilder sb, String str, @Nullable Object... objArr) {
        Object[] objArr2;
        boolean z = true;
        for (Object obj : objArr) {
            if (z) {
                z = false;
            } else {
                sb.append(str);
            }
            if (obj instanceof Collection) {
                objArr2 = ((Collection) obj).toArray();
            } else if (obj instanceof Object[]) {
                objArr2 = (Object[]) obj;
            } else {
                sb.append(obj.toString());
            }
            A00(sb, str, objArr2);
        }
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public static boolean isMalibuCategory(String str) {
        return "GEAR_VR_CONTROLLER".equals(str);
    }

    public static boolean isValidAssetCategory(String str) {
        return "GEAR_VR_CONTROLLER".equals(str);
    }

    @Nullable
    public String getButtonText(Context context) {
        LazyString lazyString = this.mButtonText;
        if (lazyString != null) {
            return lazyString.get(context);
        }
        return null;
    }

    public String getDescriptionText(Context context) {
        return this.mDescription.mText.get(context);
    }

    @Nullable
    public Uri getDescriptionUri() {
        return this.mDescription.mUri;
    }

    public float getImageAspectRatio(Context context) {
        LazyImage lazyImage = this.mImage;
        return lazyImage != null ? lazyImage.getAspectRatio(context) : Utils.MEMORY_PRESSURE_0;
    }

    @Nullable
    public String getImageUri() {
        LazyImage lazyImage = this.mImage;
        if (lazyImage != null) {
            return lazyImage.getUri();
        }
        return null;
    }

    @Nullable
    public String getSecondDescriptionText(Context context) {
        LazyStringWithUri lazyStringWithUri = this.mSecondDescription;
        if (lazyStringWithUri == null) {
            return null;
        }
        return lazyStringWithUri.mText.get(context);
    }

    @Nullable
    public Uri getSecondDescriptionUri() {
        LazyStringWithUri lazyStringWithUri = this.mSecondDescription;
        if (lazyStringWithUri == null) {
            return null;
        }
        return lazyStringWithUri.mUri;
    }

    public String getTitle(Context context) {
        return this.mTitle.get(context);
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.key);
        parcel.writeParcelable(this.mTitle, i);
        parcel.writeParcelable(this.mDescription, i);
        parcel.writeParcelable(this.mSecondDescription, i);
        parcel.writeParcelable(this.mImage, i);
        parcel.writeParcelable(this.mButtonText, i);
        parcel.writeString(this.category);
    }

    public StoreRoadblockModel(Parcel parcel) {
        this.key = parcel.readString();
        this.mTitle = (LazyString) C1Gc.A0L(parcel, LazyString.class);
        this.mDescription = (LazyStringWithUri) C1Gc.A0L(parcel, LazyStringWithUri.class);
        this.mSecondDescription = (LazyStringWithUri) C1Gc.A0L(parcel, LazyStringWithUri.class);
        this.mImage = (LazyImage) C1Gc.A0L(parcel, LazyImage.class);
        this.mButtonText = (LazyString) C1Gc.A0L(parcel, LazyString.class);
        this.category = parcel.readString();
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x005b, code lost:
    
        if (r10.name().toLowerCase().equals(r2.name) == false) goto L78;
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x0069, code lost:
    
        if (com.oculus.horizon.api.common.Section.Assets.AssetEdge.AssetNode.AssetMediaType.DISPLAY_TEXT.toString().equals(r2.asset_media_type) == false) goto L79;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x0071, code lost:
    
        if (com.google.common.base.Platform.stringIsNullOrEmpty(r2.display_text) != false) goto L80;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x00b0, code lost:
    
        if (r12.name().toLowerCase().equals(r2.name) == false) goto L96;
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x00be, code lost:
    
        if (com.oculus.horizon.api.common.Section.Assets.AssetEdge.AssetNode.AssetMediaType.IMAGE.toString().equals(r2.asset_media_type) == false) goto L97;
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x00c0, code lost:
    
        r0 = r2.asset_media;
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x00c2, code lost:
    
        if (r0 == null) goto L98;
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x00ca, code lost:
    
        if (com.google.common.base.Platform.stringIsNullOrEmpty(r0.uri) != false) goto L99;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x00cc, code lost:
    
        r5 = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x0073, code lost:
    
        r7 = r2;
     */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.oculus.model.StoreRoadblockModel from(com.oculus.horizon.api.common.Section.Assets r8, com.oculus.horizon.api.common.Section.Assets.AssetEdge.AssetNode.AssetMediaName r9, com.oculus.horizon.api.common.Section.Assets.AssetEdge.AssetNode.AssetMediaName r10, com.oculus.horizon.api.common.Section.Assets.AssetEdge.AssetNode.AssetMediaName r11, com.oculus.horizon.api.common.Section.Assets.AssetEdge.AssetNode.AssetMediaName r12, java.lang.String r13) {
        /*
            Method dump skipped, instructions count: 307
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.model.StoreRoadblockModel.from(com.oculus.horizon.api.common.Section$Assets, com.oculus.horizon.api.common.Section$Assets$AssetEdge$AssetNode$AssetMediaName, com.oculus.horizon.api.common.Section$Assets$AssetEdge$AssetNode$AssetMediaName, com.oculus.horizon.api.common.Section$Assets$AssetEdge$AssetNode$AssetMediaName, com.oculus.horizon.api.common.Section$Assets$AssetEdge$AssetNode$AssetMediaName, java.lang.String):com.oculus.model.StoreRoadblockModel");
    }

    /* JADX WARN: Code restructure failed: missing block: B:5:0x0008, code lost:
    
        if (r4 == null) goto L7;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public StoreRoadblockModel(java.lang.String r2, com.oculus.model.LazyString r3, com.oculus.model.LazyStringWithUri r4, com.oculus.model.LazyStringWithUri r5, com.oculus.model.LazyImage r6, com.oculus.model.LazyString r7, java.lang.String r8) {
        /*
            r1 = this;
            r1.<init>()
            if (r2 == 0) goto La
            if (r3 == 0) goto La
            r0 = 1
            if (r4 != 0) goto Lb
        La:
            r0 = 0
        Lb:
            com.google.common.base.Preconditions.checkArgument(r0)
            r1.key = r2
            r1.mTitle = r3
            r1.mDescription = r4
            r1.mSecondDescription = r5
            r1.mImage = r6
            r1.mButtonText = r7
            r1.category = r8
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.model.StoreRoadblockModel.<init>(java.lang.String, com.oculus.model.LazyString, com.oculus.model.LazyStringWithUri, com.oculus.model.LazyStringWithUri, com.oculus.model.LazyImage, com.oculus.model.LazyString, java.lang.String):void");
    }

    public boolean isMalibuCategory() {
        return "GEAR_VR_CONTROLLER".equals(this.category);
    }
}
