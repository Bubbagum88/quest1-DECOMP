package com.oculus.auth.service.contract;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.ArrayList;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public class AuthTwoFactorMethod implements Parcelable {
    public static final Parcelable.Creator<AuthTwoFactorMethod> CREATOR = new Parcelable.Creator<AuthTwoFactorMethod>() { // from class: com.oculus.auth.service.contract.AuthTwoFactorMethod.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public AuthTwoFactorMethod createFromParcel(Parcel parcel) {
            return new AuthTwoFactorMethod(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public AuthTwoFactorMethod[] newArray(int i) {
            return new AuthTwoFactorMethod[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ AuthTwoFactorMethod createFromParcel(Parcel parcel) {
            return new AuthTwoFactorMethod(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ AuthTwoFactorMethod[] newArray(int i) {
            return new AuthTwoFactorMethod[i];
        }
    };
    public boolean enterCodeOption;
    public String id;
    public String instructions;
    public String label;

    @Nullable
    public String resendText;
    public boolean sendOption;

    @Nullable
    public static <T> ArrayList<T> unmarshallParcelableList(byte[] bArr, Parcelable.Creator<T> creator) {
        if (bArr != null) {
            Parcel parcelObtain = Parcel.obtain();
            parcelObtain.unmarshall(bArr, 0, bArr.length);
            parcelObtain.setDataPosition(0);
            ArrayList<T> arrayListCreateTypedArrayList = parcelObtain.createTypedArrayList(creator);
            parcelObtain.recycle();
            if (arrayListCreateTypedArrayList != null) {
                return arrayListCreateTypedArrayList;
            }
        }
        return null;
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public static byte[] marshallParcelableList(List<? extends Parcelable> list) {
        if (list == null || list.isEmpty()) {
            return new byte[0];
        }
        Parcel parcelObtain = Parcel.obtain();
        parcelObtain.writeTypedList(list);
        byte[] bArrMarshall = parcelObtain.marshall();
        parcelObtain.recycle();
        return bArrMarshall;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.id);
        parcel.writeString(this.label);
        parcel.writeString(this.instructions);
        parcel.writeByte(this.sendOption ? (byte) 1 : (byte) 0);
        parcel.writeString(this.resendText);
        parcel.writeByte(this.enterCodeOption ? (byte) 1 : (byte) 0);
    }

    public AuthTwoFactorMethod(Parcel parcel) {
        this.id = parcel.readString();
        this.label = parcel.readString();
        this.instructions = parcel.readString();
        this.sendOption = AnonymousClass000.A1M(parcel.readByte());
        this.resendText = parcel.readString();
        this.enterCodeOption = parcel.readByte() != 0;
    }

    public AuthTwoFactorMethod(String str, String str2, String str3, boolean z, String str4, boolean z2) {
        this.id = str;
        this.label = str2;
        this.instructions = str3;
        this.sendOption = z;
        this.resendText = str4;
        this.enterCodeOption = z2;
    }
}
