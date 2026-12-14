package com.facebook.messaging.business.informationidentify.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.messaging.business.informationidentify.model.PIISinglePage;
import com.google.common.collect.ImmutableList;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Gd;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000<\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0005\b\u0007\u0018\u0000 \u001a2\u00020\u0001:\u0002\u0019\u001aB\u000f\b\u0012\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004B\u000f\b\u0012\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\b\u0010\u0013\u001a\u00020\u0014H\u0016J\u0018\u0010\u0015\u001a\u00020\u00162\u0006\u0010\u0017\u001a\u00020\u00062\u0006\u0010\u0018\u001a\u00020\u0014H\u0016R\u0017\u0010\b\u001a\b\u0012\u0004\u0012\u00020\n0\t8F¢\u0006\u0006\u001a\u0004\b\u000b\u0010\fR\u0017\u0010\r\u001a\b\u0012\u0004\u0012\u00020\n0\t¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\fR\u0011\u0010\u000f\u001a\u00020\u0010¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0012¨\u0006\u001b"}, d2 = {"Lcom/facebook/messaging/business/informationidentify/model/PIISinglePage;", "Landroid/os/Parcelable;", "builder", "Lcom/facebook/messaging/business/informationidentify/model/PIISinglePage$Builder;", "(Lcom/facebook/messaging/business/informationidentify/model/PIISinglePage$Builder;)V", "parcel", "Landroid/os/Parcel;", "(Landroid/os/Parcel;)V", "pIIQuestions", "Lcom/google/common/collect/ImmutableList;", "Lcom/facebook/messaging/business/informationidentify/model/PIIQuestion;", "getPIIQuestions", "()Lcom/google/common/collect/ImmutableList;", "piiQuestions", "getPiiQuestions", "piiScreenTitle", "", "getPiiScreenTitle", "()Ljava/lang/String;", "describeContents", "", "writeToParcel", "", "dest", "flags", "Builder", "Companion", "fbandroid.java.com.facebook.messaging.business.informationidentify.model.model"}, k = 1, mv = {1, 7, 1}, xi = 48)
@Immutable
/* loaded from: classes2.dex */
public final class PIISinglePage implements Parcelable {

    @JvmField
    @NotNull
    public static final Parcelable.Creator<PIISinglePage> CREATOR = new Parcelable.Creator<PIISinglePage>() { // from class: X.1x7
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ PIISinglePage createFromParcel(Parcel parcel) {
            C2PO.A0K(parcel, 0);
            return new PIISinglePage(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ PIISinglePage[] newArray(int i) {
            return new PIISinglePage[i];
        }
    };

    @NotNull
    public final ImmutableList<PIIQuestion> A00;

    @NotNull
    public final String A01;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(@NotNull Parcel dest, int flags) {
        C2PO.A0K(dest, 0);
        dest.writeString(this.A01);
        dest.writeList(this.A00);
    }

    public PIISinglePage(Parcel parcel) {
        String readString = parcel.readString();
        this.A01 = readString == null ? "" : readString;
        ImmutableList<PIIQuestion> A0M = C1Gd.A0M(parcel, PIIQuestion.class);
        C2PO.A0S(A0M, "null cannot be cast to non-null type com.google.common.collect.ImmutableList<com.facebook.messaging.business.informationidentify.model.PIIQuestion>");
        this.A00 = A0M;
    }
}
