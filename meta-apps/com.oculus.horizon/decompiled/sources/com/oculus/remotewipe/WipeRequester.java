package com.oculus.remotewipe;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.Locale;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public class WipeRequester implements Parcelable {
    public static final Parcelable.Creator<WipeRequester> CREATOR = new Parcelable.Creator<WipeRequester>() { // from class: com.oculus.remotewipe.WipeRequester.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ WipeRequester createFromParcel(Parcel parcel) {
            return new WipeRequester(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ WipeRequester[] newArray(int i) {
            return new WipeRequester[i];
        }
    };
    public int mAttemptNum;
    public final Source mSource;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final String toString() {
        Locale locale = Locale.US;
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        objArrA1Z[0] = this.mSource.name();
        AnonymousClass000.A1F(objArrA1Z, this.mAttemptNum);
        return String.format(locale, "Requester: %s, Attempt Num: %d", objArrA1Z);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.mSource.name());
        parcel.writeInt(this.mAttemptNum);
    }

    public WipeRequester(Parcel parcel) {
        this.mSource = Source.valueOf(parcel.readString());
        this.mAttemptNum = parcel.readInt();
    }

    public WipeRequester(Source source) {
        this.mSource = source;
        this.mAttemptNum = 1;
    }
}
