package com.facebook.messaging.business.mdotme.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.messaging.business.mdotme.model.PlatformRefParams;
import java.util.Arrays;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000B\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u0000\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0005\u0018\u0000 \u001c2\u00020\u0001:\u0002\u001b\u001cB\u000f\b\u0012\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004B\u000f\b\u0016\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\b\u0010\u0010\u001a\u00020\u0011H\u0016J\u0013\u0010\u0012\u001a\u00020\u000e2\b\u0010\u0013\u001a\u0004\u0018\u00010\u0014H\u0096\u0002J\u0006\u0010\u0015\u001a\u00020\u000eJ\b\u0010\u0016\u001a\u00020\u0011H\u0016J\u0018\u0010\u0017\u001a\u00020\u00182\u0006\u0010\u0019\u001a\u00020\u00062\u0006\u0010\u001a\u001a\u00020\u0011H\u0016R\u0014\u0010\b\u001a\u0004\u0018\u00010\t8\u0006@\u0006X\u0087\u000e¢\u0006\u0002\n\u0000R\u0014\u0010\n\u001a\u0004\u0018\u00010\t8\u0006@\u0006X\u0087\u000e¢\u0006\u0002\n\u0000R\u0014\u0010\u000b\u001a\u0004\u0018\u00010\t8\u0006@\u0006X\u0087\u000e¢\u0006\u0002\n\u0000R\u0014\u0010\f\u001a\u0004\u0018\u00010\t8\u0006@\u0006X\u0087\u000e¢\u0006\u0002\n\u0000R\u0014\u0010\r\u001a\u00020\u000e8BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b\r\u0010\u000f¨\u0006\u001d"}, d2 = {"Lcom/facebook/messaging/business/mdotme/model/PlatformRefParams;", "Landroid/os/Parcelable;", "builder", "Lcom/facebook/messaging/business/mdotme/model/PlatformRefParams$Builder;", "(Lcom/facebook/messaging/business/mdotme/model/PlatformRefParams$Builder;)V", "parcel", "Landroid/os/Parcel;", "(Landroid/os/Parcel;)V", "CTAPostbackRefCode", "", "CTAPostbackRefCodeSource", "CTAPostbackSourceId", "CTARefererUri", "isBrandedCameraSource", "", "()Z", "describeContents", "", "equals", "other", "", "hasValidRefCode", "hashCode", "writeToParcel", "", "dest", "flags", "Builder", "Companion", "fbandroid.java.com.facebook.messaging.business.mdotme.model.model"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PlatformRefParams implements Parcelable {

    @JvmField
    @NotNull
    public static final Parcelable.Creator<PlatformRefParams> CREATOR = new Parcelable.Creator<PlatformRefParams>() { // from class: X.1x8
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ PlatformRefParams createFromParcel(Parcel parcel) {
            C2PO.A0K(parcel, 0);
            return new PlatformRefParams(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ PlatformRefParams[] newArray(int i) {
            return new PlatformRefParams[i];
        }
    };

    @JvmField
    @Nullable
    public String A00;

    @JvmField
    @Nullable
    public String A01;

    @JvmField
    @Nullable
    public String A02;

    @JvmField
    @Nullable
    public String A03;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other == null || !C2PO.A0W(this, other)) {
                return false;
            }
            PlatformRefParams platformRefParams = (PlatformRefParams) other;
            if (!C2PO.A0Y(this.A00, platformRefParams.A00) || !C2PO.A0Y(this.A01, platformRefParams.A01) || !C2PO.A0Y(this.A02, platformRefParams.A02) || !C2PO.A0Y(this.A03, platformRefParams.A03)) {
                return false;
            }
        }
        return true;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(@NotNull Parcel dest, int flags) {
        C2PO.A0K(dest, 0);
        dest.writeString(this.A00);
        dest.writeString(this.A01);
        dest.writeString(this.A02);
        dest.writeString(this.A03);
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A00, this.A01, this.A02, this.A03});
    }

    public PlatformRefParams(@NotNull Parcel parcel) {
        this.A00 = parcel.readString();
        this.A01 = parcel.readString();
        this.A02 = parcel.readString();
        this.A03 = parcel.readString();
    }
}
