package com.facebook.messaging.business.customerfeedback.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.messaging.business.customerfeedback.model.CustomerFeedbackFollowUpData;
import javax.annotation.concurrent.Immutable;
import kotlin.C2PO;
import kotlin.EnumC08061mM;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0006\b\u0017\u0018\u0000 \u00172\u00020\u0001:\u0003\u0016\u0017\u0018B\u000f\b\u0014\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004B\u000f\b\u0012\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\b\u0010\u0010\u001a\u00020\u0011H\u0016J\u0018\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u00032\u0006\u0010\u0015\u001a\u00020\u0011H\u0016R\u0013\u0010\b\u001a\u0004\u0018\u00010\t¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000bR\u0013\u0010\f\u001a\u0004\u0018\u00010\r¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000f¨\u0006\u0019"}, d2 = {"Lcom/facebook/messaging/business/customerfeedback/model/CustomerFeedbackFollowUpData;", "Landroid/os/Parcelable;", "input", "Landroid/os/Parcel;", "(Landroid/os/Parcel;)V", "builder", "Lcom/facebook/messaging/business/customerfeedback/model/CustomerFeedbackFollowUpData$Builder;", "(Lcom/facebook/messaging/business/customerfeedback/model/CustomerFeedbackFollowUpData$Builder;)V", "followUpPlaceholder", "", "getFollowUpPlaceholder", "()Ljava/lang/String;", "followUpType", "Lcom/facebook/messaging/business/customerfeedback/model/CustomerFeedbackFollowUpData$FollowUpType;", "getFollowUpType", "()Lcom/facebook/messaging/business/customerfeedback/model/CustomerFeedbackFollowUpData$FollowUpType;", "describeContents", "", "writeToParcel", "", "dest", "flags", "Builder", "Companion", "FollowUpType", "fbandroid.java.com.facebook.messaging.business.customerfeedback.model.model"}, k = 1, mv = {1, 7, 1}, xi = 48)
@Immutable
/* loaded from: classes2.dex */
public final class CustomerFeedbackFollowUpData implements Parcelable {

    @JvmField
    @NotNull
    public static final Parcelable.Creator<CustomerFeedbackFollowUpData> CREATOR = new Parcelable.Creator<CustomerFeedbackFollowUpData>() { // from class: X.1wo
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CustomerFeedbackFollowUpData createFromParcel(Parcel parcel) {
            C2PO.A0K(parcel, 0);
            return new CustomerFeedbackFollowUpData(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CustomerFeedbackFollowUpData[] newArray(int i) {
            return new CustomerFeedbackFollowUpData[i];
        }
    };

    @Nullable
    public final EnumC08061mM A00;

    @Nullable
    public final String A01;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(@NotNull Parcel dest, int flags) {
        C2PO.A0K(dest, 0);
        dest.writeSerializable(this.A00);
        dest.writeString(this.A01);
    }

    public CustomerFeedbackFollowUpData(@NotNull Parcel parcel) {
        this.A00 = (EnumC08061mM) parcel.readSerializable();
        this.A01 = parcel.readString();
    }
}
