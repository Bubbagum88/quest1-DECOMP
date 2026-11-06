package android.support.v4.os;

import android.annotation.SuppressLint;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import android.support.v4.os.IResultReceiver;
import android.support.v4.os.ResultReceiver;
import androidx.annotation.RestrictTo;
import kotlin.C02h;

@SuppressLint({"BanParcelableUsage"})
@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* loaded from: classes.dex */
public class ResultReceiver implements Parcelable {
    public static final Parcelable.Creator<ResultReceiver> CREATOR = new Parcelable.Creator<ResultReceiver>() { // from class: X.01R
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ ResultReceiver createFromParcel(Parcel parcel) {
            return new ResultReceiver(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ ResultReceiver[] newArray(int i) {
            return new ResultReceiver[i];
        }
    };
    public IResultReceiver A00;

    public class MyResultReceiver extends IResultReceiver.Stub {
        public MyResultReceiver() {
        }

        @Override // android.support.v4.os.IResultReceiver
        public final void A62(int i, Bundle bundle) {
        }
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        synchronized (this) {
            IResultReceiver myResultReceiver = this.A00;
            if (myResultReceiver == null) {
                myResultReceiver = new MyResultReceiver();
                this.A00 = myResultReceiver;
            }
            parcel.writeStrongBinder(myResultReceiver.asBinder());
        }
    }

    public ResultReceiver(Parcel parcel) {
        this.A00 = IResultReceiver.Stub.asInterface(parcel.readStrongBinder());
    }
}
