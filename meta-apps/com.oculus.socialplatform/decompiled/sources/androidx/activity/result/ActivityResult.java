package androidx.activity.result;

import android.annotation.SuppressLint;
import android.content.Intent;
import android.os.Parcel;
import android.os.Parcelable;
import androidx.activity.result.ActivityResult;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import kotlin.AnonymousClass001;

@SuppressLint({"BanParcelableUsage"})
/* loaded from: classes.dex */
public final class ActivityResult implements Parcelable {

    @NonNull
    public static final Parcelable.Creator<ActivityResult> CREATOR = new Parcelable.Creator<ActivityResult>() { // from class: X.01m
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ ActivityResult createFromParcel(@NonNull Parcel in) {
            return new ActivityResult(in);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ ActivityResult[] newArray(int size) {
            return new ActivityResult[size];
        }
    };
    public final int A00;

    @Nullable
    public final Intent A01;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("ActivityResult{resultCode=");
        int i = this.A00;
        A0j.append(i != -1 ? i != 0 ? String.valueOf(i) : "RESULT_CANCELED" : "RESULT_OK");
        A0j.append(", data=");
        return AnonymousClass001.A0X(this.A01, A0j);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(@NonNull Parcel dest, int flags) {
        dest.writeInt(this.A00);
        Intent intent = this.A01;
        dest.writeInt(intent == null ? 0 : 1);
        if (intent != null) {
            intent.writeToParcel(dest, flags);
        }
    }

    public ActivityResult(Parcel in) {
        this.A00 = in.readInt();
        this.A01 = in.readInt() == 0 ? null : (Intent) Intent.CREATOR.createFromParcel(in);
    }

    public ActivityResult(int resultCode, @Nullable Intent data) {
        this.A00 = resultCode;
        this.A01 = data;
    }
}
