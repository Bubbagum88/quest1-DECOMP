package com.facebook.messaging.business.customerfeedback.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.messaging.business.customerfeedback.model.CustomerFeedbackPageData;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Gc;
import kotlin.C1mI;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000H\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0007\b\u0017\u0018\u0000 !2\u00020\u0001:\u0004 !\"#B\u000f\b\u0014\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004B\u000f\b\u0012\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\b\u0010\u001a\u001a\u00020\u001bH\u0016J\u0018\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u00032\u0006\u0010\u001f\u001a\u00020\u001bH\u0016R\u0013\u0010\b\u001a\u0004\u0018\u00010\t¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000bR\u0013\u0010\f\u001a\u0004\u0018\u00010\r¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u0013\u0010\u0010\u001a\u0004\u0018\u00010\u0011¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u0013R\u0013\u0010\u0014\u001a\u0004\u0018\u00010\u0015¢\u0006\b\n\u0000\u001a\u0004\b\u0016\u0010\u0017R\u0013\u0010\u0018\u001a\u0004\u0018\u00010\r¢\u0006\b\n\u0000\u001a\u0004\b\u0019\u0010\u000f¨\u0006$"}, d2 = {"Lcom/facebook/messaging/business/customerfeedback/model/CustomerFeedbackPageData;", "Landroid/os/Parcelable;", "in", "Landroid/os/Parcel;", "(Landroid/os/Parcel;)V", "builder", "Lcom/facebook/messaging/business/customerfeedback/model/CustomerFeedbackPageData$Builder;", "(Lcom/facebook/messaging/business/customerfeedback/model/CustomerFeedbackPageData$Builder;)V", "followUpData", "Lcom/facebook/messaging/business/customerfeedback/model/CustomerFeedbackFollowUpData;", "getFollowUpData", "()Lcom/facebook/messaging/business/customerfeedback/model/CustomerFeedbackFollowUpData;", "id", "", "getId", "()Ljava/lang/String;", "indicator", "Lcom/facebook/messaging/business/customerfeedback/model/CustomerFeedbackIndicatorData;", "getIndicator", "()Lcom/facebook/messaging/business/customerfeedback/model/CustomerFeedbackIndicatorData;", "scoreOption", "Lcom/facebook/messaging/business/customerfeedback/model/CustomerFeedbackPageData$ScoreOption;", "getScoreOption", "()Lcom/facebook/messaging/business/customerfeedback/model/CustomerFeedbackPageData$ScoreOption;", "title", "getTitle", "describeContents", "", "writeToParcel", "", "dest", "flags", "Builder", "Companion", "ScoreOption", "ScoreType", "fbandroid.java.com.facebook.messaging.business.customerfeedback.model.model"}, k = 1, mv = {1, 7, 1}, xi = 48)
@Immutable
/* loaded from: classes2.dex */
public final class CustomerFeedbackPageData implements Parcelable {

    @JvmField
    @NotNull
    public static final Parcelable.Creator<CustomerFeedbackPageData> CREATOR = new Parcelable.Creator<CustomerFeedbackPageData>() { // from class: X.1wq
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CustomerFeedbackPageData createFromParcel(Parcel parcel) {
            C2PO.A0K(parcel, 0);
            return new CustomerFeedbackPageData(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CustomerFeedbackPageData[] newArray(int i) {
            return new CustomerFeedbackPageData[i];
        }
    };

    @Nullable
    public final CustomerFeedbackFollowUpData A00;

    @Nullable
    public final CustomerFeedbackIndicatorData A01;

    @Nullable
    public final C1mI A02;

    @Nullable
    public final String A03;

    @Nullable
    public final String A04;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(@NotNull Parcel dest, int flags) {
        C2PO.A0K(dest, 0);
        dest.writeString(this.A03);
        dest.writeSerializable(this.A02);
        dest.writeString(this.A04);
        dest.writeParcelable(this.A01, flags);
        dest.writeParcelable(this.A00, flags);
    }

    public CustomerFeedbackPageData(@NotNull Parcel parcel) {
        this.A03 = parcel.readString();
        this.A02 = (C1mI) parcel.readSerializable();
        this.A04 = parcel.readString();
        this.A01 = (CustomerFeedbackIndicatorData) C1Gc.A0L(parcel, CustomerFeedbackIndicatorData.class);
        this.A00 = (CustomerFeedbackFollowUpData) C1Gc.A0L(parcel, CustomerFeedbackFollowUpData.class);
    }
}
