package com.facebook.messaging.business.common.calltoaction.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.messaging.business.common.calltoaction.model.CTAUserConfirmation;
import javax.annotation.concurrent.Immutable;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0004\b\u0007\u0018\u0000 \u00132\u00020\u0001:\u0001\u0013B\u000f\b\u0016\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004B\u000f\b\u0016\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\b\u0010\r\u001a\u00020\u000eH\u0016J\u0018\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u00062\u0006\u0010\u0012\u001a\u00020\u000eH\u0016R\u0012\u0010\b\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\n\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u000b\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\f\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000¨\u0006\u0014"}, d2 = {"Lcom/facebook/messaging/business/common/calltoaction/model/CTAUserConfirmation;", "Landroid/os/Parcelable;", "builder", "Lcom/facebook/messaging/business/common/calltoaction/model/CTAUserConfirmationBuilder;", "(Lcom/facebook/messaging/business/common/calltoaction/model/CTAUserConfirmationBuilder;)V", "in", "Landroid/os/Parcel;", "(Landroid/os/Parcel;)V", "cancelButtonLabel", "", "confirmationMessage", "confirmationTitle", "continueButtonLabel", "describeContents", "", "writeToParcel", "", "dest", "flags", "Companion", "fbandroid.java.com.facebook.messaging.business.common.calltoaction.model.model"}, k = 1, mv = {1, 7, 1}, xi = 48)
@Immutable
/* loaded from: classes2.dex */
public final class CTAUserConfirmation implements Parcelable {

    @JvmField
    @NotNull
    public static final Parcelable.Creator<CTAUserConfirmation> CREATOR = new Parcelable.Creator<CTAUserConfirmation>() { // from class: X.1wv
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CTAUserConfirmation createFromParcel(Parcel parcel) {
            C2PO.A0K(parcel, 0);
            return new CTAUserConfirmation(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CTAUserConfirmation[] newArray(int i) {
            return new CTAUserConfirmation[i];
        }
    };

    @JvmField
    @Nullable
    public final String A00;

    @JvmField
    @Nullable
    public final String A01;

    @JvmField
    @Nullable
    public final String A02;

    @JvmField
    @Nullable
    public final String A03;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(@NotNull Parcel dest, int flags) {
        C2PO.A0K(dest, 0);
        dest.writeString(this.A02);
        dest.writeString(this.A01);
        dest.writeString(this.A03);
        dest.writeString(this.A00);
    }

    public CTAUserConfirmation(@NotNull Parcel parcel) {
        this.A02 = parcel.readString();
        this.A01 = parcel.readString();
        this.A03 = parcel.readString();
        this.A00 = parcel.readString();
    }
}
