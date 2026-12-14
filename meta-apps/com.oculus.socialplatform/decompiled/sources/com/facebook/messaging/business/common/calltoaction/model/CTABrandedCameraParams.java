package com.facebook.messaging.business.common.calltoaction.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.messaging.business.common.calltoaction.model.CTABrandedCameraParams;
import javax.annotation.concurrent.Immutable;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0005\b\u0007\u0018\u0000 \u00122\u00020\u0001:\u0002\u0011\u0012B\u000f\b\u0016\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004B\u000f\b\u0016\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\b\u0010\u000b\u001a\u00020\fH\u0016J\u0018\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u00062\u0006\u0010\u0010\u001a\u00020\fH\u0016R\u0012\u0010\b\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\n\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000¨\u0006\u0013"}, d2 = {"Lcom/facebook/messaging/business/common/calltoaction/model/CTABrandedCameraParams;", "Landroid/os/Parcelable;", "builder", "Lcom/facebook/messaging/business/common/calltoaction/model/CTABrandedCameraParams$Builder;", "(Lcom/facebook/messaging/business/common/calltoaction/model/CTABrandedCameraParams$Builder;)V", "in", "Landroid/os/Parcel;", "(Landroid/os/Parcel;)V", "contentId", "", "effectCTAs", "describeContents", "", "writeToParcel", "", "dest", "flags", "Builder", "Companion", "fbandroid.java.com.facebook.messaging.business.common.calltoaction.model.model"}, k = 1, mv = {1, 7, 1}, xi = 48)
@Immutable
/* loaded from: classes2.dex */
public final class CTABrandedCameraParams implements Parcelable {

    @JvmField
    @NotNull
    public static final Parcelable.Creator<CTABrandedCameraParams> CREATOR = new Parcelable.Creator<CTABrandedCameraParams>() { // from class: X.1wt
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CTABrandedCameraParams createFromParcel(Parcel parcel) {
            C2PO.A0K(parcel, 0);
            return new CTABrandedCameraParams(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CTABrandedCameraParams[] newArray(int i) {
            return new CTABrandedCameraParams[i];
        }
    };

    @JvmField
    @Nullable
    public final String A00;

    @JvmField
    @Nullable
    public final String A01;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(@NotNull Parcel dest, int flags) {
        C2PO.A0K(dest, 0);
        dest.writeString(this.A00);
        dest.writeString(this.A01);
    }

    public CTABrandedCameraParams(@NotNull Parcel parcel) {
        this.A00 = parcel.readString();
        this.A01 = parcel.readString();
    }
}
