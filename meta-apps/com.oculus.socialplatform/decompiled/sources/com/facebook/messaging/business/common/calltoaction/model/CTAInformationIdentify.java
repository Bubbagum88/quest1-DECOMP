package com.facebook.messaging.business.common.calltoaction.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.messaging.business.common.calltoaction.model.CTAInformationIdentify;
import com.facebook.messaging.business.informationidentify.model.PIISinglePage;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0004\b\u0007\u0018\u0000 \u00162\u00020\u0001:\u0002\u0015\u0016B\u000f\b\u0012\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004B\u000f\b\u0012\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\b\u0010\u0010\u001a\u00020\u0011H\u0016J\u0018\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0014\u001a\u00020\u0011H\u0016R\u0012\u0010\b\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\n\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u000b\u001a\u0004\u0018\u00010\f8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\r\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u000e\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u000f\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000¨\u0006\u0017"}, d2 = {"Lcom/facebook/messaging/business/common/calltoaction/model/CTAInformationIdentify;", "Landroid/os/Parcelable;", "builder", "Lcom/facebook/messaging/business/common/calltoaction/model/CTAInformationIdentify$Builder;", "(Lcom/facebook/messaging/business/common/calltoaction/model/CTAInformationIdentify$Builder;)V", "parcel", "Landroid/os/Parcel;", "(Landroid/os/Parcel;)V", "formColorTheme", "", "formCurrentScreenIndex", "formFirstScreen", "Lcom/facebook/messaging/business/informationidentify/model/PIISinglePage;", "formId", "formNumScreens", "formURL", "describeContents", "", "writeToParcel", "", "i", "Builder", "Companion", "fbandroid.java.com.facebook.messaging.business.common.calltoaction.model.model"}, k = 1, mv = {1, 7, 1}, xi = 48)
@Immutable
/* loaded from: classes2.dex */
public final class CTAInformationIdentify implements Parcelable {

    @JvmField
    @NotNull
    public static final Parcelable.Creator<CTAInformationIdentify> CREATOR = new Parcelable.Creator<CTAInformationIdentify>() { // from class: X.1ww
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CTAInformationIdentify createFromParcel(Parcel parcel) {
            C2PO.A0K(parcel, 0);
            return new CTAInformationIdentify(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CTAInformationIdentify[] newArray(int i) {
            return new CTAInformationIdentify[i];
        }
    };

    @JvmField
    @Nullable
    public final PIISinglePage A00;

    @JvmField
    @Nullable
    public final String A01;

    @JvmField
    @Nullable
    public final String A02;

    @JvmField
    @Nullable
    public final String A03;

    @JvmField
    @Nullable
    public final String A04;

    @JvmField
    @Nullable
    public final String A05;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(@NotNull Parcel parcel, int i) {
        C2PO.A0K(parcel, 0);
        parcel.writeString(this.A05);
        parcel.writeString(this.A03);
        parcel.writeString(this.A04);
        parcel.writeString(this.A02);
        parcel.writeString(this.A01);
        parcel.writeParcelable(this.A00, i);
    }

    public CTAInformationIdentify(Parcel parcel) {
        this.A05 = parcel.readString();
        this.A03 = parcel.readString();
        this.A04 = parcel.readString();
        this.A02 = parcel.readString();
        this.A01 = parcel.readString();
        this.A00 = (PIISinglePage) C1Gc.A0L(parcel, PIISinglePage.class);
    }
}
