package com.facebook.messaging.business.informationidentify.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.messaging.business.informationidentify.model.PIIQuestion;
import javax.annotation.concurrent.Immutable;
import kotlin.C08211ni;
import kotlin.C1xA;
import kotlin.C1xB;
import kotlin.C2PO;
import kotlin.EnumC08221nj;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000@\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0002\b\r\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0007\b\u0007\u0018\u0000 %2\u00020\u0001:\u0004$%&'B\u000f\b\u0012\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004B\u000f\b\u0012\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\b\u0010\u001e\u001a\u00020\u001fH\u0016J\u0018\u0010 \u001a\u00020!2\u0006\u0010\"\u001a\u00020\u00062\u0006\u0010#\u001a\u00020\u001fH\u0016R\u0013\u0010\b\u001a\u0004\u0018\u00010\t¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000bR\u0011\u0010\f\u001a\u00020\r¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u0013\u0010\u0010\u001a\u0004\u0018\u00010\r¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u000fR\u0013\u0010\u0012\u001a\u0004\u0018\u00010\r¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u000fR\u0013\u0010\u0014\u001a\u0004\u0018\u00010\r¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u000fR\u0013\u0010\u0016\u001a\u0004\u0018\u00010\r¢\u0006\b\n\u0000\u001a\u0004\b\u0017\u0010\u000fR\u0011\u0010\u0018\u001a\u00020\r¢\u0006\b\n\u0000\u001a\u0004\b\u0019\u0010\u000fR\u0013\u0010\u001a\u001a\u0004\u0018\u00010\u001b¢\u0006\b\n\u0000\u001a\u0004\b\u001c\u0010\u001d¨\u0006("}, d2 = {"Lcom/facebook/messaging/business/informationidentify/model/PIIQuestion;", "Landroid/os/Parcelable;", "builder", "Lcom/facebook/messaging/business/informationidentify/model/PIIQuestion$Builder;", "(Lcom/facebook/messaging/business/informationidentify/model/PIIQuestion$Builder;)V", "parcel", "Landroid/os/Parcel;", "(Landroid/os/Parcel;)V", "piiQuestionFormat", "Lcom/facebook/messaging/business/informationidentify/model/PIIQuestion$FormType;", "getPiiQuestionFormat", "()Lcom/facebook/messaging/business/informationidentify/model/PIIQuestion$FormType;", "piiQuestionId", "", "getPiiQuestionId", "()Ljava/lang/String;", "piiQuestionLength", "getPiiQuestionLength", "piiQuestionMask", "getPiiQuestionMask", "piiQuestionPlaceholder", "getPiiQuestionPlaceholder", "piiQuestionSubtitle", "getPiiQuestionSubtitle", "piiQuestionTitle", "getPiiQuestionTitle", "piiQuestionType", "Lcom/facebook/messaging/business/informationidentify/model/PIIQuestion$QuestionType;", "getPiiQuestionType", "()Lcom/facebook/messaging/business/informationidentify/model/PIIQuestion$QuestionType;", "describeContents", "", "writeToParcel", "", "dest", "flags", "Builder", "Companion", "FormType", "QuestionType", "fbandroid.java.com.facebook.messaging.business.informationidentify.model.model"}, k = 1, mv = {1, 7, 1}, xi = 48)
@Immutable
/* loaded from: classes2.dex */
public final class PIIQuestion implements Parcelable {

    @JvmField
    @NotNull
    public static final Parcelable.Creator<PIIQuestion> CREATOR = new Parcelable.Creator<PIIQuestion>() { // from class: X.1x4
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ PIIQuestion createFromParcel(Parcel parcel) {
            C2PO.A0K(parcel, 0);
            return new PIIQuestion(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ PIIQuestion[] newArray(int i) {
            return new PIIQuestion[i];
        }
    };

    @Nullable
    public final C1xA A00;

    @Nullable
    public final EnumC08221nj A01;

    @NotNull
    public final String A02;

    @Nullable
    public final String A03;

    @Nullable
    public final String A04;

    @Nullable
    public final String A05;

    @Nullable
    public final String A06;

    @NotNull
    public final String A07;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(@NotNull Parcel dest, int flags) {
        C2PO.A0K(dest, 0);
        dest.writeString(this.A02);
        EnumC08221nj enumC08221nj = this.A01;
        dest.writeString(enumC08221nj != null ? enumC08221nj.name() : null);
        dest.writeString(this.A07);
        dest.writeString(this.A05);
        dest.writeString(this.A06);
        dest.writeString(this.A03);
        C1xA c1xA = this.A00;
        dest.writeString(c1xA != null ? c1xA.name() : null);
        dest.writeString(this.A04);
    }

    public PIIQuestion(Parcel parcel) {
        String readString = parcel.readString();
        this.A02 = readString == null ? "" : readString;
        this.A01 = C08211ni.A00(parcel.readString());
        String readString2 = parcel.readString();
        this.A07 = readString2 != null ? readString2 : "";
        this.A05 = parcel.readString();
        this.A06 = parcel.readString();
        this.A03 = parcel.readString();
        this.A00 = C1xB.A00(parcel.readString());
        this.A04 = parcel.readString();
    }
}
