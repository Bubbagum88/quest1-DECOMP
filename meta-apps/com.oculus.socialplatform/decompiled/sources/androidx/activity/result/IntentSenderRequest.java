package androidx.activity.result;

import android.annotation.SuppressLint;
import android.content.Intent;
import android.content.IntentSender;
import android.os.Parcel;
import android.os.Parcelable;
import androidx.activity.result.IntentSenderRequest;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

@SuppressLint({"BanParcelableUsage"})
/* loaded from: classes.dex */
public final class IntentSenderRequest implements Parcelable {

    @NonNull
    public static final Parcelable.Creator<IntentSenderRequest> CREATOR = new Parcelable.Creator<IntentSenderRequest>() { // from class: X.01v
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ IntentSenderRequest createFromParcel(Parcel in) {
            return new IntentSenderRequest(in);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ IntentSenderRequest[] newArray(int size) {
            return new IntentSenderRequest[size];
        }
    };
    public final int A00;
    public final int A01;

    @Nullable
    public final Intent A02;

    @NonNull
    public final IntentSender A03;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(@NonNull Parcel dest, int flags) {
        dest.writeParcelable(this.A03, flags);
        dest.writeParcelable(this.A02, flags);
        dest.writeInt(this.A00);
        dest.writeInt(this.A01);
    }

    public IntentSenderRequest(@NonNull Intent intentSender, @Nullable IntentSender intent, int flagsMask, int flagsValues) {
        this.A03 = intent;
        this.A02 = intentSender;
        this.A00 = flagsMask;
        this.A01 = flagsValues;
    }

    public IntentSenderRequest(@NonNull Parcel in) {
        this.A03 = (IntentSender) in.readParcelable(IntentSender.class.getClassLoader());
        this.A02 = (Intent) in.readParcelable(Intent.class.getClassLoader());
        this.A00 = in.readInt();
        this.A01 = in.readInt();
    }
}
