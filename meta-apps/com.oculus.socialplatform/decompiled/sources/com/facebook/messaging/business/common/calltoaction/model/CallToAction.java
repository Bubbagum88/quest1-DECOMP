package com.facebook.messaging.business.common.calltoaction.model;

import android.net.Uri;
import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.messaging.business.common.calltoaction.model.CallToAction;
import com.facebook.messaging.business.mdotme.model.PlatformRefParams;
import com.facebook.xapp.messaging.browser.model.MessengerWebViewParams;
import java.util.Arrays;
import javax.annotation.concurrent.Immutable;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1mY;
import kotlin.C1mZ;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u008c\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0006\b\u0017\u0018\u0000 92\u00020\u0001:\u00039:;B\u000f\b\u0016\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004B\u000f\b\u0014\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\b\u0010/\u001a\u000200H\u0016J\u0013\u00101\u001a\u00020\u00182\b\u00102\u001a\u0004\u0018\u000103H\u0096\u0002J\b\u00104\u001a\u000200H\u0016J\u0018\u00105\u001a\u0002062\u0006\u00107\u001a\u00020\u00062\u0006\u00108\u001a\u000200H\u0016R\u0012\u0010\b\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\n\u001a\u0004\u0018\u00010\u000b8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\f\u001a\u0004\u0018\u00010\r8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u000e\u001a\u0004\u0018\u00010\u000f8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u0010\u001a\u0004\u0018\u00010\u00118\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u0012\u001a\u0004\u0018\u00010\u00138\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u0014\u001a\u0004\u0018\u00010\u00138\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u0015\u001a\u0004\u0018\u00010\u00168\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0017\u001a\u00020\u00188\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0019\u001a\u00020\u00188\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u001a\u001a\u00020\u00188\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u001b\u001a\u0004\u0018\u00010\u00138\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u001c\u001a\u0004\u0018\u00010\r8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u001d\u001a\u0004\u0018\u00010\u00138\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u001e\u001a\u0004\u0018\u00010\u001f8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010 \u001a\u0004\u0018\u00010!8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\"\u001a\u0004\u0018\u00010#8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0014\u0010$\u001a\u0004\u0018\u00010%8\u0006X\u0087\u0004¢\u0006\u0004\n\u0002\u0010&R\u0012\u0010'\u001a\u0004\u0018\u00010\u00138\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0011\u0010(\u001a\u00020\u00138F¢\u0006\u0006\u001a\u0004\b)\u0010*R\u0012\u0010+\u001a\u0004\u0018\u00010,8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010-\u001a\u0004\u0018\u00010.8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000¨\u0006<"}, d2 = {"Lcom/facebook/messaging/business/common/calltoaction/model/CallToAction;", "Landroid/os/Parcelable;", "builder", "Lcom/facebook/messaging/business/common/calltoaction/model/CallToActionBuilder;", "(Lcom/facebook/messaging/business/common/calltoaction/model/CallToActionBuilder;)V", "in", "Landroid/os/Parcel;", "(Landroid/os/Parcel;)V", "actionTarget", "Lcom/facebook/messaging/business/common/calltoaction/model/CallToActionTarget;", "actionType", "Lcom/facebook/messaging/business/common/calltoaction/model/CallToAction$Type;", "actionUrl", "Landroid/net/Uri;", "brandedCameraParams", "Lcom/facebook/messaging/business/common/calltoaction/model/CTABrandedCameraParams;", "customerFeedback", "Lcom/facebook/messaging/business/common/calltoaction/model/CTACustomerFeedback;", "faviconUrl", "", "id", "informationIdentify", "Lcom/facebook/messaging/business/common/calltoaction/model/CTAInformationIdentify;", "isDisabled", "", "isMutableByServer", "isPostHandlingEnabled", "loggingToken", "nativeUrl", "pageId", "paymentInfo", "Lcom/facebook/messaging/business/common/calltoaction/model/CTAPaymentInfo;", "platformRefParams", "Lcom/facebook/messaging/business/mdotme/model/PlatformRefParams;", "renderStyle", "Lcom/facebook/messaging/business/common/calltoaction/model/CallToAction$RenderStyle;", "timestamp", "", "Ljava/lang/Long;", "title", "titleForDisplay", "getTitleForDisplay", "()Ljava/lang/String;", "userConfirmation", "Lcom/facebook/messaging/business/common/calltoaction/model/CTAUserConfirmation;", "webViewParams", "Lcom/facebook/xapp/messaging/browser/model/MessengerWebViewParams;", "describeContents", "", "equals", "o", "", "hashCode", "writeToParcel", "", "dest", "flags", "Companion", "RenderStyle", "Type", "fbandroid.java.com.facebook.messaging.business.common.calltoaction.model.model"}, k = 1, mv = {1, 7, 1}, xi = 48)
@Immutable
/* loaded from: classes2.dex */
public final class CallToAction implements Parcelable {

    @JvmField
    @NotNull
    public static final Parcelable.Creator<CallToAction> CREATOR = new Parcelable.Creator<CallToAction>() { // from class: X.1wn
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CallToAction createFromParcel(Parcel parcel) {
            C2PO.A0K(parcel, 0);
            return new CallToAction(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CallToAction[] newArray(int i) {
            return new CallToAction[i];
        }
    };

    @JvmField
    @Nullable
    public final Uri A00;

    @JvmField
    @Nullable
    public final Uri A01;

    @JvmField
    @Nullable
    public final CTABrandedCameraParams A02;

    @JvmField
    @Nullable
    public final CTACustomerFeedback A03;

    @JvmField
    @Nullable
    public final CTAInformationIdentify A04;

    @JvmField
    @Nullable
    public final CTAPaymentInfo A05;

    @JvmField
    @Nullable
    public final CTAUserConfirmation A06;

    @JvmField
    @Nullable
    public final C1mY A07;

    @JvmField
    @Nullable
    public final C1mZ A08;

    @JvmField
    @Nullable
    public final PlatformRefParams A09;

    @JvmField
    @Nullable
    public final MessengerWebViewParams A0A;

    @JvmField
    @Nullable
    public final Long A0B;

    @JvmField
    @Nullable
    public final String A0C;

    @JvmField
    @Nullable
    public final String A0D;

    @JvmField
    @Nullable
    public final String A0E;

    @JvmField
    @Nullable
    public final String A0F;

    @JvmField
    @Nullable
    public final String A0G;

    @JvmField
    public final boolean A0H;

    @JvmField
    public final boolean A0I;

    @JvmField
    public final boolean A0J;

    public CallToAction(@NotNull Parcel parcel) {
        C1mZ c1mZ;
        this.A0D = parcel.readString();
        this.A0G = parcel.readString();
        this.A00 = (Uri) C1Gc.A0L(parcel, Uri.class);
        this.A01 = (Uri) C1Gc.A0L(parcel, Uri.class);
        String readString = parcel.readString();
        if (readString == null || readString.length() == 0) {
            c1mZ = null;
        } else {
            c1mZ = null;
            try {
                c1mZ = C1mZ.valueOf(readString);
            } catch (IllegalArgumentException unused) {
            }
        }
        this.A08 = c1mZ;
        parcel.readParcelable(CallToActionTarget.class.getClassLoader());
        this.A0I = AnonymousClass001.A1S(parcel.readInt(), 1);
        this.A0H = AnonymousClass001.A1S(parcel.readInt(), 1);
        this.A0J = parcel.readInt() == 1;
        this.A06 = (CTAUserConfirmation) C1Gc.A0L(parcel, CTAUserConfirmation.class);
        this.A05 = (CTAPaymentInfo) C1Gc.A0L(parcel, CTAPaymentInfo.class);
        this.A04 = (CTAInformationIdentify) C1Gc.A0L(parcel, CTAInformationIdentify.class);
        this.A09 = (PlatformRefParams) C1Gc.A0L(parcel, PlatformRefParams.class);
        this.A0E = parcel.readString();
        this.A0A = (MessengerWebViewParams) C1Gc.A0L(parcel, MessengerWebViewParams.class);
        this.A02 = (CTABrandedCameraParams) C1Gc.A0L(parcel, CTABrandedCameraParams.class);
        this.A0F = parcel.readString();
        this.A07 = (C1mY) parcel.readSerializable();
        this.A03 = (CTACustomerFeedback) C1Gc.A0L(parcel, CTACustomerFeedback.class);
        this.A0C = parcel.readString();
        this.A0B = (Long) parcel.readValue(Long.TYPE.getClassLoader());
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final boolean equals(@Nullable Object o) {
        if (this != o) {
            if (o == null || !C2PO.A0W(this, o)) {
                return false;
            }
            CallToAction callToAction = (CallToAction) o;
            if (this.A0I != callToAction.A0I || this.A0H != callToAction.A0H || this.A0J != callToAction.A0J || !C2PO.A0Y(this.A0D, callToAction.A0D) || !C2PO.A0Y(this.A0G, callToAction.A0G) || !C2PO.A0Y(this.A00, callToAction.A00) || !C2PO.A0Y(this.A01, callToAction.A01) || this.A08 != callToAction.A08 || !C2PO.A0Y(this.A06, callToAction.A06) || !C2PO.A0Y(this.A05, callToAction.A05) || !C2PO.A0Y(this.A04, callToAction.A04) || !C2PO.A0Y(this.A0E, callToAction.A0E) || !C2PO.A0Y(this.A0A, callToAction.A0A) || !C2PO.A0Y(this.A02, callToAction.A02) || !C2PO.A0Y(this.A0F, callToAction.A0F) || this.A07 != callToAction.A07 || !C2PO.A0Y(this.A03, callToAction.A03) || !C2PO.A0Y(this.A0C, callToAction.A0C) || !C2PO.A0Y(this.A0B, callToAction.A0B)) {
                return false;
            }
        }
        return true;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(@NotNull Parcel dest, int flags) {
        C2PO.A0K(dest, 0);
        dest.writeString(this.A0D);
        dest.writeString(this.A0G);
        dest.writeParcelable(this.A00, flags);
        dest.writeParcelable(this.A01, flags);
        C1mZ c1mZ = this.A08;
        dest.writeString(c1mZ != null ? c1mZ.name() : null);
        dest.writeParcelable(null, flags);
        dest.writeInt(this.A0I ? 1 : 0);
        dest.writeInt(this.A0H ? 1 : 0);
        dest.writeInt(this.A0J ? 1 : 0);
        dest.writeParcelable(this.A06, flags);
        dest.writeParcelable(this.A05, flags);
        dest.writeParcelable(this.A04, flags);
        dest.writeParcelable(this.A09, flags);
        dest.writeString(this.A0E);
        dest.writeParcelable(this.A0A, flags);
        dest.writeParcelable(this.A02, flags);
        dest.writeString(this.A0F);
        dest.writeSerializable(this.A07);
        dest.writeParcelable(this.A03, flags);
        dest.writeString(this.A0C);
        dest.writeValue(this.A0B);
    }

    public final int hashCode() {
        return Arrays.deepHashCode(new Object[]{this.A0D, this.A0G, this.A00, this.A01, this.A08, null, Boolean.valueOf(this.A0I), Boolean.valueOf(this.A0H), Boolean.valueOf(this.A0J), this.A06, this.A05, this.A04, this.A0E, this.A0A, this.A02, this.A0F, this.A07, this.A03, this.A0C, this.A0B});
    }
}
