package com.facebook.messaging.business.customerfeedback.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.messaging.business.customerfeedback.model.CustomerFeedbackIndicatorData;
import javax.annotation.concurrent.Immutable;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0004\b\u0017\u0018\u0000 \u00172\u00020\u0001:\u0001\u0017B%\b\u0016\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u0006B\u000f\b\u0014\u0012\u0006\u0010\u0007\u001a\u00020\b¢\u0006\u0002\u0010\tJ\b\u0010\u0011\u001a\u00020\u0012H\u0016J\u0018\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\b2\u0006\u0010\u0016\u001a\u00020\u0012H\u0016R\u0013\u0010\n\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0013\u0010\r\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\fR\u0013\u0010\u000f\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\f¨\u0006\u0018"}, d2 = {"Lcom/facebook/messaging/business/customerfeedback/model/CustomerFeedbackIndicatorData;", "Landroid/os/Parcelable;", "type", "", "leftLabel", "rightLabel", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V", "input", "Landroid/os/Parcel;", "(Landroid/os/Parcel;)V", "indicatorLeftLabel", "getIndicatorLeftLabel", "()Ljava/lang/String;", "indicatorRightLabel", "getIndicatorRightLabel", "indicatorType", "getIndicatorType", "describeContents", "", "writeToParcel", "", "dest", "flags", "Companion", "fbandroid.java.com.facebook.messaging.business.customerfeedback.model.model"}, k = 1, mv = {1, 7, 1}, xi = 48)
@Immutable
/* loaded from: classes2.dex */
public final class CustomerFeedbackIndicatorData implements Parcelable {

    @JvmField
    @NotNull
    public static final Parcelable.Creator<CustomerFeedbackIndicatorData> CREATOR = new Parcelable.Creator<CustomerFeedbackIndicatorData>() { // from class: X.1wp
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CustomerFeedbackIndicatorData createFromParcel(Parcel parcel) {
            C2PO.A0K(parcel, 0);
            return new CustomerFeedbackIndicatorData(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CustomerFeedbackIndicatorData[] newArray(int i) {
            return new CustomerFeedbackIndicatorData[i];
        }
    };

    @Nullable
    public final String A00;

    @Nullable
    public final String A01;

    @Nullable
    public final String A02;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(@NotNull Parcel dest, int flags) {
        C2PO.A0K(dest, 0);
        dest.writeString(this.A02);
        dest.writeString(this.A00);
        dest.writeString(this.A01);
    }

    public CustomerFeedbackIndicatorData(@NotNull Parcel parcel) {
        this.A02 = parcel.readString();
        this.A00 = parcel.readString();
        this.A01 = parcel.readString();
    }
}
