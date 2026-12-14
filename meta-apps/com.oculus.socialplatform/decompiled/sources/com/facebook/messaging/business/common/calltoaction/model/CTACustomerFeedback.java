package com.facebook.messaging.business.common.calltoaction.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.messaging.business.common.calltoaction.model.CTACustomerFeedback;
import com.facebook.messaging.business.customerfeedback.model.CustomerFeedbackPageData;
import com.facebook.messaging.business.customerfeedback.model.CustomerFeedbackPrivacy;
import com.oculus.panelapp.socialsettings.graphql.SocialSettingsGraphQL;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.EnumC08081mP;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000J\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0002\b\u0006\b\u0007\u0018\u0000 &2\u00020\u0001:\u0003%&'B\u000f\b\u0016\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004B\u000f\b\u0014\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\b\u0010 \u001a\u00020\tH\u0016J\u0018\u0010!\u001a\u00020\"2\u0006\u0010#\u001a\u00020\u00062\u0006\u0010$\u001a\u00020\tH\u0016R\u0011\u0010\b\u001a\u00020\t¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000bR\u0013\u0010\f\u001a\u0004\u0018\u00010\r¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u0013\u0010\u0010\u001a\u0004\u0018\u00010\u0011¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u0013R\u0013\u0010\u0014\u001a\u0004\u0018\u00010\u0015¢\u0006\b\n\u0000\u001a\u0004\b\u0016\u0010\u0017R\u0011\u0010\u0018\u001a\u00020\t¢\u0006\b\n\u0000\u001a\u0004\b\u0019\u0010\u000bR\u0013\u0010\u001a\u001a\u0004\u0018\u00010\u0011¢\u0006\b\n\u0000\u001a\u0004\b\u001b\u0010\u0013R\u0013\u0010\u001c\u001a\u0004\u0018\u00010\u001d¢\u0006\b\n\u0000\u001a\u0004\b\u001e\u0010\u001f¨\u0006("}, d2 = {"Lcom/facebook/messaging/business/common/calltoaction/model/CTACustomerFeedback;", "Landroid/os/Parcelable;", "builder", "Lcom/facebook/messaging/business/common/calltoaction/model/CTACustomerFeedback$Builder;", "(Lcom/facebook/messaging/business/common/calltoaction/model/CTACustomerFeedback$Builder;)V", "in", "Landroid/os/Parcel;", "(Landroid/os/Parcel;)V", "currentScreenIndex", "", "getCurrentScreenIndex", "()I", "firstScreenPageData", "Lcom/facebook/messaging/business/customerfeedback/model/CustomerFeedbackPageData;", "getFirstScreenPageData", "()Lcom/facebook/messaging/business/customerfeedback/model/CustomerFeedbackPageData;", "formId", "", "getFormId", "()Ljava/lang/String;", "formState", "Lcom/facebook/messaging/business/common/calltoaction/model/CTACustomerFeedback$FormState;", "getFormState", "()Lcom/facebook/messaging/business/common/calltoaction/model/CTACustomerFeedback$FormState;", "numScreens", "getNumScreens", "pageId", "getPageId", SocialSettingsGraphQL.PRIVACY, "Lcom/facebook/messaging/business/customerfeedback/model/CustomerFeedbackPrivacy;", "getPrivacy", "()Lcom/facebook/messaging/business/customerfeedback/model/CustomerFeedbackPrivacy;", "describeContents", "writeToParcel", "", "dest", "flags", "Builder", "Companion", "FormState", "fbandroid.java.com.facebook.messaging.business.common.calltoaction.model.model"}, k = 1, mv = {1, 7, 1}, xi = 48)
@Immutable
/* loaded from: classes2.dex */
public final class CTACustomerFeedback implements Parcelable {

    @JvmField
    @NotNull
    public static final Parcelable.Creator<CTACustomerFeedback> CREATOR = new Parcelable.Creator<CTACustomerFeedback>() { // from class: X.1wm
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CTACustomerFeedback createFromParcel(Parcel parcel) {
            C2PO.A0K(parcel, 0);
            return new CTACustomerFeedback(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CTACustomerFeedback[] newArray(int i) {
            return new CTACustomerFeedback[i];
        }
    };
    public final int A00;
    public final int A01;

    @Nullable
    public final EnumC08081mP A02;

    @Nullable
    public final CustomerFeedbackPageData A03;

    @Nullable
    public final CustomerFeedbackPrivacy A04;

    @Nullable
    public final String A05;

    @Nullable
    public final String A06;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(@NotNull Parcel dest, int flags) {
        C2PO.A0K(dest, 0);
        dest.writeInt(this.A00);
        dest.writeInt(this.A01);
        dest.writeString(this.A06);
        dest.writeString(this.A05);
        dest.writeSerializable(this.A02);
        dest.writeParcelable(this.A03, flags);
        dest.writeParcelable(this.A04, flags);
    }

    public CTACustomerFeedback(@NotNull Parcel parcel) {
        this.A00 = parcel.readInt();
        this.A01 = parcel.readInt();
        this.A06 = parcel.readString();
        this.A05 = parcel.readString();
        this.A02 = (EnumC08081mP) parcel.readSerializable();
        this.A03 = (CustomerFeedbackPageData) C1Gc.A0L(parcel, CustomerFeedbackPageData.class);
        this.A04 = (CustomerFeedbackPrivacy) C1Gc.A0L(parcel, CustomerFeedbackPrivacy.class);
    }
}
